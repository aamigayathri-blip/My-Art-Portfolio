<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>My Art Portfolio</title>
    <style>
        body {
            font-family: Arial, sans-serif;
            margin: 0;
            padding: 0;
            background-color: #fafafa;
            color: #333;
        }
        header {
            background-color: #222;
            color: #fff;
            text-align: center;
            padding: 20px;
        }
        nav a {
            color: #fff;
            margin: 0 15px;
            text-decoration: none;
            font-weight: bold;
        }
        nav a:hover {
            text-decoration: underline;
        }
        .content {
            padding: 20px;
            max-width: 1000px;
            margin: auto;
        }
        .gallery {
            display: grid;
            grid-template-columns: repeat(auto-fit, minmax(200px, 1fr));
            gap: 20px;
        }
        .gallery img {
            width: 100%;
            border-radius: 8px;
        }
        footer {
            text-align: center;
            padding: 20px;
            background-color: #222;
            color: #fff;
            margin-top: 40px;
        }
    </style>
</head>
<body>
    <header>
        <h1>My Art Portfolio</h1>
        <nav>
            <a href="#home">Home</a>
            <a href="#gallery">Gallery</a>
            <a href="#about">About</a>
            <a href="#contact">Contact</a>
        </nav>
    </header>

    <section id="home" class="content">
        <h2>Welcome</h2>
        <p>This is a place to showcase my paintings. Check back soon to see my latest work!</p>
    </section>

    <section id="gallery" class="content">
        <h2>Gallery</h2>
        <div class="gallery" id="gallery"></div>
    </section>

    <section id="about" class="content">
        <h2>About Me</h2>
        <p>Hello! I am an artist who loves creating unique and vibrant paintings. Each piece reflects my passion and creativity.</p>
    </section>

    <section id="contact" class="content">
        <h2>Contact</h2>
        <p>Reach me at: <a href="mailto:youremail@example.com">youremail@example.com</a></p>
    </section>

    <footer>
        &copy; 2025 My Art Portfolio
    </footer>

    <script>
        const galleryDiv = document.getElementById("gallery");

        // Fetch all images from the "images" folder
        fetch("./images/")
            .then(res => res.text())
            .then(data => {
                const parser = new DOMParser();
                const htmlDoc = parser.parseFromString(data, "text/html");
                const links = htmlDoc.querySelectorAll("a");
                links.forEach(link => {
                    const href = link.getAttribute("href");
                    if(href.match(/\.(jpg|jpeg|png|gif)$/i)) {
                        const img = document.createElement("img");
                        img.src = "./images/" + href;
                        img.alt = href;
                        galleryDiv.appendChild(img);
                    }
                });
            })
            .catch(err => {
                console.log("Automatic gallery loading may not work locally due to browser restrictions. On GitHub Pages it works fine.", err);
            });
    </script>
</body>
</html>
