include <../../../OpenSCAD_Lib/MakeInclude.scad>
use <../../../OpenSCAD_Lib/torus.scad>
use <../../../OpenSCAD_Lib/chamferedCylinders.scad>

firstLayerHeight = 0.2;
layerHeight = 0.2;

pipeHoleDia = 33.7+2;

baseZ = 10;
extensionZ = 60;

module itemModule()
{
	difference() {
		union() {
			// Base:
			simpleChamferedCylinder(d=125, h=baseZ+nothing, cz=5);
			// Extension:
			simpleChamferedCylinder(d=75, h=extensionZ, cz=7);
			// Base-to-extension chamfer:
			b3eDia = 91;
			translate([0,0,baseZ]) cylinder(d1=b3eDia, d2=0, h=b3eDia/2);
		}
			// Mounting holes in base:
			for(a = [0, 120, 240]) {
				rotate([0,0,a]) translate([46,0,0]) {
					tcy([0,0,-10], d=0.164*25.4+0.4, h=100);
					tcy([0,0,baseZ], d=0.322*25.4+2, h=100);
				}
			}
			// Pipe hole:
			tcy([0,0,-10], d=pipeHoleDia, h=100);
			// Pipe entry chamfer:
			translate([0,0,extensionZ-pipeHoleDia/2-5]) cylinder(d1=0, d2=50, h=25);
	}
	

}

module clip(d=0) {
	// tcu([-200, -400-d, -10], 400);
}

if(developmentRender) {
	display() itemModule();
} else {
	itemModule();
}
