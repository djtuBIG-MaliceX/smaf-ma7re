// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10194650
// address: 0x10194650
// end: 0x1019470e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10194650@<eax>(int a1@<eax>, unsigned int a2@<ecx>, char a3, int a4)
{
int v6; // eax
int v7; // eax
int v8; // esi
char v9; // bl
int v10; // esi
unsigned int v11; // esi

if ( a2 > 0x7F ) /*0x1019465a*/
return -1; /*0x1019465c*/
v6 = dword_10786138 + a4; /*0x1019466c*/
if ( dword_10786138 + a4 > 69300 ) /*0x10194673*/
{
if ( v6 >= -69300 ) /*0x10194683*/
v6 = 69300; /*0x1019468c*/
else
v6 = -69300; /*0x10194685*/
}
else if ( v6 < -69300 ) /*0x1019467a*/
{
v6 = -69300; /*0x10194685*/
}
v7 = v6 + 0x2000; /*0x10194691*/
if ( v7 <= 0x3FFF ) /*0x1019469b*/
{
if ( v7 < 0 ) /*0x101946a6*/
v7 = 0; /*0x101946a8*/
}
else
{
v7 = 0x3FFF; /*0x1019469d*/
}
if ( a2 != 0 ) /*0x101946ad*/
{
v8 = a1 + 2 * a2; /*0x101946af*/
v9 = *(_BYTE *)(v8 + a2 + 266); /*0x101946b2*/
v10 = a2 + v8; /*0x101946b9*/
if ( v9 == a3 && (*(unsigned __int8 *)(v10 + 268) << 7) + *(unsigned __int8 *)(a2 + a1 + 2 * a2 + 178 + 89) == v7 ) /*0x101946d9*/
return -1; /*0x101946dd*/
}
v11 = a2 + a1 + 2 * a2; /*0x101946e5*/
*(_BYTE *)(v11 + 269) = a3; /*0x101946e7*/
*(_BYTE *)(v11 + 271) = ((unsigned int)v7 >> 7) & 0x7F; /*0x101946fc*/
*(_BYTE *)(a2 + a1 + 2 * a2 + 180 + 90) = v7 & 0x7F; /*0x10194706*/
return 0; /*0x1019465f*/
}
