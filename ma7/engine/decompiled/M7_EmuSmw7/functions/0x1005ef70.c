// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005EF70
// address: 0x1005ef70
// end: 0x1005f02e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005EF70@<eax>(int a1@<eax>, unsigned int a2@<ecx>, char a3, int a4)
{
int v6; // eax
int v7; // eax
int v8; // esi
char v9; // bl
int v10; // esi
unsigned int v11; // esi

if ( a2 > 0x7F ) /*0x1005ef7a*/
return -1; /*0x1005ef7c*/
v6 = dword_1076D8B0 + a4; /*0x1005ef8c*/
if ( dword_1076D8B0 + a4 > 69300 ) /*0x1005ef93*/
{
if ( v6 >= -69300 ) /*0x1005efa3*/
v6 = 69300; /*0x1005efac*/
else
v6 = -69300; /*0x1005efa5*/
}
else if ( v6 < -69300 ) /*0x1005ef9a*/
{
v6 = -69300; /*0x1005efa5*/
}
v7 = v6 + 0x2000; /*0x1005efb1*/
if ( v7 <= 0x3FFF ) /*0x1005efbb*/
{
if ( v7 < 0 ) /*0x1005efc6*/
v7 = 0; /*0x1005efc8*/
}
else
{
v7 = 0x3FFF; /*0x1005efbd*/
}
if ( a2 != 0 ) /*0x1005efcd*/
{
v8 = a1 + 2 * a2; /*0x1005efcf*/
v9 = *(_BYTE *)(v8 + a2 + 266); /*0x1005efd2*/
v10 = a2 + v8; /*0x1005efd9*/
if ( v9 == a3 && (*(unsigned __int8 *)(v10 + 268) << 7) + *(unsigned __int8 *)(a2 + a1 + 2 * a2 + 178 + 89) == v7 ) /*0x1005eff9*/
return -1; /*0x1005effd*/
}
v11 = a2 + a1 + 2 * a2; /*0x1005f005*/
*(_BYTE *)(v11 + 269) = a3; /*0x1005f007*/
*(_BYTE *)(v11 + 271) = ((unsigned int)v7 >> 7) & 0x7F; /*0x1005f01c*/
*(_BYTE *)(a2 + a1 + 2 * a2 + 180 + 90) = v7 & 0x7F; /*0x1005f026*/
return 0; /*0x1005ef7f*/
}
