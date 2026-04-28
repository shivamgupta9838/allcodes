import javafx.application.Application;
import javafx.geometry.Insets;
import javafx.scene.Scene;
import javafx.scene.control.Button;
import javafx.scene.control.Label;
import javafx.scene.layout.GridPane;
import javafx.scene.layout.HBox;
import javafx.scene.layout.StackPane;
import javafx.stage.Stage;

public class Java_fx extends Application {
    @Override
    public void start(Stage primaryStage) {
        // Create a Button (Node)
        Button button = new Button("Click Me");
        Label label=new Label("sfsdf");
        GridPane root = new GridPane();
        root.add(button, 0, 0);
        root.add(label,0,1);
        root.setPadding(new Insets(10));
        root.setHgap(10);
        root.setVgap(10);
        Scene scene = new Scene(root, 300, 200);

        Label lb2=new Label("Second");
        Button bt3=new Button("go to first");
        HBox hb1=new HBox(10,lb2,bt3);
        hb1.setPadding(new Insets(10));
        Scene sc2=new Scene(hb1,400,300);
        button.setOnAction(event-> {
            primaryStage.setScene(sc2);
        });
        bt3.setOnAction(event-> primaryStage.setScene(scene));
        // button.setMinSize(60, 60);

        // Transform the button
        // button.setTranslateX(50);  // Move 50 pixels right
        // button.setTranslateY(20);  // Move 20 pixels down
        // button.setStyle("-fx-background-color: lightblue; -fx-text-fill: black;");

        // Add the button to a layout container
        


        // Create a Scene with the layout

        // Set up the Stage
        primaryStage.setTitle("Node Example");
        primaryStage.setScene(scene);
        primaryStage.show();
    }

    public static void main(String[] args) {
        launch(args);
    }
}
