// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E2E90
// address: 0x101e2e90
// end: 0x101e2f7e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E2E90@<eax>(int *a1@<eax>, _DWORD *a2@<ecx>)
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

v3 = a1[7]; /*0x101e2e94*/
if ( v3 < a1[8] ) /*0x101e2e9a*/
{
v5 = a1[5]; /*0x101e2eb8*/
v6 = a1[12]; /*0x101e2ebd*/
v7 = *(unsigned __int8 *)(v6 + v5); /*0x101e2ec0*/
v8 = v5 + 1; /*0x101e2ec4*/
v14 = v8; /*0x101e2ec7*/
if ( (v7 & 0x80u) != 0 ) /*0x101e2ecb*/
{
v7 = *(unsigned __int8 *)(v6 + v8) + (((v7 & 0x7F) + 1) << 7); /*0x101e2ed8*/
v14 = v8 + 1; /*0x101e2edb*/
}
v9 = a1[6]; /*0x101e2edf*/
if ( v9 != 0 ) /*0x101e2ee4*/
{
v7 = v9 & 0x7FFFFFFF; /*0x101e2eeb*/
a1[6] = 0; /*0x101e2eed*/
}
v10 = (v7 * a1[3] + v3 * a1[3] % a1[4]) / a1[4]; /*0x101e2f0d*/
if ( a2 != nullptr ) /*0x101e2f13*/
{
*a2 = 27; /*0x101e2f15*/
a2[1] = v10; /*0x101e2f1b*/
a2[2] = 0; /*0x101e2f1e*/
a2[3] = 0; /*0x101e2f21*/
a2[4] = 0; /*0x101e2f24*/
}
v11 = a1[12]; /*0x101e2f2e*/
v12 = v7 + a1[7]; /*0x101e2f31*/
a1[5] = v14; /*0x101e2f33*/
a1[7] = v12; /*0x101e2f36*/
v13 = *(unsigned __int8 *)(v14 + v11); /*0x101e2f39*/
a1[5] = v14 + 1; /*0x101e2f40*/
if ( v13 != 0 ) /*0x101e2f49*/
{
if ( v13 == 255 ) /*0x101e2f50*/
{
sub_101E2C20(a1: a2, a2: a1); /*0x101e2f64*/
return 1; /*0x101e2f69*/
}
else
{
return sub_101E2C90(a1: v13, a2, a3: a1); /*0x101e2f54*/
}
}
else
{
sub_101E2960(result: a1, a2); /*0x101e2f72*/
return 1; /*0x101e2f77*/
}
}
else
{
a2[1] = 0; /*0x101e2e9e*/
a2[2] = 0; /*0x101e2ea1*/
a2[3] = 0; /*0x101e2ea4*/
a2[4] = 0; /*0x101e2ea7*/
*a2 = 18; /*0x101e2eaa*/
return 1; /*0x101e2eb0*/
}
}
