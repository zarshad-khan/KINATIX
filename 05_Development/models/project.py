
class Project:

    def __init__(self, project_id, name, location, budget):
        self.project_id = project_id
        self.name = name
        self.location = location
        self.budget = budget
        self.status = "Not Started"

    def display_info(self):
        print("\nProject ID:", self.project_id)
        print("Project Name:", self.name)
        print("Location:", self.location)
        print("Budget:", self.budget)
        print("Status:", self.status)
