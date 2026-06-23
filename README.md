# 🎨 PixelForge: C++ Image Processing Pipeline

**PixelForge** is a fully functional, pure C++ image processing engine built from scratch. It demonstrates how industry-standard tools like Photoshop and OpenCV operate at the lowest level by manipulating 2D grids of RGB pixels. 

Built strictly with standard C++ libraries (zero external dependencies), this project emphasizes strong **Object-Oriented Programming (OOP)** principles, dynamic memory management, and classic software design patterns.

---

## ⚙️ Core Architecture & OOP Principles

The system is built on a robust class hierarchy designed for extensibility and modularity:

* **`Pixel` & `Image` Entities:** The foundation of the system. The `Image` class handles dynamic memory allocation for a 2D array of `Pixel` structures (containing R, G, and B channels). It enforces the "Rule of Three" for safe deep-copying and memory cleanup.
* **Abstract `Filter` Base Class:** Utilizing polymorphism, all specific image effects inherit from a pure virtual `Filter` class, ensuring a unified `apply()` method across the board.
* **Factory Design Pattern (`FilterFactory`):** Decouples filter instantiation from the client code. Users can request filters dynamically using string names (e.g., `"blur"`, `"grayscale"`), and the factory returns the correct derived object.
* **Pipeline / Chain Pattern (`Pipeline`):** Allows multiple filters to be queued up and executed sequentially on a single image instance, simulating professional image processing workflows.

---

## 🎛️ Filter Capabilities

PixelForge processes images using the **PPM (Portable Pixmap)** format, manipulating plain-text pixel data. The system supports two categories of algorithmic filters:

### 1. Independent Pixel Filters
These filters iterate through the image, modifying each pixel independently of its surroundings.

| Filter Name | Effect Description | Core Logic |
| :--- | :--- | :--- |
| **Grayscale** | Converts the image to black and white. | Averages the R, G, and B values of each pixel. |
| **Invert** | Creates a "color negative" effect. | Subtracts the current channel value from the maximum (255). |
| **Brightness** | Lightens or darkens the image. | Applies a scalar addition/subtraction to channels, clamped between 0-255. |

### 2. Neighborhood (Kernel-Based) Filters
These advanced filters compute a pixel's new value based on a 3x3 surrounding matrix (kernel), writing to a copied buffer to prevent cascading data corruption.

| Filter Name | Effect Description | Core Logic |
| :--- | :--- | :--- |
| **Blur** | Softens the image and reduces noise. | Applies a uniform 3x3 averaging kernel to blend neighboring pixels. |
| **Sharpen** | Enhances edges and crispness. | Applies a high-pass kernel (multiplying the center pixel and subtracting neighbors). |

---

## 🖼️ Image Preparation & P3 PPM Rules

Because this project uses standard C++ file streams (`ifstream`/`ofstream`) without external libraries, it **strictly requires the P3 PPM image format**. 

**Important Rules for your Input Image:**
1. **Must be P3 (ASCII/Text):** There are two types of PPM files. You *must* use **P3** (which stores pixels as readable text numbers) and NOT P6 (which stores them as raw binary). 
2. **How to get a P3 file:**
   * **Using GIMP:** Open any JPG/PNG, go to `File` -> `Export As`, name it `input.ppm`, and when the export box pops up, explicitly select **ASCII** (not Raw).
   * **Using Online Converters:** Search for "JPG to PPM ASCII converter" (ensure it outputs P3, not P6).
3. **File Placement:** Move your newly created `.ppm` file directly into your C++ project folder so it sits right next to your `main.cpp` file. 
4. **Keep it Small:** For testing, try to use smaller images (e.g., 200x200 or 500x500 pixels). Massive 4K images will take a few seconds to process since the CPU is calculating every pixel mathematically!

---

## 🚀 How to Run Locally

1. **Prepare the Target:** Ensure your `input.ppm` image is inside your project directory as per the rules above.
2. **Compile:** Compile the project using your C++ compiler (e.g., Visual Studio or `g++ main.cpp -o PixelForge`).
3. **Execute:** Run the application. The program will load the target image, execute the individual filters, run the chained pipeline, and output the processed `.ppm` files directly to your folder.
4. **View the Output:** Open the generated `.ppm` files using an image viewer that supports the format (like GIMP, IrfanView, or standard online PPM readers).

---

## 🛠️ Tech Stack & Constraints
* **Language:** Pure C++
* **Libraries:** `<iostream>`, `<fstream>`, `<vector>`, `<string>` (No OpenCV or external imaging libraries)
* **Concepts Demonstrated:** File I/O, Dynamic 2D Arrays, Polymorphism, Memory Management (Rule of Three), Factory Pattern, Image Kernels.

---

## 👨‍💻 Author
**Ibraheem**
*Batch: AI-25 (Information Technology University)*
