import webbrowser

h_file = open("index.html", "w+")
h_file.write("<!DOCTYPE html>")
h_file.write("<html>")
h_file.write("<head>")
h_file.write("<title>")
h_file.write("this is title by lokeshwawr")
h_file.write("</title>")
h_file.write("</head>")
h_file.write("<body>")
h_file.write("<h1>Hii, Good Morning Sir!</h1>")
h_file.write("<h1>Lokeshwar is good boy</h1>")
h_file.write("</body>")
h_file.write("<html>")

h_file.close()

print("Successfully written")

webbrowser.open('index.html')