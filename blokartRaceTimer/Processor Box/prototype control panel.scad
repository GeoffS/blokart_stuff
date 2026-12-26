include <../../../OpenSCAD_Lib/MakeInclude.scad>
include <../../../OpenSCAD_Lib/chamferedCylinders.scad>

firstLayerHeight = 0.2;
layerHeight = 0.2;

behindZ = 40;
topZ = 4;
wallXY = 3;

totalZ = behindZ + topZ;

toggleDia = 5.8;
buttonDia = 12;

cornerOD = 10;
cornerX = 60;
cornerY = 60;

module itemModule(){
	difference() {
        // Exterior:
        hull() {
            doubleX() doubleY() translate([cornerX/2, cornerY/2, 0]) simpleChamferedCylinder(d=cornerOD, h=totalZ, cz=2);
        }
        // Interior:
        hull() {
            doubleX() doubleY() translate([cornerX/2, cornerY/2, -100+behindZ]) simpleChamferedCylinder(d=cornerOD-2*wallXY, h=100, cz=1);
        }
    }
}

module clip(d=0){
	//tc([-200, -400-d, -10], 400);
}

if(developmentRender){
	display() itemModule();
}
else{
	itemModule();
}
