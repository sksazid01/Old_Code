package App.Objects;

import App.Abstracts.Draw;
import App.Abstracts.Shape;

public class Circle extends Shape implements Draw{
    double r;
    public Circle(String color, double r) {
        super(color);
        this.r = r;
    }

    @Override
    public double area() {
        return r * 3.1416 * r;
    }

    @Override
    public void drawShape() {
        System.out.println("Circle with "+getColor()+" color, "+r+" radius and "+area()+" area drawn in the Canvas.");
    }
}
