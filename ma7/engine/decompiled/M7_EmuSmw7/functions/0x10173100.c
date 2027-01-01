// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173100
// address: 0x10173100
// end: 0x101731ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10173100@<eax>(int *a1@<eax>, _DWORD *a2@<ecx>)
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

v3 = a1[7]; /*0x10173104*/
if ( v3 < a1[8] ) /*0x1017310a*/
{
v5 = a1[5]; /*0x10173128*/
v6 = a1[12]; /*0x1017312d*/
v7 = *(unsigned __int8 *)(v6 + v5); /*0x10173130*/
v8 = v5 + 1; /*0x10173134*/
v14 = v8; /*0x10173137*/
if ( (v7 & 0x80u) != 0 ) /*0x1017313b*/
{
v7 = *(unsigned __int8 *)(v6 + v8) + (((v7 & 0x7F) + 1) << 7); /*0x10173148*/
v14 = v8 + 1; /*0x1017314b*/
}
v9 = a1[6]; /*0x1017314f*/
if ( v9 != 0 ) /*0x10173154*/
{
v7 = v9 & 0x7FFFFFFF; /*0x1017315b*/
a1[6] = 0; /*0x1017315d*/
}
v10 = (v7 * a1[3] + v3 * a1[3] % a1[4]) / a1[4]; /*0x1017317d*/
if ( a2 != nullptr ) /*0x10173183*/
{
*a2 = 27; /*0x10173185*/
a2[1] = v10; /*0x1017318b*/
a2[2] = 0; /*0x1017318e*/
a2[3] = 0; /*0x10173191*/
a2[4] = 0; /*0x10173194*/
}
v11 = a1[12]; /*0x1017319e*/
v12 = v7 + a1[7]; /*0x101731a1*/
a1[5] = v14; /*0x101731a3*/
a1[7] = v12; /*0x101731a6*/
v13 = *(unsigned __int8 *)(v14 + v11); /*0x101731a9*/
a1[5] = v14 + 1; /*0x101731b0*/
if ( v13 != 0 ) /*0x101731b9*/
{
if ( v13 == 255 ) /*0x101731c0*/
{
sub_10173090(a1: a2, a2: a1); /*0x101731d4*/
return 1; /*0x101731d9*/
}
else
{
return sub_101E2C90(); /*0x101731c4*/
}
}
else
{
sub_10172DD0(result: a1, a2); /*0x101731e2*/
return 1; /*0x101731e7*/
}
}
else
{
a2[1] = 0; /*0x1017310e*/
a2[2] = 0; /*0x10173111*/
a2[3] = 0; /*0x10173114*/
a2[4] = 0; /*0x10173117*/
*a2 = 18; /*0x1017311a*/
return 1; /*0x10173120*/
}
}
