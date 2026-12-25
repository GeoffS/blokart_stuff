include <../../../OpenSCAD_Lib/MakeInclude.scad>
use <../../../OpenSCAD_Lib/torus.scad>

firstLayerHeight = 0.2;
layerHeight = 0.2;

module itemModule()
{
	difference() {
		union() {
			// Base:
			cylinder(d1=125, d2=125-20, h=10);
		}
			// Mounting holes in base:
			for(a = [0, 120, 240]) {
				rotate([0,0,a]) tcy([42,0,-10], d=0.164*25.4+0.4, h=100);
			}
			tcy([0,0,-10], d=33.7+2, h=100);
	}
	

}

module clip(d=0) {
	//tc([-200, -400-d, -10], 400);
}

if(developmentRender) {
	display() itemModule();
} else {
	itemModule();
}
