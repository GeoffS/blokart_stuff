include <../../../OpenSCAD_Lib/MakeInclude.scad>
use <../../../OpenSCAD_Lib/torus.scad>
include <../../../OpenSCAD_Lib/chamferedCylinders.scad>

firstLayerHeight = 0.2;
layerHeight = 0.2;

pipeHoleDia = 33.7+0.8;
coneHoleID= 40.6 - 1;
coneTopOD = 49;
coneInsideZ = 35;
aboveConeZ = 10;
totalZ = coneInsideZ + aboveConeZ;

module itemModule() {
	difference() {
		union() {
            // Main body:
            translate([0,0,coneInsideZ+nothing]) mirror([0,0,1]) simpleChamferedCylinder(d=coneHoleID, h=coneInsideZ+nothing, cz=1.5);
            // Above cone section:
            translate([0,0,coneInsideZ]) simpleChamferedCylinder(d=coneTopOD, h=aboveConeZ, cz=2);
        }
        // Pipe hole:
        tcy([0,0,-10], d=pipeHoleDia, h=100);
        // Pipe entry chamfer:
        translate([0,0,totalZ-pipeHoleDia/2-3]) cylinder(d1=0, d2=50, h=25);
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
