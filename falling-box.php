<?php

declare(strict_types=1);

$world = b3CreateWorld(b3DefaultWorldDef());

$ground = b3CreateBody($world, b3DefaultBodyDef());
b3CreateHullShape($ground, b3DefaultShapeDef(), b3MakeBoxHull(50.0, 1.0, 50.0));

$def = b3DefaultBodyDef();
$def->type = b3_dynamicBody;
$def->position = new b3Vec3(0.0, 4.0, 0.0);
$box = b3CreateBody($world, $def);
$shape = b3DefaultShapeDef();
$shape->density = 1.0;
$shape->baseMaterial->friction = 0.3;
b3CreateHullShape($box, $shape, b3MakeCubeHull(1.0));

for ($i = 0; $i < 90; $i++) {
    b3World_Step($world, 1.0 / 60.0, 4);
}
$p = b3Body_GetPosition($box);
printf("%.2f %.2f %.2f\n", $p->x, $p->y, $p->z);

b3DestroyWorld($world);
