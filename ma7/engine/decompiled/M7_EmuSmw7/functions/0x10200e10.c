// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200E10
// address: 0x10200e10
// end: 0x10200ee3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10200E10(_BYTE *a1)
{
char v2; // cl
int v3; // ecx
_BYTE *v4; // edx
char v5; // cl
char v6; // cl
int v7; // ebx
unsigned __int8 v8; // cl

if ( a1 == nullptr || *a1 == 0 ) /*0x10200e1e*/
return -2; /*0x10200e25*/
v2 = *a1 - 1; /*0x10200e29*/
*a1 = v2; /*0x10200e2e*/
if ( (v2 & 0x7F) != 0 ) /*0x10200e30*/
return 0; /*0x10200e35*/
v3 = (unsigned __int8)a1[24]; /*0x10200e36*/
a1[24] = 4; /*0x10200e3d*/
a1[44] = 4; /*0x10200e40*/
*a1 = 0; /*0x10200e43*/
v4 = (_BYTE *)dword_10A6FB48; /*0x10200e45*/
if ( *(_BYTE *)(dword_10A6FB48 + v3 + 5163) == 1 ) /*0x10200e57*/
{
if ( v3 != 0 ) /*0x10200e5b*/
{
if ( v3 != 2 ) /*0x10200e60*/
return -2; /*0x10200e6b*/
v5 = *(_BYTE *)(dword_10A6FB48 + 5167); /*0x10200e6c*/
if ( (v5 & 0xC) == 0xC ) /*0x10200e7a*/
{
*(_BYTE *)(dword_10A6FB48 + 5165) = 0; /*0x10200e7c*/
v4[5166] = 0; /*0x10200e82*/
v4[5167] = v5 & 3; /*0x10200e8e*/
return 0; /*0x10200e95*/
}
}
else
{
v6 = *(_BYTE *)(dword_10A6FB48 + 5167); /*0x10200e96*/
if ( (v6 & 3) == 3 ) /*0x10200ea4*/
{
*(_BYTE *)(dword_10A6FB48 + 5163) = 0; /*0x10200ea6*/
v4[5164] = 0; /*0x10200eac*/
v4[5167] = v6 & 0xC; /*0x10200eb8*/
return 0; /*0x10200ebf*/
}
}
}
else
{
v7 = 1 << v3; /*0x10200ec0*/
v8 = *(_BYTE *)(dword_10A6FB48 + 5167); /*0x10200ec2*/
if ( (v8 & (unsigned __int8)v7) != 0 ) /*0x10200eca*/
{
*(_BYTE *)(dword_10A6FB48 + 5167) = v8 & ~(_BYTE)v7; /*0x10200ed0*/
return 0; /*0x10200eda*/
}
}
return -1; /*0x10200e25*/
}
