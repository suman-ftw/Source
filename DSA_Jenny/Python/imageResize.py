from PIL import Image
import numpy as np
from sklearn.cluster import KMeans

# Load the image
image_path = "./demonslayer.jpg"
image = Image.open(image_path)

# Resize the image to 1920x1080 while maintaining the aspect ratio
# Get the original size
original_size = image.size

# Calculate the new size maintaining aspect ratio
target_size = (1920, 1080)
image.thumbnail(target_size, Image.LANCZOS)

# Extract colors from the resized image
img_data = np.array(image)
img_data = img_data.reshape((-1, 3))

# Use KMeans to find dominant colors
kmeans = KMeans(n_clusters=1, random_state=0).fit(img_data)
background_color = tuple(map(int, kmeans.cluster_centers_[0]))

# Create a new image with the target size and the dominant color as the background
new_image = Image.new("RGB", target_size, background_color)
new_image.paste(image, ((target_size[0] - image.size[0]) // 2, (target_size[1] - image.size[1]) // 2))

# Save the new image
output_path = "./resized_image_with_background.png"
new_image.save(output_path)
output_path
