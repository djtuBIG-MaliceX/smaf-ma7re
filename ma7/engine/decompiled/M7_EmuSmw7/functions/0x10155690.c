// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10155690
// address: 0x10155690
// end: 0x10155c3d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10155690(unsigned int a1, unsigned int a2)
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

v2 = 0; /*0x1015569a*/
if ( a1 != 0 ) /*0x1015569f*/
{
if ( a1 < 0x100 || a1 > 0x103 ) /*0x101556b9*/
{
if ( a1 < 0x200 || a1 > 0x203 ) /*0x101556d0*/
{
if ( a1 == 768 ) /*0x101556df*/
{
v3 = 4; /*0x101556e1*/
}
else if ( a1 < 0x400 || a1 > 0x401 ) /*0x101556f6*/
{
if ( a1 < 0x600 || a1 > 0x603 ) /*0x1015570d*/
{
if ( a1 == 1792 ) /*0x1015571c*/
{
v3 = 8; /*0x1015571e*/
}
else
{
if ( a1 != 2048 ) /*0x1015572b*/
return; /*0x1015572b*/
v3 = 9; /*0x10155731*/
}
}
else
{
v3 = 7; /*0x1015570f*/
}
}
else
{
v3 = 5; /*0x101556f8*/
}
}
else
{
v3 = 3; /*0x101556d2*/
}
}
else
{
v3 = 2; /*0x101556bb*/
}
}
else
{
v3 = 1; /*0x101556a1*/
}
v4 = (a1 & 0xF) + 1; /*0x10155739*/
if ( v4 > 4 ) /*0x1015573d*/
return; /*0x1015573d*/
v5 = dword_1077F9F0[4 * v3 + v3 + v4]; /*0x1015574f*/
if ( a2 > 0xF ) /*0x10155756*/
{
switch ( a2 ) /*0x1015577b*/
{
case 0x11u: /*0x1015577b*/
v7 = 0; /*0x101557b1*/
v6 = 4; /*0x101557b3*/
v23 = 0; /*0x101557b8*/
goto LABEL_34; /*0x101557bc*/
case 0x77u: /*0x1015577b*/
v7 = 1; /*0x101557d8*/
goto LABEL_33; /*0x101557d8*/
case 0x78u: /*0x1015577b*/
case 0x7Fu: /*0x1015577b*/
v7 = 0; /*0x10155793*/
LABEL_33:
v6 = 2; /*0x101557dd*/
v23 = -1; /*0x101557e2*/
goto LABEL_34; /*0x101557e2*/
case 0x7Au: /*0x1015577b*/
v7 = 0; /*0x10155797*/
v6 = 8; /*0x10155799*/
v23 = 0; /*0x1015579e*/
goto LABEL_34; /*0x101557a2*/
case 0x7Bu: /*0x1015577b*/
v7 = 0; /*0x101557a4*/
v6 = 5; /*0x101557a6*/
v23 = 0; /*0x101557ab*/
goto LABEL_34; /*0x101557af*/
case 0x7Cu: /*0x1015577b*/
v7 = 0; /*0x101557cb*/
v6 = 7; /*0x101557cd*/
v23 = 0; /*0x101557d2*/
goto LABEL_34; /*0x101557d6*/
case 0x7Du: /*0x1015577b*/
v7 = 0; /*0x101557be*/
v6 = 6; /*0x101557c0*/
v23 = 0; /*0x101557c5*/
goto LABEL_34; /*0x101557c9*/
case 0x7Eu: /*0x1015577b*/
v6 = 1; /*0x10155782*/
v7 = 0; /*0x10155787*/
v23 = -2; /*0x10155789*/
goto LABEL_34; /*0x10155791*/
default:
if ( (a2 & 0xFFFF0000) != 0x10000 ) /*0x10155b4a*/
return; /*0x10155b4a*/
v17 = 0; /*0x10155b50*/
v18 = 2; /*0x10155b52*/
v19 = dword_1077FAE0; /*0x10155b57*/
break; /*0x10155b57*/
}
while ( 1 ) /*0x10155b60*/
{
if ( v17 == 0 ) /*0x10155b62*/
{
if ( *(v19 - 1) == v5 && *v19 == v4 ) /*0x10155b6b*/
{
v2 = v18 - 2; /*0x10155b6d*/
}
else if ( v19[10] == v5 && v19[11] == v4 ) /*0x10155b7a*/
{
v2 = v18 - 1; /*0x10155b7c*/
}
else if ( v19[21] == v5 && v19[22] == v4 ) /*0x10155b89*/
{
v2 = v18; /*0x10155b8b*/
}
else if ( v19[32] == v5 && v19[33] == v4 ) /*0x10155b9d*/
{
v2 = v18 + 1; /*0x10155b9f*/
}
else
{
if ( v19[43] != v5 || v19[44] != v4 ) /*0x10155bb2*/
goto LABEL_138; /*0x10155bb2*/
v2 = v18 + 2; /*0x10155bb4*/
}
v17 = 1; /*0x10155bb7*/
}
LABEL_138:
v18 += 5; /*0x10155bbc*/
v19 += 55; /*0x10155bc2*/
if ( (unsigned int)(v18 - 2) > 9 ) /*0x10155bcb*/
{
if ( v17 == 1 ) /*0x10155bd0*/
{
sub_10164260(a1: dword_104FD1B8[4 * v5 + v5 + v4], a2: 256, a3: (unsigned __int16)a2, a4: (int)v24); /*0x10155bf3*/
v20 = (void (__cdecl *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))*(&off_1077FB04 + 11 * v2); /*0x10155bfb*/
if ( v20 != nullptr ) /*0x10155c1a*/
v20(a1: v24[0], a2: v24[2], a3: v24[3], a4: v24[4], a5: v24[1]); /*0x10155c30*/
}
return; /*0x10155c30*/
}
}
}
v6 = 3; /*0x10155758*/
v7 = a2; /*0x1015575d*/
v23 = a2; /*0x1015575f*/
LABEL_34:
v21 = v6; /*0x101557f0*/
v25 = v7; /*0x101557f4*/
switch ( v5 ) /*0x10155805*/
{
case 1: /*0x10155805*/
case 4: /*0x10155805*/
case 5: /*0x10155805*/
case 6: /*0x10155805*/
case 7: /*0x10155805*/
case 8: /*0x10155805*/
case 12: /*0x10155805*/
case 13: /*0x10155805*/
case 14: /*0x10155805*/
case 15: /*0x10155805*/
case 16: /*0x10155805*/
v8 = 0; /*0x1015580c*/
v9 = 2; /*0x1015580e*/
v10 = dword_1077FAE0; /*0x10155813*/
while ( 1 ) /*0x10155818*/
{
if ( v8 == 0 ) /*0x1015581a*/
{
if ( *(v10 - 1) == v5 && *v10 == v4 ) /*0x10155823*/
{
v2 = v9 - 2; /*0x10155825*/
}
else if ( v10[10] == v5 && v10[11] == v4 ) /*0x10155832*/
{
v2 = v9 - 1; /*0x10155834*/
}
else if ( v10[21] == v5 && v10[22] == v4 ) /*0x10155841*/
{
v2 = v9; /*0x10155843*/
}
else if ( v10[32] == v5 && v10[33] == v4 ) /*0x10155855*/
{
v2 = v9 + 1; /*0x10155857*/
}
else
{
if ( v10[43] != v5 || v10[44] != v4 ) /*0x1015586a*/
goto LABEL_53; /*0x1015586a*/
v2 = v9 + 2; /*0x1015586c*/
}
v8 = 1; /*0x1015586f*/
}
LABEL_53:
v9 += 5; /*0x10155874*/
v10 += 55; /*0x1015587a*/
if ( (unsigned int)(v9 - 2) > 9 ) /*0x10155883*/
{
if ( a2 == 127 ) /*0x1015588c*/
{
dword_1077FAE4[11 * v2] = 3; /*0x10155896*/
if ( v5 == 1 || v5 == 15 ) /*0x101558a5*/
sub_1014CE80(); /*0x101558a7*/
goto LABEL_64; /*0x101558ac*/
}
if ( a2 == 126 ) /*0x101558b1*/
{
if ( v5 == 1 || v5 == 15 ) /*0x101558bb*/
{
sub_1014CE80(); /*0x101558bd*/
sub_1014CD90(a1: 0); /*0x101558c4*/
sub_1014CE10(); /*0x101558c9*/
}
LABEL_64:
if ( v8 == 1 ) /*0x101558eb*/
{
v11 = (void (__cdecl *)(int, int, int))*(&off_1077FAEC + 11 * v2); /*0x101558f6*/
if ( v11 != nullptr ) /*0x101558fe*/
v11(a1: v2, a2: v21, a3: v25); /*0x1015590f*/
}
}
else if ( a2 != 124 || dword_1077FAFC[11 * v2] != 0 ) /*0x101558e2*/
{
goto LABEL_64; /*0x101558e2*/
}
return; /*0x1015591b*/
}
}
case 2: /*0x10155805*/
v22 = v4 - 1; /*0x10155922*/
if ( a2 == 127 ) /*0x10155926*/
dword_1077FC9C[8 * v4] = 2; /*0x1015592d*/
v12 = (void (__cdecl *)(unsigned int *))*(&off_1077FCA0 + 8 * v4); /*0x1015593a*/
if ( v12 != nullptr ) /*0x10155942*/
v12(a1: &v22); /*0x1015594d*/
return; /*0x10155959*/
case 3: /*0x10155805*/
if ( a2 == 127 ) /*0x1015595d*/
dword_1077FD3C[7 * v4] = 3; /*0x10155964*/
v13 = (void (__cdecl *)())*(&off_1077FD40 + 7 * v4); /*0x10155973*/
goto LABEL_79; /*0x10155979*/
case 9: /*0x10155805*/
if ( a2 == 127 ) /*0x1015597e*/
{
dword_1077FD74[9 * v4] = 3; /*0x10155983*/
}
else if ( a2 == 124 && dword_1077FD88[9 * v4] == 0 ) /*0x101559a1*/
{
return; /*0x101559a1*/
}
v13 = (void (__cdecl *)())*(&funcs_101559BC + 9 * v4); /*0x101559aa*/
LABEL_79:
if ( v13 != nullptr ) /*0x101559b3*/
v13(); /*0x101559bc*/
return; /*0x101559c8*/
case 10: /*0x10155805*/
case 11: /*0x10155805*/
case 17: /*0x10155805*/
case 21: /*0x10155805*/
v14 = 0; /*0x101559c9*/
if ( dword_1077FDB4[0] == v5 && dword_1077FDB8[0] == v4 ) /*0x101559d9*/
{
v2 = 0; /*0x101559db*/
LABEL_99:
v14 = 1; /*0x10155a50*/
goto LABEL_100; /*0x10155a50*/
}
if ( dword_1077FDE0 == v5 && dword_1077FDE4 == v4 ) /*0x101559ed*/
{
v2 = 1; /*0x101559ef*/
goto LABEL_99; /*0x101559f4*/
}
if ( dword_1077FE0C == v5 && dword_1077FE10 == v4 ) /*0x10155a04*/
{
v2 = 2; /*0x10155a06*/
goto LABEL_99; /*0x10155a0b*/
}
if ( dword_1077FE38 == v5 && dword_1077FE3C == v4 ) /*0x10155a1b*/
{
v2 = 3; /*0x10155a1d*/
goto LABEL_99; /*0x10155a22*/
}
if ( dword_1077FE64 == v5 && dword_1077FE68 == v4 ) /*0x10155a32*/
{
v2 = 4; /*0x10155a34*/
goto LABEL_99; /*0x10155a39*/
}
if ( dword_1077FE90 == v5 && dword_1077FE94 == v4 ) /*0x10155a49*/
{
v2 = 5; /*0x10155a4b*/
goto LABEL_99; /*0x10155a4b*/
}
LABEL_100:
if ( a2 == 127 || a2 == 120 || a2 == 119 ) /*0x10155a62*/
{
dword_1077FDBC[11 * v2] = 3; /*0x10155a83*/
}
else if ( a2 == 124 && dword_1077FDD8[11 * v2] == 0 ) /*0x10155a76*/
{
return; /*0x10155a76*/
}
if ( v14 == 1 ) /*0x10155a90*/
{
v15 = (void (__cdecl *)(int, int, int))*(&off_1077FDC0 + 11 * v2); /*0x10155a9b*/
if ( v15 != nullptr ) /*0x10155aa3*/
v15(a1: v2, a2: v6, a3: v7); /*0x10155aac*/
}
break; /*0x10155ab8*/
case 18: /*0x10155805*/
if ( a2 == 127 ) /*0x10155abc*/
{
dword_1077FEC4[12 * v4] = 3; /*0x10155ac4*/
}
else if ( a2 == 124 && dword_1077FEE4[12 * v4] == 0 ) /*0x10155ae3*/
{
return; /*0x10155ae3*/
}
v16 = (void (__cdecl *)(unsigned int, int, int))*(&off_1077FEC8 + 12 * v4); /*0x10155aef*/
if ( v16 != nullptr ) /*0x10155af7*/
v16(a1: v4 - 1, a2: v6, a3: v7); /*0x10155b01*/
return; /*0x10155b0d*/
case 19: /*0x10155805*/
if ( a2 == 127 ) /*0x10155b11*/
dword_1077FF54[83 * v4] = 3; /*0x10155b1d*/
return; /*0x10155b2e*/
case 20: /*0x10155805*/
v13 = (void (__cdecl *)())*(&off_107801F0 + 9 * v4); /*0x10155b32*/
goto LABEL_79; /*0x10155b39*/
default:
return;
}
}
