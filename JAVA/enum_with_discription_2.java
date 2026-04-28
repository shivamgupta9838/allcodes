enum Direction {
    NORTH("North", 0, 1),
    EAST("East", 1, 0),
    SOUTH("South", 0, -1),
    WEST("West", -1, 0);

    private String name;
    private int deltaX;
    private int deltaY;

    private static int DEFAULT_STEP = 2;

    private Direction(String name, int deltaX, int deltaY) {
        this.name = name;
        this.deltaX = deltaX;
        this.deltaY = deltaY;
    }

    public String getName() {
        return name;
    }

    public int getDeltaX() {
        return deltaX * DEFAULT_STEP;
    }

    public int getDeltaY() {
        return deltaY * DEFAULT_STEP;
    }
}

public class enum_with_discription_2 {
    public static void main(String[] args) {
        Direction direction = Direction.NORTH;
        System.out.println("Direction: " + direction.getName());
        System.out.println("Delta X: " + direction.getDeltaX());
        System.out.println("Delta Y: " + direction.getDeltaY());
    }
}
