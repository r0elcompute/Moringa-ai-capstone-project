# 🔐 Secure Password Generator (C / Linux)

A high-performance, cryptographically secure Command Line Interface (CLI) tool developed for the Moringa School Capstone project. This tool moves beyond standard pseudo-random number generation by interacting directly with the Linux kernel's entropy pool.

## 🚀 Objective
The goal of this project is to build a robust security utility in **C** that generates unique, strong passwords. By choosing C, I was able to access low-level system hardware files (specifically `/dev/urandom`) to ensure the highest level of randomness and security.

## ✨ Key Features
* **Linux System Integration:** Directly reads bytes from `/dev/urandom`.
* **Custom Length:** User-defined password length.
* **Security-First:** Avoids the predictable nature of the standard `rand()` function.
* **Performance:** Minimal memory footprint and high execution speed.

## 🛠️ System Requirements
* **OS:** Linux Mint (or any Debian-based distro)
* **Compiler:** GCC (GNU Compiler Collection)
* **Build Tool:** Make
* **Environment:** Terminal / Shell

## 📥 Installation & Setup
To run this project on Linux Mint, ensure you have the `build-essential` tools installed:

```bash
# Update system and install GCC/Make
sudo apt update && sudo apt install build-essential

# Verify GCC is ready
gcc --version

🎮 How to Use

    Clone the repo:
    Bash

    git clone [https://github.com/your-username/your-repo-name.git](https://github.com/your-username/your-repo-name.git)
    cd your-repo-name

    Compile the code:
    Bash

    gcc src/main.c -o generator

    Run the tool:
    Bash

    ./generator

🧠 AI Learning & Prompt Journal

This project utilized Generative AI as a technical mentor to bridge the gap between "Year 1" C knowledge and professional systems programming.

    Key Insight: Learned that Linux treats entropy as a file stream.

    Technical Growth: Mastered the use of fread to handle binary data instead of just text.

    Debugging: Used AI to resolve "Segmentation Faults" related to pointer initialization.

📜 References

    Linux Man Pages: urandom(4)

    The C Programming Language (K&R)

Author: [Your Name]

Date: February 2026


---

### Final "Nail It" Instructions:
1.  **Save the file:** Ensure it is named exactly `README.md` (all caps, `.md` extension).
2.  **Add it to Git:** Run `git add README.md` in your terminal.
3.  **Commit and Push:** ```bash
    git commit -m "Complete project documentation with README"
    git push origin main
    ```



[Creating a README for your GitHub Repository](https://www.youtube.com/watch?v=7Tk15l23Ctg)

This video provides a step-by-step walkthrough on how to properly set up and format a README file to ensure your project is understandable and professional for any reviewers.


http://googleusercontent.com/youtube_content/2

