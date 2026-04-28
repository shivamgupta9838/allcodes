import java.io.*;
import java.net.*;

public class client {
    public static void main(String[] args) throws IOException {
        Socket clientSocket = null;
        try {
            clientSocket = new Socket("localhost", 8080); // Connect to the server on localhost
            System.out.println("Connected to the server!");

            PrintWriter out = new PrintWriter(clientSocket.getOutputStream(), true); 
            BufferedReader in = new BufferedReader(new InputStreamReader(clientSocket.getInputStream()));

            out.println("Hello from client!");

            String messageFromServer = in.readLine();
            System.out.println("Received from server: " + messageFromServer);
        } catch (IOException e) {
            e.printStackTrace();
        } finally {
            if (clientSocket != null) {
                clientSocket.close();
            }
        }
    }
}
