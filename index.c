<!DOCTYPE html>
<html>
<head>
  <title>Student Record Management System</title>

  <style>
    body {
      font-family: Arial;
      background-color: #f4f4f4;
      text-align: center;
    }
    table {
      margin: auto;
      border-collapse: collapse;
      width: 80%;
    }
    table, th, td {
      border: 1px solid black;
      padding: 8px;
    }
  </style>
</head>

<body>

<h1>Student Record Management System</h1>

<input type="text" id="roll" placeholder="Roll Number">
<input type="text" id="name" placeholder="Student Name">
<input type="text" id="dept" placeholder="Department">
<button onclick="addStudent()">Add Student</button>

<h2>Student List</h2>

<table>
  <thead>
    <tr>
      <th>Roll</th>
      <th>Name</th>
      <th>Department</th>
      <th>Action</th>
    </tr>
  </thead>
  <tbody id="tableBody"></tbody>
</table>

<script>
let students = JSON.parse(localStorage.getItem("students")) || [];

function addStudent() {
  let roll = document.getElementById("roll").value;
  let name = document.getElementById("name").value;
  let dept = document.getElementById("dept").value;

  if (roll === "" || name === "" || dept === "") {
    alert("Fill all fields");
    return;
  }

  students.push({ roll, name, dept });
  localStorage.setItem("students", JSON.stringify(students));
  displayStudents();

  document.getElementById("roll").value = "";
  document.getElementById("name").value = "";
  document.getElementById("dept").value = "";
}

function displayStudents() {
  let table = document.getElementById("tableBody");
  table.innerHTML = "";

  students.forEach((s, index) => {
    table.innerHTML += `
      <tr>
        <td>${s.roll}</td>
        <td>${s.name}</td>
        <td>${s.dept}</td>
        <td><button onclick="deleteStudent(${index})">Delete</button></td>
      </tr>`;
  });
}

function deleteStudent(index) {
  students.splice(index, 1);
  localStorage.setItem("students", JSON.stringify(students));
  displayStudents();
}

displayStudents();
</script>

</body>
</html>