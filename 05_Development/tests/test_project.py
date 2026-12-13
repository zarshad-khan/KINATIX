
import sys
from pathlib import Path

# Add the development folder to Python's import path
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from models.project import Project

print("Testing Project Model...")

# Create a project object
project1 = Project(
    "P001",
    "House Construction",
    "Islamabad",
    15000000
)

# Display project information
project1.display_info()

print("\nProject model test completed!")
