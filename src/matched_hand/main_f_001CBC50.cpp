// __as__4XYZAFRC4XYZA @ 0x001CBC50 (main) - byte-match a mano
// lang: c++
struct XYZA{int x,y,z,w;XYZA& operator=(const XYZA&o);};
XYZA& XYZA::operator=(const XYZA&o){x=o.x;y=o.y;z=o.z;return *this;}
