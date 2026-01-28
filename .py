from abc import ABC, abstractmethod

class Employee(ABC):
    @abstractmethod
    def getSalary(self):
        pass

class SalariedEmployee(Employee):
    def __init__(self, salary):
        self.salary = salary

    def getSalary(self):
        return self.salary

class HourlyEmployee(Employee):
    def __init__(self, hours, rate):
        self.hours = hours
        self.rate = rate

    def getSalary(self):
        return self.hours * self.rate


e1 = SalariedEmployee(50000)
e2 = HourlyEmployee(160, 300)

print(e1.getSalary())
print(e2.getSalary())
