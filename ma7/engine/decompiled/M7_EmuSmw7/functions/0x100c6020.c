// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C6020
// address: 0x100c6020
// end: 0x100c60de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C6020@<eax>(int a1@<eax>, unsigned int a2@<ecx>, char a3, int a4)
{
int v6; // eax
int v7; // eax
int v8; // esi
char v9; // bl
int v10; // esi
unsigned int v11; // esi

if ( a2 > 0x7F ) /*0x100c602a*/
return -1; /*0x100c602c*/
v6 = dword_10775B88 + a4; /*0x100c603c*/
if ( dword_10775B88 + a4 > 69300 ) /*0x100c6043*/
{
if ( v6 >= -69300 ) /*0x100c6053*/
v6 = 69300; /*0x100c605c*/
else
v6 = -69300; /*0x100c6055*/
}
else if ( v6 < -69300 ) /*0x100c604a*/
{
v6 = -69300; /*0x100c6055*/
}
v7 = v6 + 0x2000; /*0x100c6061*/
if ( v7 <= 0x3FFF ) /*0x100c606b*/
{
if ( v7 < 0 ) /*0x100c6076*/
v7 = 0; /*0x100c6078*/
}
else
{
v7 = 0x3FFF; /*0x100c606d*/
}
if ( a2 != 0 ) /*0x100c607d*/
{
v8 = a1 + 2 * a2; /*0x100c607f*/
v9 = *(_BYTE *)(v8 + a2 + 266); /*0x100c6082*/
v10 = a2 + v8; /*0x100c6089*/
if ( v9 == a3 && (*(unsigned __int8 *)(v10 + 268) << 7) + *(unsigned __int8 *)(a2 + a1 + 2 * a2 + 178 + 89) == v7 ) /*0x100c60a9*/
return -1; /*0x100c60ad*/
}
v11 = a2 + a1 + 2 * a2; /*0x100c60b5*/
*(_BYTE *)(v11 + 269) = a3; /*0x100c60b7*/
*(_BYTE *)(v11 + 271) = ((unsigned int)v7 >> 7) & 0x7F; /*0x100c60cc*/
*(_BYTE *)(a2 + a1 + 2 * a2 + 180 + 90) = v7 & 0x7F; /*0x100c60d6*/
return 0; /*0x100c602f*/
}
