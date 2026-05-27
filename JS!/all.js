// Basic Variables and Data Types
let name = "John Doe";
let age = 25;
let isStudent = true;
let marks = null; // Null value
let address; // Undefined value
console.log(name, age, isStudent, marks, address);

// Arithmetic and Assignment Operators
let a = 10, b = 20;
console.log("Addition:", a + b); // Output: 30
console.log("Subtraction:", b - a); // Output: 10
console.log("Multiplication:", a * b); // Output: 200
console.log("Division:", b / a); // Output: 2

// Comparison Operators
console.log("Equal:", a == b); // Output: false
console.log("Not Equal:", a != b); // Output: true
console.log("Greater Than:", b > a); // Output: true

// Logical Operators
console.log("Logical AND:", true && false); // Output: false
console.log("Logical OR:", true || false); // Output: true
console.log("Logical NOT:", !true); // Output: false

// Ternary Operator
let max = a > b ? a : b;
console.log("Max Value:", max);

// Loops and Iteration
for (let i = 0; i < 5; i++) {
    console.log("For Loop Index:", i);
}

let i = 0;
while (i < 5) {
    console.log("While Loop Index:", i);
    i++;
}

// Arrays and Array Methods
let fruits = ["Apple", "Banana", "Cherry"];
console.log("Original Array:", fruits);
fruits.push("Date"); // Add to the end
console.log("After Push:", fruits);
fruits.pop(); // Remove from the end
console.log("After Pop:", fruits);

// Map and Filter
let numbers = [1, 2, 3, 4, 5];
let squares = numbers.map(num => num ** 2);
console.log("Squares:", squares);

let evens = numbers.filter(num => num % 2 === 0);
console.log("Even Numbers:", evens);

// Objects and Methods
let student = {
    name: "Alice",
    age: 22,
    greet() {
        console.log("Hello, my name is", this.name);
    }
};
student.greet();

// Function Declaration and Arrow Functions
function add(x, y) {
    return x + y;
}
console.log("Addition using Function:", add(3, 4));

let multiply = (x, y) => x * y;
console.log("Multiplication using Arrow Function:", multiply(3, 4));

// Error Handling (Try-Catch)
try {
    console.log(nonExistentVariable);
} catch (error) {
    console.log("Error caught:", error.message);
}

// Working with Dates
let today = new Date();
console.log("Today's Date:", today.toDateString());

// Set and Map
let uniqueNumbers = new Set([1, 2, 2, 3]);
console.log("Unique Numbers (Set):", uniqueNumbers);

let phoneBook = new Map();
phoneBook.set("Alice", "123-456");
phoneBook.set("Bob", "789-012");
console.log("Phone Book (Map):", phoneBook);

// Promises and Async/Await
let fetchData = new Promise((resolve, reject) => {
    setTimeout(() => resolve("Data Fetched!"), 1000);
});
fetchData.then(data => console.log(data));

// Example of Async/Await
async function fetchDataAsync() {
    let result = await fetchData;
    console.log("Async/Await Result:", result);
}
fetchDataAsync();

// Default and Rest Parameters
function greet(name = "Guest", ...messages) {
    console.log(`Hello, ${name}!`);
    console.log("Messages:", messages);
}
greet("Alice", "Welcome!", "Have a great day!");

// DOM Manipulation Example (Browser Environment)
if (typeof document !== "undefined") {
    let paragraph = document.createElement("p");
    paragraph.textContent = "This is dynamically created text.";
    document.body.appendChild(paragraph);
}
