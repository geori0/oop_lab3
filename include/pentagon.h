#include "figure.h"


class Pentagon: public Figure {
public:
    Pentagon();
    Pentagon(Point vertices[5]);
    Point getGeomitricCenter() const override;
    void print(std::ostream & os) const override;
    void read(std::istream & is) override;
    Pentagon& operator=(Pentagon& r_fig);
    Pentagon& operator=(Pentagon&& r_fig);
    bool operator==(const Pentagon& r_fig) const;
    operator double() const override;
    ~Pentagon();
private:
    Point vertex[5];
};