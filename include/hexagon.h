#include "figure.h"


class Hexagon: public Figure {
public:
    Hexagon();
    Hexagon(Point vertices[6]);
    Point getGeomitricCenter() const override;
    void print(std::ostream & os) const override;
    void read(std::istream & is) override;
    Hexagon& operator=(Hexagon& r_fig);
    Hexagon& operator=(Hexagon&& r_fig);
    bool operator==(const Hexagon& r_fig) const;
    operator double() const override;
    ~Hexagon();
private:
    Point vertex[6];
};