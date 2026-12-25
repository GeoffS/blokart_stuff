include <../../../OpenSCAD_Lib/MakeInclude.scad>
use <../../../OpenSCAD_Lib/torus.scad>
use <../../../OpenSCAD_Lib/chamferedCylinders.scad>

firstLayerHeight = 0.2;
layerHeight = 0.2;

pipeHoleDia = 33.7+2;

baseZ = 10;

module itemModule()
{
	difference() {
		union() {
			// Base:
			cylinder(d1=125, d2=125-20, h=baseZ+nothing);
			// Extension:
			simpleChamferedCylinder(d=70, h=60, cz=5);
			// Base-to-extension chamfer:
			b3eDia = 83;
			translate([0,0,baseZ]) cylinder(d1=b3eDia, d2=0, h=b3eDia/2);
		}
			// Mounting holes in base:
			for(a = [0, 120, 240]) {
				rotate([0,0,a]) translate([42,0,0]) {
					tcy([0,0,-10], d=0.164*25.4+0.4, h=100);
					tcy([0,0,baseZ], d=0.322*25.4+2, h=100);
				}
			}
			//Pipe hole:
			tcy([0,0,-10], d=pipeHoleDia, h=100);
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
