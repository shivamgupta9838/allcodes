import javafx.application.Application;
import javafx.scene.Scene;
import javafx.scene.control.Button;
import javafx.scene.layout.StackPane;
import javafx.stage.Stage;

public class SecondaryStageExample extends Application {
    @Override
    public void start(Stage primaryStage) {
        // First scene
        Button switchToSecond = new Button("Go to Second Scene");
        StackPane firstRoot = new StackPane(switchToSecond);
        Scene firstScene = new Scene(firstRoot, 400, 300);

        // Second scene
        Button switchToFirst = new Button("Back to First Scene");
        StackPane secondRoot = new StackPane(switchToFirst);
        Scene secondScene = new Scene(secondRoot, 400, 300);

        // Switch scenes on button click
        switchToSecond.setOnAction(event -> primaryStage.setScene(secondScene));
        switchToFirst.setOnAction(event -> primaryStage.setScene(firstScene));

        // Set the first scene and show the stage
        primaryStage.setTitle("Scene Switch Example");
        primaryStage.setScene(firstScene);
        primaryStage.show();
    }

    public static void main(String[] args) {
        launch(args);
    }
}
