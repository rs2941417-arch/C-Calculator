const display = document.getElementById("display");

const buttons = document.querySelectorAll(".buttons button");

let expression = "";

buttons.forEach(button => {

    button.addEventListener("click", () => {

        const value = button.innerText;

        if (value === "C") {
            expression = "";
            display.value = "";
        }

        else if (value === "=") {
            try {
                if (expression === "") return;

                const result = Function(
                    '"use strict"; return (' + expression + ')'
                )();

                if (!Number.isFinite(result)) {
                    display.value = "Error";
                } else {
                    display.value = result;
                    expression = String(result);
                }

            } catch {
                display.value = "Error";
                expression = "";
            }
        }

        else {
            expression += value;
            display.value = expression;
        }

    });

});

const photoUpload = document.getElementById("photo-upload");

const photoPreview = document.getElementById("profile-image");

photoUpload.addEventListener("change", () => {

    const file = photoUpload.files[0];
    if (file) {
        const reader = new FileReader();
        reader.onload = () => {
            photoPreview.src = reader.result;
        };
        reader.readAsDataURL(file);
    }
});
