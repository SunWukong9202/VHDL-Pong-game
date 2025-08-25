import cv2
import numpy as np
#the purpose of this script is generate the bitmaps copied in pong_top.vhd
#you would have to change the path manually and copy/paste to add extra 
#resources
img_path = 'bitmaps/PONG_WHITE.bmp'
img = cv2.imread(img_path, 0) # read image as grayscale. Set second parameter to 1 if rgb is required

img_bin = img / 255.0

print(img_bin)

rom = "";
i = 0;
for x in img_bin:
  for y in x:
    rom += "%d => %d, " % (i, y);
    i = i + 1

print(rom)
