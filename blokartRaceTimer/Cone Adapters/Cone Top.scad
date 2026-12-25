include <../../../OpenSCAD_Lib/MakeInclude.scad>
use <../../../OpenSCAD_Lib/torus.scad>
include <../../../OpenSCAD_Lib/chamferedCylinders.scad>

firstLayerHeight = 0.2;
layerHeight = 0.2;

pipeHoleDia = 33.7+0.8;
coneHoleID= 40.6 - 1;
totalZ = 80;

module itemModule() {
	difference() {
		union() {
            // Main body:
            simpleChamferedCylinderDoubleEnded(d=coneHoleID, h=totalZ, cz=5);
        }
        // Pipe hole:
        tcy([0,0,-10], d=pipeHoleDia, h=100);
        // Pipe entry chamfer:
        translate([0,0,totalZ-pipeHoleDia/2-5]) cylinder(d1=0, d2=50, h=25);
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
