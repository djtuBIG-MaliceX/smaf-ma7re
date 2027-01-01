// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10086D90
// address: 0x10086d90
// end: 0x1008733d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10086D90(unsigned int a1, unsigned int a2)
{
int v2; // esi
int v3; // eax
unsigned int v4; // ecx
int v5; // ebx
int v6; // edx
int v7; // edi
int v8; // edi
int v9; // eax
int *v10; // edx
void (__cdecl *v11)(int, int, int); // eax
void (__cdecl *v12)(unsigned int *); // ecx
void (__cdecl *v13)(); // eax
int v14; // eax
void (__cdecl *v15)(int, int, int); // eax
void (__cdecl *v16)(unsigned int, int, int); // eax
int v17; // edi
int v18; // eax
int *v19; // edx
void (__cdecl *v20)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // esi
int v21; // [esp+10h] [ebp-20h]
unsigned int v22; // [esp+14h] [ebp-1Ch] BYREF
int v23; // [esp+18h] [ebp-18h]
_DWORD v24[5]; // [esp+1Ch] [ebp-14h] BYREF
int v25; // [esp+34h] [ebp+4h]

v2 = 0; /*0x10086d9a*/
if ( a1 != 0 ) /*0x10086d9f*/
{
if ( a1 < 0x100 || a1 > 0x103 ) /*0x10086db9*/
{
if ( a1 < 0x200 || a1 > 0x203 ) /*0x10086dd0*/
{
if ( a1 == 768 ) /*0x10086ddf*/
{
v3 = 4; /*0x10086de1*/
}
else if ( a1 < 0x400 || a1 > 0x401 ) /*0x10086df6*/
{
if ( a1 < 0x600 || a1 > 0x603 ) /*0x10086e0d*/
{
if ( a1 == 1792 ) /*0x10086e1c*/
{
v3 = 8; /*0x10086e1e*/
}
else
{
if ( a1 != 2048 ) /*0x10086e2b*/
return; /*0x10086e2b*/
v3 = 9; /*0x10086e31*/
}
}
else
{
v3 = 7; /*0x10086e0f*/
}
}
else
{
v3 = 5; /*0x10086df8*/
}
}
else
{
v3 = 3; /*0x10086dd2*/
}
}
else
{
v3 = 2; /*0x10086dbb*/
}
}
else
{
v3 = 1; /*0x10086da1*/
}
v4 = (a1 & 0xF) + 1; /*0x10086e39*/
if ( v4 > 4 ) /*0x10086e3d*/
return; /*0x10086e3d*/
v5 = dword_1076F440[4 * v3 + v3 + v4]; /*0x10086e4f*/
if ( a2 > 0xF ) /*0x10086e56*/
{
switch ( a2 ) /*0x10086e7b*/
{
case 0x11u: /*0x10086e7b*/
v7 = 0; /*0x10086eb1*/
v6 = 4; /*0x10086eb3*/
v23 = 0; /*0x10086eb8*/
goto LABEL_34; /*0x10086ebc*/
case 0x77u: /*0x10086e7b*/
v7 = 1; /*0x10086ed8*/
goto LABEL_33; /*0x10086ed8*/
case 0x78u: /*0x10086e7b*/
case 0x7Fu: /*0x10086e7b*/
v7 = 0; /*0x10086e93*/
LABEL_33:
v6 = 2; /*0x10086edd*/
v23 = -1; /*0x10086ee2*/
goto LABEL_34; /*0x10086ee2*/
case 0x7Au: /*0x10086e7b*/
v7 = 0; /*0x10086e97*/
v6 = 8; /*0x10086e99*/
v23 = 0; /*0x10086e9e*/
goto LABEL_34; /*0x10086ea2*/
case 0x7Bu: /*0x10086e7b*/
v7 = 0; /*0x10086ea4*/
v6 = 5; /*0x10086ea6*/
v23 = 0; /*0x10086eab*/
goto LABEL_34; /*0x10086eaf*/
case 0x7Cu: /*0x10086e7b*/
v7 = 0; /*0x10086ecb*/
v6 = 7; /*0x10086ecd*/
v23 = 0; /*0x10086ed2*/
goto LABEL_34; /*0x10086ed6*/
case 0x7Du: /*0x10086e7b*/
v7 = 0; /*0x10086ebe*/
v6 = 6; /*0x10086ec0*/
v23 = 0; /*0x10086ec5*/
goto LABEL_34; /*0x10086ec9*/
case 0x7Eu: /*0x10086e7b*/
v6 = 1; /*0x10086e82*/
v7 = 0; /*0x10086e87*/
v23 = -2; /*0x10086e89*/
goto LABEL_34; /*0x10086e91*/
default:
if ( (a2 & 0xFFFF0000) != 0x10000 ) /*0x1008724a*/
return; /*0x1008724a*/
v17 = 0; /*0x10087250*/
v18 = 2; /*0x10087252*/
v19 = dword_1076F530; /*0x10087257*/
break; /*0x10087257*/
}
while ( 1 ) /*0x10087260*/
{
if ( v17 == 0 ) /*0x10087262*/
{
if ( *(v19 - 1) == v5 && *v19 == v4 ) /*0x1008726b*/
{
v2 = v18 - 2; /*0x1008726d*/
}
else if ( v19[10] == v5 && v19[11] == v4 ) /*0x1008727a*/
{
v2 = v18 - 1; /*0x1008727c*/
}
else if ( v19[21] == v5 && v19[22] == v4 ) /*0x10087289*/
{
v2 = v18; /*0x1008728b*/
}
else if ( v19[32] == v5 && v19[33] == v4 ) /*0x1008729d*/
{
v2 = v18 + 1; /*0x1008729f*/
}
else
{
if ( v19[43] != v5 || v19[44] != v4 ) /*0x100872b2*/
goto LABEL_138; /*0x100872b2*/
v2 = v18 + 2; /*0x100872b4*/
}
v17 = 1; /*0x100872b7*/
}
LABEL_138:
v18 += 5; /*0x100872bc*/
v19 += 55; /*0x100872c2*/
if ( (unsigned int)(v18 - 2) > 9 ) /*0x100872cb*/
{
if ( v17 == 1 ) /*0x100872d0*/
{
sub_10095DE0(a1: dword_10363A28[4 * v5 + v5 + v4], a2: 256, a3: (unsigned __int16)a2, a4: (int)v24); /*0x100872f3*/
v20 = (void (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&off_1076F554 + 11 * v2); /*0x100872fb*/
if ( v20 != nullptr ) /*0x1008731a*/
v20(a1: v24[0], a2: v24[2], a3: v24[3], a4: v24[4], a5: v24[1]); /*0x10087330*/
}
return; /*0x10087330*/
}
}
}
v6 = 3; /*0x10086e58*/
v7 = a2; /*0x10086e5d*/
v23 = a2; /*0x10086e5f*/
LABEL_34:
v21 = v6; /*0x10086ef0*/
v25 = v7; /*0x10086ef4*/
switch ( v5 ) /*0x10086f05*/
{
case 1: /*0x10086f05*/
case 4: /*0x10086f05*/
case 5: /*0x10086f05*/
case 6: /*0x10086f05*/
case 7: /*0x10086f05*/
case 8: /*0x10086f05*/
case 12: /*0x10086f05*/
case 13: /*0x10086f05*/
case 14: /*0x10086f05*/
case 15: /*0x10086f05*/
case 16: /*0x10086f05*/
v8 = 0; /*0x10086f0c*/
v9 = 2; /*0x10086f0e*/
v10 = dword_1076F530; /*0x10086f13*/
while ( 1 ) /*0x10086f18*/
{
if ( v8 == 0 ) /*0x10086f1a*/
{
if ( *(v10 - 1) == v5 && *v10 == v4 ) /*0x10086f23*/
{
v2 = v9 - 2; /*0x10086f25*/
}
else if ( v10[10] == v5 && v10[11] == v4 ) /*0x10086f32*/
{
v2 = v9 - 1; /*0x10086f34*/
}
else if ( v10[21] == v5 && v10[22] == v4 ) /*0x10086f41*/
{
v2 = v9; /*0x10086f43*/
}
else if ( v10[32] == v5 && v10[33] == v4 ) /*0x10086f55*/
{
v2 = v9 + 1; /*0x10086f57*/
}
else
{
if ( v10[43] != v5 || v10[44] != v4 ) /*0x10086f6a*/
goto LABEL_53; /*0x10086f6a*/
v2 = v9 + 2; /*0x10086f6c*/
}
v8 = 1; /*0x10086f6f*/
}
LABEL_53:
v9 += 5; /*0x10086f74*/
v10 += 55; /*0x10086f7a*/
if ( (unsigned int)(v9 - 2) > 9 ) /*0x10086f83*/
{
if ( a2 == 127 ) /*0x10086f8c*/
{
dword_1076F534[11 * v2] = 3; /*0x10086f96*/
if ( v5 == 1 || v5 == 15 ) /*0x10086fa5*/
sub_1007E520(); /*0x10086fa7*/
goto LABEL_64; /*0x10086fac*/
}
if ( a2 == 126 ) /*0x10086fb1*/
{
if ( v5 == 1 || v5 == 15 ) /*0x10086fbb*/
{
sub_1007E520(); /*0x10086fbd*/
sub_1007E430(a1: 0); /*0x10086fc4*/
sub_1007E4B0(); /*0x10086fc9*/
}
LABEL_64:
if ( v8 == 1 ) /*0x10086feb*/
{
v11 = (void (__cdecl *)(int, int, int))*(&off_1076F53C + 11 * v2); /*0x10086ff6*/
if ( v11 != nullptr ) /*0x10086ffe*/
v11(a1: v2, a2: v21, a3: v25); /*0x1008700f*/
}
}
else if ( a2 != 124 || dword_1076F54C[11 * v2] != 0 ) /*0x10086fe2*/
{
goto LABEL_64; /*0x10086fe2*/
}
return; /*0x1008701b*/
}
}
case 2: /*0x10086f05*/
v22 = v4 - 1; /*0x10087022*/
if ( a2 == 127 ) /*0x10087026*/
dword_1076F6EC[8 * v4] = 2; /*0x1008702d*/
v12 = (void (__cdecl *)(unsigned int *))*(&off_1076F6F0 + 8 * v4); /*0x1008703a*/
if ( v12 != nullptr ) /*0x10087042*/
v12(a1: &v22); /*0x1008704d*/
return; /*0x10087059*/
case 3: /*0x10086f05*/
if ( a2 == 127 ) /*0x1008705d*/
dword_1076F78C[7 * v4] = 3; /*0x10087064*/
v13 = (void (__cdecl *)())*(&off_1076F790 + 7 * v4); /*0x10087073*/
goto LABEL_79; /*0x10087079*/
case 9: /*0x10086f05*/
if ( a2 == 127 ) /*0x1008707e*/
{
dword_1076F7C4[9 * v4] = 3; /*0x10087083*/
}
else if ( a2 == 124 && dword_1076F7D8[9 * v4] == 0 ) /*0x100870a1*/
{
return; /*0x100870a1*/
}
v13 = (void (__cdecl *)())*(&funcs_100870BC + 9 * v4); /*0x100870aa*/
LABEL_79:
if ( v13 != nullptr ) /*0x100870b3*/
v13(); /*0x100870bc*/
return; /*0x100870c8*/
case 10: /*0x10086f05*/
case 11: /*0x10086f05*/
case 17: /*0x10086f05*/
case 21: /*0x10086f05*/
v14 = 0; /*0x100870c9*/
if ( dword_1076F804[0] == v5 && dword_1076F808[0] == v4 ) /*0x100870d9*/
{
v2 = 0; /*0x100870db*/
LABEL_99:
v14 = 1; /*0x10087150*/
goto LABEL_100; /*0x10087150*/
}
if ( dword_1076F830 == v5 && dword_1076F834 == v4 ) /*0x100870ed*/
{
v2 = 1; /*0x100870ef*/
goto LABEL_99; /*0x100870f4*/
}
if ( dword_1076F85C == v5 && dword_1076F860 == v4 ) /*0x10087104*/
{
v2 = 2; /*0x10087106*/
goto LABEL_99; /*0x1008710b*/
}
if ( dword_1076F888 == v5 && dword_1076F88C == v4 ) /*0x1008711b*/
{
v2 = 3; /*0x1008711d*/
goto LABEL_99; /*0x10087122*/
}
if ( dword_1076F8B4 == v5 && dword_1076F8B8 == v4 ) /*0x10087132*/
{
v2 = 4; /*0x10087134*/
goto LABEL_99; /*0x10087139*/
}
if ( dword_1076F8E0 == v5 && dword_1076F8E4 == v4 ) /*0x10087149*/
{
v2 = 5; /*0x1008714b*/
goto LABEL_99; /*0x1008714b*/
}
LABEL_100:
if ( a2 == 127 || a2 == 120 || a2 == 119 ) /*0x10087162*/
{
dword_1076F80C[11 * v2] = 3; /*0x10087183*/
}
else if ( a2 == 124 && dword_1076F828[11 * v2] == 0 ) /*0x10087176*/
{
return; /*0x10087176*/
}
if ( v14 == 1 ) /*0x10087190*/
{
v15 = (void (__cdecl *)(int, int, int))*(&off_1076F810 + 11 * v2); /*0x1008719b*/
if ( v15 != nullptr ) /*0x100871a3*/
v15(a1: v2, a2: v6, a3: v7); /*0x100871ac*/
}
break; /*0x100871b8*/
case 18: /*0x10086f05*/
if ( a2 == 127 ) /*0x100871bc*/
{
dword_1076F914[12 * v4] = 3; /*0x100871c4*/
}
else if ( a2 == 124 && dword_1076F934[12 * v4] == 0 ) /*0x100871e3*/
{
return; /*0x100871e3*/
}
v16 = (void (__cdecl *)(unsigned int, int, int))*(&off_1076F918 + 12 * v4); /*0x100871ef*/
if ( v16 != nullptr ) /*0x100871f7*/
v16(a1: v4 - 1, a2: v6, a3: v7); /*0x10087201*/
return; /*0x1008720d*/
case 19: /*0x10086f05*/
if ( a2 == 127 ) /*0x10087211*/
dword_1076F9A4[83 * v4] = 3; /*0x1008721d*/
return; /*0x1008722e*/
case 20: /*0x10086f05*/
v13 = (void (__cdecl *)())*(&off_1076FC40 + 9 * v4); /*0x10087232*/
goto LABEL_79; /*0x10087239*/
default:
return;
}
}
