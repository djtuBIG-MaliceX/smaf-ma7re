// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A4CD0
// address: 0x100a4cd0
// end: 0x100a4dbe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A4CD0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<ecx>)
{
unsigned int v3; // edx
int v5; // eax
int v6; // edi
int v7; // ebx
int v8; // eax
int v9; // eax
unsigned int v10; // eax
int v11; // eax
int v12; // edi
int v13; // eax
__int64 v14; // rax
int v15; // [esp+4h] [ebp-4h]

v3 = a1[7]; /*0x100a4cd4*/
if ( v3 < a1[8] ) /*0x100a4cda*/
{
v5 = a1[5]; /*0x100a4cf8*/
v6 = a1[12]; /*0x100a4cfd*/
v7 = *(unsigned __int8 *)(v6 + v5); /*0x100a4d00*/
v8 = v5 + 1; /*0x100a4d04*/
v15 = v8; /*0x100a4d07*/
if ( (v7 & 0x80u) != 0 ) /*0x100a4d0b*/
{
v7 = *(unsigned __int8 *)(v6 + v8) + (((v7 & 0x7F) + 1) << 7); /*0x100a4d18*/
v15 = v8 + 1; /*0x100a4d1b*/
}
v9 = a1[6]; /*0x100a4d1f*/
if ( v9 != 0 ) /*0x100a4d24*/
{
v7 = v9 & 0x7FFFFFFF; /*0x100a4d2b*/
a1[6] = 0; /*0x100a4d2d*/
}
v10 = (v7 * a1[3] + v3 * a1[3] % a1[4]) / a1[4]; /*0x100a4d4d*/
if ( a2 != nullptr ) /*0x100a4d53*/
{
*a2 = 27; /*0x100a4d55*/
a2[1] = v10; /*0x100a4d5b*/
a2[2] = 0; /*0x100a4d5e*/
a2[3] = 0; /*0x100a4d61*/
a2[4] = 0; /*0x100a4d64*/
}
v11 = a1[12]; /*0x100a4d6e*/
v12 = v7 + a1[7]; /*0x100a4d71*/
a1[5] = v15; /*0x100a4d73*/
a1[7] = v12; /*0x100a4d76*/
v13 = *(unsigned __int8 *)(v15 + v11); /*0x100a4d79*/
a1[5] = v15 + 1; /*0x100a4d80*/
if ( v13 != 0 ) /*0x100a4d89*/
{
if ( v13 == 255 ) /*0x100a4d90*/
{
sub_100A4C60(a1: a2, a2: a1); /*0x100a4da4*/
return 1; /*0x100a4da9*/
}
else
{
return sub_101E2C90(); /*0x100a4d94*/
}
}
else
{
LODWORD(v14) = a1; /*0x100a4db0*/
HIDWORD(v14) = v15 + 1; /*0x100a4d7d*/
sub_100A49A0(a1: v14, a2); /*0x100a4db2*/
return 1; /*0x100a4db7*/
}
}
else
{
a2[1] = 0; /*0x100a4cde*/
a2[2] = 0; /*0x100a4ce1*/
a2[3] = 0; /*0x100a4ce4*/
a2[4] = 0; /*0x100a4ce7*/
*a2 = 18; /*0x100a4cea*/
return 1; /*0x100a4cf0*/
}
}
