// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248EC0
// address: 0x10248ec0
// end: 0x10248fae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10248EC0@<eax>(int *a1@<eax>, _DWORD *a2@<ecx>)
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
unsigned int v13; // eax
int v14; // [esp+4h] [ebp-4h]

v3 = a1[7]; /*0x10248ec4*/
if ( v3 < a1[8] ) /*0x10248eca*/
{
v5 = a1[5]; /*0x10248ee8*/
v6 = a1[12]; /*0x10248eed*/
v7 = *(unsigned __int8 *)(v6 + v5); /*0x10248ef0*/
v8 = v5 + 1; /*0x10248ef4*/
v14 = v8; /*0x10248ef7*/
if ( (v7 & 0x80u) != 0 ) /*0x10248efb*/
{
v7 = *(unsigned __int8 *)(v6 + v8) + (((v7 & 0x7F) + 1) << 7); /*0x10248f08*/
v14 = v8 + 1; /*0x10248f0b*/
}
v9 = a1[6]; /*0x10248f0f*/
if ( v9 != 0 ) /*0x10248f14*/
{
v7 = v9 & 0x7FFFFFFF; /*0x10248f1b*/
a1[6] = 0; /*0x10248f1d*/
}
v10 = (v7 * a1[3] + v3 * a1[3] % a1[4]) / a1[4]; /*0x10248f3d*/
if ( a2 != nullptr ) /*0x10248f43*/
{
*a2 = 27; /*0x10248f45*/
a2[1] = v10; /*0x10248f4b*/
a2[2] = 0; /*0x10248f4e*/
a2[3] = 0; /*0x10248f51*/
a2[4] = 0; /*0x10248f54*/
}
v11 = a1[12]; /*0x10248f5e*/
v12 = v7 + a1[7]; /*0x10248f61*/
a1[5] = v14; /*0x10248f63*/
a1[7] = v12; /*0x10248f66*/
v13 = *(unsigned __int8 *)(v14 + v11); /*0x10248f69*/
a1[5] = v14 + 1; /*0x10248f70*/
if ( v13 != 0 ) /*0x10248f79*/
{
if ( v13 == 255 ) /*0x10248f80*/
{
sub_10248E50(a1: a2, a2: a1); /*0x10248f94*/
return 1; /*0x10248f99*/
}
else
{
return sub_101E2C90(a1: v13, a2, a3: a1); /*0x10248f84*/
}
}
else
{
sub_10248B90(result: a1, a2); /*0x10248fa2*/
return 1; /*0x10248fa7*/
}
}
else
{
a2[1] = 0; /*0x10248ece*/
a2[2] = 0; /*0x10248ed1*/
a2[3] = 0; /*0x10248ed4*/
a2[4] = 0; /*0x10248ed7*/
*a2 = 18; /*0x10248eda*/
return 1; /*0x10248ee0*/
}
}
