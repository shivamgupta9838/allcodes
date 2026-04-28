<%@ page import="java.util.*" %>
<!DOCTYPE html>
<html>
<body>

<%
    String user = request.getParameter("uname");
    String pass = request.getParameter("pass");
%>

<h2>Login Result:</h2>

<%
    if(user.equals("admin") && pass.equals("123")) {
%>
        <h3>Welcome, <%= user %>! Login Successful.</h3>
<%
    } else {
%>
        <h3>Invalid username or password. Try again!</h3>
<%
    }
%>

</body>
</html>
