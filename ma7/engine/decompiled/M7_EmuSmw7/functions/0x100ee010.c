// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EE010
// address: 0x100ee010
// end: 0x100ee5bd
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100EE010(unsigned int a1, unsigned int a2)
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

v2 = 0; /*0x100ee01a*/
if ( a1 != 0 ) /*0x100ee01f*/
{
if ( a1 < 0x100 || a1 > 0x103 ) /*0x100ee039*/
{
if ( a1 < 0x200 || a1 > 0x203 ) /*0x100ee050*/
{
if ( a1 == 768 ) /*0x100ee05f*/
{
v3 = 4; /*0x100ee061*/
}
else if ( a1 < 0x400 || a1 > 0x401 ) /*0x100ee076*/
{
if ( a1 < 0x600 || a1 > 0x603 ) /*0x100ee08d*/
{
if ( a1 == 1792 ) /*0x100ee09c*/
{
v3 = 8; /*0x100ee09e*/
}
else
{
if ( a1 != 2048 ) /*0x100ee0ab*/
return; /*0x100ee0ab*/
v3 = 9; /*0x100ee0b1*/
}
}
else
{
v3 = 7; /*0x100ee08f*/
}
}
else
{
v3 = 5; /*0x100ee078*/
}
}
else
{
v3 = 3; /*0x100ee052*/
}
}
else
{
v3 = 2; /*0x100ee03b*/
}
}
else
{
v3 = 1; /*0x100ee021*/
}
v4 = (a1 & 0xF) + 1; /*0x100ee0b9*/
if ( v4 > 4 ) /*0x100ee0bd*/
return; /*0x100ee0bd*/
v5 = dword_10777718[4 * v3 + v3 + v4]; /*0x100ee0cf*/
if ( a2 > 0xF ) /*0x100ee0d6*/
{
switch ( a2 ) /*0x100ee0fb*/
{
case 0x11u: /*0x100ee0fb*/
v7 = 0; /*0x100ee131*/
v6 = 4; /*0x100ee133*/
v23 = 0; /*0x100ee138*/
goto LABEL_34; /*0x100ee13c*/
case 0x77u: /*0x100ee0fb*/
v7 = 1; /*0x100ee158*/
goto LABEL_33; /*0x100ee158*/
case 0x78u: /*0x100ee0fb*/
case 0x7Fu: /*0x100ee0fb*/
v7 = 0; /*0x100ee113*/
LABEL_33:
v6 = 2; /*0x100ee15d*/
v23 = -1; /*0x100ee162*/
goto LABEL_34; /*0x100ee162*/
case 0x7Au: /*0x100ee0fb*/
v7 = 0; /*0x100ee117*/
v6 = 8; /*0x100ee119*/
v23 = 0; /*0x100ee11e*/
goto LABEL_34; /*0x100ee122*/
case 0x7Bu: /*0x100ee0fb*/
v7 = 0; /*0x100ee124*/
v6 = 5; /*0x100ee126*/
v23 = 0; /*0x100ee12b*/
goto LABEL_34; /*0x100ee12f*/
case 0x7Cu: /*0x100ee0fb*/
v7 = 0; /*0x100ee14b*/
v6 = 7; /*0x100ee14d*/
v23 = 0; /*0x100ee152*/
goto LABEL_34; /*0x100ee156*/
case 0x7Du: /*0x100ee0fb*/
v7 = 0; /*0x100ee13e*/
v6 = 6; /*0x100ee140*/
v23 = 0; /*0x100ee145*/
goto LABEL_34; /*0x100ee149*/
case 0x7Eu: /*0x100ee0fb*/
v6 = 1; /*0x100ee102*/
v7 = 0; /*0x100ee107*/
v23 = -2; /*0x100ee109*/
goto LABEL_34; /*0x100ee111*/
default:
if ( (a2 & 0xFFFF0000) != 0x10000 ) /*0x100ee4ca*/
return; /*0x100ee4ca*/
v17 = 0; /*0x100ee4d0*/
v18 = 2; /*0x100ee4d2*/
v19 = dword_10777808; /*0x100ee4d7*/
break; /*0x100ee4d7*/
}
while ( 1 ) /*0x100ee4e0*/
{
if ( v17 == 0 ) /*0x100ee4e2*/
{
if ( *(v19 - 1) == v5 && *v19 == v4 ) /*0x100ee4eb*/
{
v2 = v18 - 2; /*0x100ee4ed*/
}
else if ( v19[10] == v5 && v19[11] == v4 ) /*0x100ee4fa*/
{
v2 = v18 - 1; /*0x100ee4fc*/
}
else if ( v19[21] == v5 && v19[22] == v4 ) /*0x100ee509*/
{
v2 = v18; /*0x100ee50b*/
}
else if ( v19[32] == v5 && v19[33] == v4 ) /*0x100ee51d*/
{
v2 = v18 + 1; /*0x100ee51f*/
}
else
{
if ( v19[43] != v5 || v19[44] != v4 ) /*0x100ee532*/
goto LABEL_138; /*0x100ee532*/
v2 = v18 + 2; /*0x100ee534*/
}
v17 = 1; /*0x100ee537*/
}
LABEL_138:
v18 += 5; /*0x100ee53c*/
v19 += 55; /*0x100ee542*/
if ( (unsigned int)(v18 - 2) > 9 ) /*0x100ee54b*/
{
if ( v17 == 1 ) /*0x100ee550*/
{
sub_100FD080(a1: dword_104305F0[4 * v5 + v5 + v4], a2: 256, a3: (unsigned __int16)a2, a4: (int)v24); /*0x100ee573*/
v20 = (void (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&off_1077782C + 11 * v2); /*0x100ee57b*/
if ( v20 != nullptr ) /*0x100ee59a*/
v20(a1: v24[0], a2: v24[2], a3: v24[3], a4: v24[4], a5: v24[1]); /*0x100ee5b0*/
}
return; /*0x100ee5b0*/
}
}
}
v6 = 3; /*0x100ee0d8*/
v7 = a2; /*0x100ee0dd*/
v23 = a2; /*0x100ee0df*/
LABEL_34:
v21 = v6; /*0x100ee170*/
v25 = v7; /*0x100ee174*/
switch ( v5 ) /*0x100ee185*/
{
case 1: /*0x100ee185*/
case 4: /*0x100ee185*/
case 5: /*0x100ee185*/
case 6: /*0x100ee185*/
case 7: /*0x100ee185*/
case 8: /*0x100ee185*/
case 12: /*0x100ee185*/
case 13: /*0x100ee185*/
case 14: /*0x100ee185*/
case 15: /*0x100ee185*/
case 16: /*0x100ee185*/
v8 = 0; /*0x100ee18c*/
v9 = 2; /*0x100ee18e*/
v10 = dword_10777808; /*0x100ee193*/
while ( 1 ) /*0x100ee198*/
{
if ( v8 == 0 ) /*0x100ee19a*/
{
if ( *(v10 - 1) == v5 && *v10 == v4 ) /*0x100ee1a3*/
{
v2 = v9 - 2; /*0x100ee1a5*/
}
else if ( v10[10] == v5 && v10[11] == v4 ) /*0x100ee1b2*/
{
v2 = v9 - 1; /*0x100ee1b4*/
}
else if ( v10[21] == v5 && v10[22] == v4 ) /*0x100ee1c1*/
{
v2 = v9; /*0x100ee1c3*/
}
else if ( v10[32] == v5 && v10[33] == v4 ) /*0x100ee1d5*/
{
v2 = v9 + 1; /*0x100ee1d7*/
}
else
{
if ( v10[43] != v5 || v10[44] != v4 ) /*0x100ee1ea*/
goto LABEL_53; /*0x100ee1ea*/
v2 = v9 + 2; /*0x100ee1ec*/
}
v8 = 1; /*0x100ee1ef*/
}
LABEL_53:
v9 += 5; /*0x100ee1f4*/
v10 += 55; /*0x100ee1fa*/
if ( (unsigned int)(v9 - 2) > 9 ) /*0x100ee203*/
{
if ( a2 == 127 ) /*0x100ee20c*/
{
dword_1077780C[11 * v2] = 3; /*0x100ee216*/
if ( v5 == 1 || v5 == 15 ) /*0x100ee225*/
sub_100E5790(); /*0x100ee227*/
goto LABEL_64; /*0x100ee22c*/
}
if ( a2 == 126 ) /*0x100ee231*/
{
if ( v5 == 1 || v5 == 15 ) /*0x100ee23b*/
{
sub_100E5790(); /*0x100ee23d*/
sub_100E56A0(a1: 0); /*0x100ee244*/
sub_100E5720(); /*0x100ee249*/
}
LABEL_64:
if ( v8 == 1 ) /*0x100ee26b*/
{
v11 = (void (__cdecl *)(int, int, int))*(&off_10777814 + 11 * v2); /*0x100ee276*/
if ( v11 != nullptr ) /*0x100ee27e*/
v11(a1: v2, a2: v21, a3: v25); /*0x100ee28f*/
}
}
else if ( a2 != 124 || dword_10777824[11 * v2] != 0 ) /*0x100ee262*/
{
goto LABEL_64; /*0x100ee262*/
}
return; /*0x100ee29b*/
}
}
case 2: /*0x100ee185*/
v22 = v4 - 1; /*0x100ee2a2*/
if ( a2 == 127 ) /*0x100ee2a6*/
dword_107779C4[8 * v4] = 2; /*0x100ee2ad*/
v12 = (void (__cdecl *)(unsigned int *))*(&off_107779C8 + 8 * v4); /*0x100ee2ba*/
if ( v12 != nullptr ) /*0x100ee2c2*/
v12(a1: &v22); /*0x100ee2cd*/
return; /*0x100ee2d9*/
case 3: /*0x100ee185*/
if ( a2 == 127 ) /*0x100ee2dd*/
dword_10777A64[7 * v4] = 3; /*0x100ee2e4*/
v13 = (void (__cdecl *)())*(&off_10777A68 + 7 * v4); /*0x100ee2f3*/
goto LABEL_79; /*0x100ee2f9*/
case 9: /*0x100ee185*/
if ( a2 == 127 ) /*0x100ee2fe*/
{
dword_10777A9C[9 * v4] = 3; /*0x100ee303*/
}
else if ( a2 == 124 && dword_10777AB0[9 * v4] == 0 ) /*0x100ee321*/
{
return; /*0x100ee321*/
}
v13 = (void (__cdecl *)())*(&funcs_100EE33C + 9 * v4); /*0x100ee32a*/
LABEL_79:
if ( v13 != nullptr ) /*0x100ee333*/
v13(); /*0x100ee33c*/
return; /*0x100ee348*/
case 10: /*0x100ee185*/
case 11: /*0x100ee185*/
case 17: /*0x100ee185*/
case 21: /*0x100ee185*/
v14 = 0; /*0x100ee349*/
if ( dword_10777ADC[0] == v5 && dword_10777AE0[0] == v4 ) /*0x100ee359*/
{
v2 = 0; /*0x100ee35b*/
LABEL_99:
v14 = 1; /*0x100ee3d0*/
goto LABEL_100; /*0x100ee3d0*/
}
if ( dword_10777B08 == v5 && dword_10777B0C == v4 ) /*0x100ee36d*/
{
v2 = 1; /*0x100ee36f*/
goto LABEL_99; /*0x100ee374*/
}
if ( dword_10777B34 == v5 && dword_10777B38 == v4 ) /*0x100ee384*/
{
v2 = 2; /*0x100ee386*/
goto LABEL_99; /*0x100ee38b*/
}
if ( dword_10777B60 == v5 && dword_10777B64 == v4 ) /*0x100ee39b*/
{
v2 = 3; /*0x100ee39d*/
goto LABEL_99; /*0x100ee3a2*/
}
if ( dword_10777B8C == v5 && dword_10777B90 == v4 ) /*0x100ee3b2*/
{
v2 = 4; /*0x100ee3b4*/
goto LABEL_99; /*0x100ee3b9*/
}
if ( dword_10777BB8 == v5 && dword_10777BBC == v4 ) /*0x100ee3c9*/
{
v2 = 5; /*0x100ee3cb*/
goto LABEL_99; /*0x100ee3cb*/
}
LABEL_100:
if ( a2 == 127 || a2 == 120 || a2 == 119 ) /*0x100ee3e2*/
{
dword_10777AE4[11 * v2] = 3; /*0x100ee403*/
}
else if ( a2 == 124 && dword_10777B00[11 * v2] == 0 ) /*0x100ee3f6*/
{
return; /*0x100ee3f6*/
}
if ( v14 == 1 ) /*0x100ee410*/
{
v15 = (void (__cdecl *)(int, int, int))*(&off_10777AE8 + 11 * v2); /*0x100ee41b*/
if ( v15 != nullptr ) /*0x100ee423*/
v15(a1: v2, a2: v6, a3: v7); /*0x100ee42c*/
}
break; /*0x100ee438*/
case 18: /*0x100ee185*/
if ( a2 == 127 ) /*0x100ee43c*/
{
dword_10777BEC[12 * v4] = 3; /*0x100ee444*/
}
else if ( a2 == 124 && dword_10777C0C[12 * v4] == 0 ) /*0x100ee463*/
{
return; /*0x100ee463*/
}
v16 = (void (__cdecl *)(unsigned int, int, int))*(&off_10777BF0 + 12 * v4); /*0x100ee46f*/
if ( v16 != nullptr ) /*0x100ee477*/
v16(a1: v4 - 1, a2: v6, a3: v7); /*0x100ee481*/
return; /*0x100ee48d*/
case 19: /*0x100ee185*/
if ( a2 == 127 ) /*0x100ee491*/
dword_10777C7C[83 * v4] = 3; /*0x100ee49d*/
return; /*0x100ee4ae*/
case 20: /*0x100ee185*/
v13 = (void (__cdecl *)())*(&off_10777F18 + 9 * v4); /*0x100ee4b2*/
goto LABEL_79; /*0x100ee4b9*/
default:
return;
}
}
