include <../../../OpenSCAD_Lib/MakeInclude.scad>
use <../../../OpenSCAD_Lib/torus.scad>
use <../../../OpenSCAD_Lib/chamferedCylinders.scad>

firstLayerHeight = 0.2;
layerHeight = 0.2;

pipeHoleDia = 33.7+2;

module itemModule() {
	
}

module clip(d=0) {
	//tc([-200, -400-d, -10], 400);
}

if(developmentRender) {
	display() itemModule();
} else {
	itemModule();
}
