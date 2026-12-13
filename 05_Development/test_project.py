import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from models.project import Project

print("Testing Project Model...")

project1 = Project(
    "P001",
    "House Construction",
    "Islamabad",
    15000000
)

project1.display_info()

print("\nProject model test completed!")