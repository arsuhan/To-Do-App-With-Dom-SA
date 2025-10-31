// const addBtn = document.getElementById('addBtn');
// const todoInput = document.getElementById('todoInput');
// const todoList = document.getElementById('todoList');
// const pagination = document.getElementById('pagination');
// // const errorMessage = document.getElementById('ErrorMessage');

// const todos = [];
// let currentPage = 1;
// const itemsPerPage = 5;

// addBtn.addEventListener('click', () => {
//     // const task = todoInput.ariaValueMax.trim();
//     const task = todoInput.value.trim();
//     if (task === '') {
//         showErrorMessage('Please enter a task.');
//         return;
//     }

//     todos.unshift(task);
//     todoInput.value = '';
//     currentPage = 1;
//     renderTodos();
//     renderPagination();
// });

// function renderTodos() {
//     todoList.innerHTML = '';
//     const start = (currentPage - 1) * itemsPerPage;
//     const end = start + itemsPerPage;
//     const currentTodos = todos.slice(start, end);

//     currentTodos.forEach((task, index) => {
//         const li = document.createElement('li');
//         li.className = 'todo-Item';

//         // li.innerText = todo;
//         // todoList.appendChild(li);

//         const taskText = document.createElement('span');
//         taskText.className = 'todo-Text';
//         taskText.textContent = task;
//         // li.appendChild(tasText);

//         const editBtn = document.createElement('button');
//         editBtn.className = 'edit-Btn';
//         editBtn.textContent = 'Edit';
//         editBtn.addEventListener('click', () => {
//             editTask(start + index ,li, taskText);
//             // letter
//         });

//         const deleteBtn = document.createElement('button');
//         deleteBtn.className = 'delete-Btn';
//         deleteBtn.textContent = 'Delete';
//         deleteBtn.addEventListener('click', () => {
//             deleteTask(start + index);
//         });

//         li.appendChild(taskText);
//         li.appendChild(editBtn);
//         li.appendChild(deleteBtn);
//         todoList.appendChild(li);
//     });
// }

// function renderPagination() {
//     pagination.innerHTML = '';
//     const totalPages = Math.ceil(todos.length / itemsPerPage)
//     for (let i = 1; i <= totalPages; i++) {
//         const btn = document.createElement('button');
//         btn.className = 'pagination-Btn';
//         btn.textContent = i;
//         btn.disabled = i === currentPage;

//         btn.addEventListener('click', () => {
//             currentPage = i;
//             renderTodos();
//             renderPagination();
//         });
//         pagination.appendChild(btn);
//     }
// };

// function editTask(index, li, taskText) {
//     const input = document.createElement('input');
//     input.type = 'text';
//     input.value = todos[index];
//     input.className = 'todo-Text';

//     const saveBtn = document.createElement('button');
//     const deleteBtn = document.createElement('button');
//     saveBtn.className = 'save-Btn';
//     saveBtn.textContent = 'Save';
//     deleteBtn.className = 'delete-Btn';
//     deleteBtn.textContent = 'Delete';

//     li.innerHTML = '';
//     li.appendChild(input);
//     li.appendChild(saveBtn);
//     li.appendChild(deleteBtn);

//     saveBtn.addEventListener('click', () => {
//         const updatedTask = input.value.trim()
//         if (updatedTask !== "") {
//             todos[index] = updatedTask;
//             renderTodos();
//         } else {
//             showErrorMessage('Task cannot be empty.');
//         }
//     });
// }

// function deleteTask(index) {
//     todos.splice(index, 1);
//     if ((currentPage -1) * itemsPerPage >= todos.length) {
//         currentPage = Math.max(1, currentPage - 1, 1);
//     }
//     renderTodos();
//     renderPagination();
// }

// function showErrorMessage(message) {
//     const errorMessage = document.querySelector("error-message");
//     errorMessage.textContent = message;
//     errorMessage.style.display = 'block';
//     setTimeout(() => {
//         errorMessage.style.display = 'none'
//     }, 3000);

// } 