// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010C300
// address: 0x1010c300
// end: 0x1010c3ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010C300@<eax>(int *a1@<eax>, _DWORD *a2@<ecx>)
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
int v14; // [esp+4h] [ebp-4h]

v3 = a1[7]; /*0x1010c304*/
if ( v3 < a1[8] ) /*0x1010c30a*/
{
v5 = a1[5]; /*0x1010c328*/
v6 = a1[12]; /*0x1010c32d*/
v7 = *(unsigned __int8 *)(v6 + v5); /*0x1010c330*/
v8 = v5 + 1; /*0x1010c334*/
v14 = v8; /*0x1010c337*/
if ( (v7 & 0x80u) != 0 ) /*0x1010c33b*/
{
v7 = *(unsigned __int8 *)(v6 + v8) + (((v7 & 0x7F) + 1) << 7); /*0x1010c348*/
v14 = v8 + 1; /*0x1010c34b*/
}
v9 = a1[6]; /*0x1010c34f*/
if ( v9 != 0 ) /*0x1010c354*/
{
v7 = v9 & 0x7FFFFFFF; /*0x1010c35b*/
a1[6] = 0; /*0x1010c35d*/
}
v10 = (v7 * a1[3] + v3 * a1[3] % a1[4]) / a1[4]; /*0x1010c37d*/
if ( a2 != nullptr ) /*0x1010c383*/
{
*a2 = 27; /*0x1010c385*/
a2[1] = v10; /*0x1010c38b*/
a2[2] = 0; /*0x1010c38e*/
a2[3] = 0; /*0x1010c391*/
a2[4] = 0; /*0x1010c394*/
}
v11 = a1[12]; /*0x1010c39e*/
v12 = v7 + a1[7]; /*0x1010c3a1*/
a1[5] = v14; /*0x1010c3a3*/
a1[7] = v12; /*0x1010c3a6*/
v13 = *(unsigned __int8 *)(v14 + v11); /*0x1010c3a9*/
a1[5] = v14 + 1; /*0x1010c3b0*/
if ( v13 != 0 ) /*0x1010c3b9*/
{
if ( v13 == 255 ) /*0x1010c3c0*/
{
sub_1010C290(a1: a2, a2: a1); /*0x1010c3d4*/
return 1; /*0x1010c3d9*/
}
else
{
return sub_101E2C90(); /*0x1010c3c4*/
}
}
else
{
sub_1010BE30(result: a1, a2); /*0x1010c3e2*/
return 1; /*0x1010c3e7*/
}
}
else
{
a2[1] = 0; /*0x1010c30e*/
a2[2] = 0; /*0x1010c311*/
a2[3] = 0; /*0x1010c314*/
a2[4] = 0; /*0x1010c317*/
*a2 = 18; /*0x1010c31a*/
return 1; /*0x1010c320*/
}
}
