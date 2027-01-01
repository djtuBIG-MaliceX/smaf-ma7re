// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3D30
// address: 0x100a3d30
// end: 0x100a3dd2
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100A3D30@<eax>(unsigned int a1@<edi>, int a2@<esi>)
{
unsigned int v2; // ecx
unsigned int result; // eax
int v4; // edx
unsigned int v5; // ecx
int v6; // edx
unsigned int v7; // ecx
bool v8; // zf
int v9; // edx
int v10; // edx

v2 = 0; /*0x100a3d30*/
result = 0; /*0x100a3d32*/
if ( a1 == 0 ) /*0x100a3d37*/
return -22; /*0x100a3dbc*/
do /*0x100a3daf*/
{
if ( a1 < v2 + 2 ) /*0x100a3d45*/
return -19; /*0x100a3d45*/
v4 = *(unsigned __int8 *)(v2 + a2); /*0x100a3d47*/
v5 = v2 + 1; /*0x100a3d4b*/
if ( (v4 & 0x80u) != 0 ) /*0x100a3d4e*/
{
v4 = *(unsigned __int8 *)(v5 + a2) + (((v4 & 0x7F) + 1) << 7); /*0x100a3d5b*/
++v5; /*0x100a3d5d*/
}
result += v4; /*0x100a3d5e*/
if ( a1 < v5 + 2 ) /*0x100a3d65*/
return -19; /*0x100a3dc3*/
v6 = *(unsigned __int8 *)(v5 + a2); /*0x100a3d67*/
v7 = v5 + 1; /*0x100a3d6b*/
if ( v6 != 0 ) /*0x100a3d6e*/
{
v8 = v6 == 255; /*0x100a3d70*/
v9 = *(unsigned __int8 *)(v7 + a2); /*0x100a3d76*/
if ( v8 ) /*0x100a3d7a*/
{
v2 = v7 + 1; /*0x100a3d83*/
if ( v9 != 240 ) /*0x100a3d8a*/
continue; /*0x100a3d8a*/
if ( a1 < v2 + 1 ) /*0x100a3d91*/
return -19; /*0x100a3d91*/
v2 += 1 + *(unsigned __int8 *)(v2 + a2); /*0x100a3d97*/
goto LABEL_15; /*0x100a3d99*/
}
v2 = v7 + 1; /*0x100a3d7c*/
if ( (v9 & 0x80u) == 0 ) /*0x100a3d7f*/
continue; /*0x100a3d7f*/
}
else
{
v10 = *(_BYTE *)(v7 + a2) & 0x30; /*0x100a3d9f*/
v2 = v7 + 1; /*0x100a3da2*/
if ( (_BYTE)v10 != 48 ) /*0x100a3da6*/
continue; /*0x100a3da6*/
}
++v2; /*0x100a3da8*/
LABEL_15:
if ( a1 < v2 ) /*0x100a3dab*/
return -19; /*0x100a3dab*/
}
while ( v2 < a1 ); /*0x100a3daf*/
if ( result <= 1 ) /*0x100a3db4*/
return -22; /*0x100a3db4*/
if ( result > 0x7FFFFFF ) /*0x100a3dc9*/
return -23; /*0x100a3dcb*/
return result; /*0x100a3dbb*/
}
