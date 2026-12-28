include <../../../OpenSCAD_Lib/MakeInclude.scad>
include <../../../OpenSCAD_Lib/chamferedCylinders.scad>

firstLayerHeight = 0.2;
layerHeight = 0.2;

behindZ = 40;
topZ = 4;
wallXY = 3;

totalZ = behindZ + topZ;

toggleHoleDia = 6.1;
toggleRingDia = 11.8;
toggleRingTabHoleDia = 3;
toggleTabHoleZ = 1.5;

buttonDia = 12.3;

ledHoleDia = 6.6;
ledHoleZ = 2.3;

cornerOD = 20;
cornerX = 40;
cornerY = 50;

module itemModule(){
	difference() {
        // Exterior:
        hull() {
            doubleX() doubleY() translate([cornerX/2, cornerY/2, 0]) simpleChamferedCylinder(d=cornerOD, h=totalZ, cz=3);
        }

        // Interior:
        hull() {
            doubleX() doubleY() translate([cornerX/2, cornerY/2, -100+behindZ]) simpleChamferedCylinder(d=cornerOD-2*wallXY, h=100, cz=2);
        }

        // Toggle-switch holes:
        doubleX() translate([cornerX/2-9, cornerY/2-5, 0]) {
            tcy([0,0,-10], d=toggleHoleDia, h=100);
            translate([0,-toggleRingDia/2,0]) hull(){
                doubleY() tcy([0,1,0], d=toggleRingTabHoleDia, h=behindZ+toggleTabHoleZ);
            }
        }

        // Start/Stop button hole:
        translate([0, 0, -10]) cylinder(d=buttonDia, h=100);

        // Reset button hole:
        dxy = 6;
        translate([cornerX/2-dxy, -cornerY/2+dxy, -10]) cylinder(d=buttonDia, h=100);

        // LED hole:
        translate([-cornerX/2+dxy, -cornerY/2+dxy, 0]) {
            tcy([0,0,-10], d=ledHoleDia, h=100);
            tcy([0,0,0], d=ledHoleDia+3, h=totalZ-ledHoleZ);
        }

        // Wires recess:
        wireRecessDia = 8;
        translate([0, 0, wireRecessDia/2+3]) rotate([90,0,0]) cylinder(d=wireRecessDia, h=100);
    }
}

module clip(d=0){
	//tc([-200, -400-d, -10], 400);
}

if(developmentRender){
	display() itemModule();
}
else{
	rotate([180,0,0]) itemModule();
}
