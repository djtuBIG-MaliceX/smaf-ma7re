// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3D30
// address: 0x101e3d30
// end: 0x101e3e24
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E3D30@<eax>(_DWORD *a1@<edi>)
{
_BYTE *v1; // ebp
char v2; // al
char v3; // al
int v4; // eax
unsigned int v6; // ebx
int v7; // esi
int v8; // eax
int v9; // esi
char v10; // [esp+7h] [ebp-9h]
int v11; // [esp+8h] [ebp-8h] BYREF
unsigned int v12; // [esp+Ch] [ebp-4h] BYREF

v1 = (_BYTE *)*a1; /*0x101e3d34*/
if ( *(_BYTE *)*a1 != 0 ) /*0x101e3d3a*/
return -20; /*0x101e3d3a*/
if ( v1[1] != 0 ) /*0x101e3d41*/
return -20; /*0x101e3d41*/
v2 = v1[2]; /*0x101e3d43*/
if ( v2 != 16 && v2 != 17 ) /*0x101e3d4c*/
return -20; /*0x101e3d4c*/
if ( (v1[3] & 0xF0) != 0 ) /*0x101e3d52*/
return -20; /*0x101e3d52*/
v3 = v1[4]; /*0x101e3d54*/
if ( v3 != v1[5] ) /*0x101e3d5a*/
return -20; /*0x101e3d5a*/
v4 = sub_1003D7F0(a1: v3); /*0x101e3d5c*/
if ( v4 == -1 ) /*0x101e3d64*/
return -20; /*0x101e3d66*/
v6 = a1[1]; /*0x101e3d71*/
a1[13] = v4; /*0x101e3d78*/
v7 = 6; /*0x101e3d7b*/
v10 = -1; /*0x101e3d80*/
if ( v6 <= 0xE ) /*0x101e3d85*/
{
LABEL_20:
if ( a1[6] != 0 && a1[7] != 0 && v10 != -1 ) /*0x101e3e01*/
return 0; /*0x101e3e05*/
else
return -22; /*0x101e3e1a*/
}
else
{
while ( 1 ) /*0x101e3d9c*/
{
v8 = sub_1020D680(a1: &v1[v7], a2: v6 - v7, a3: 4, a4: &v11, a5: &v12); /*0x101e3d9c*/
if ( v8 < 0 ) /*0x101e3da6*/
return -20; /*0x101e3e0e*/
v9 = v7 + 8; /*0x101e3dac*/
if ( v11 == 64 ) /*0x101e3db2*/
{
a1[2] = &v1[v9]; /*0x101e3ddf*/
a1[3] = v8; /*0x101e3de2*/
}
else if ( v11 == 66 ) /*0x101e3db7*/
{
a1[6] = &v1[v9]; /*0x101e3dd4*/
a1[7] = v8; /*0x101e3dd7*/
}
else if ( v11 == 67 && v12 != 0 && v12 <= 0x3E ) /*0x101e3dc8*/
{
v10 = 1; /*0x101e3dca*/
}
v7 = v8 + v9; /*0x101e3de5*/
if ( v6 <= v7 + 8 ) /*0x101e3dec*/
goto LABEL_20; /*0x101e3dec*/
}
}
}
