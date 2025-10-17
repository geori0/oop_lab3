#include "figure.h"

class Rhombus: public Figure {
public:
    Rhombus();
    Rhombus(Point vertices[4]);
    Point getGeomitricCenter() const override;
    void print(std::ostream & os) const override;
    void read(std::istream & is) override;
    Rhombus& operator=(const Rhombus& r_fig);
    Rhombus& operator=(Rhombus&& r_fig);
    bool operator==(const Rhombus& r_fig) const;
    operator double() const override;
    ~Rhombus();
private:
    Point vertex[4];
};