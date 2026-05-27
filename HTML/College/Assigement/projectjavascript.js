let memberCount = 0;

function addMember() {
    let name = document.getElementById("memberName").value.trim();
    let role = document.getElementById("memberRole").value.trim();

    if (name === "" || role === "") {
        alert("Please enter both name and role.");
        return;
    }

    memberCount++;
    let table = document.getElementById("membersTable").getElementsByTagName('tbody')[0];
    let newRow = table.insertRow();

    newRow.innerHTML = `
        <td>${memberCount}</td>
        <td>${name}</td>
        <td>${role}</td>
        <td><button id="But"onclick="removeMember(this)">Remove</button></td>
    `;

    // Clear input fields
    document.getElementById("memberName").value = "";
    document.getElementById("memberRole").value = "";
}

function removeMember(button) {
    let row = button.parentElement.parentElement;
    row.remove();
    memberCount--;
    updateMemberNumbers();
}

function updateMemberNumbers() {
    let rows = document.querySelectorAll("#membersTable tbody tr");
    rows.forEach((row, index) => {
        row.cells[0].innerText = index + 1;
    });
}

$(document).ready(function() {
    $(".toggle-heading").click(function() {
        $("p").slideToggle(); 
    });
});


