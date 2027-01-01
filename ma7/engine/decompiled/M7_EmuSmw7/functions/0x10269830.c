// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10269830
// address: 0x10269830
// end: 0x102698ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10269830@<eax>(int a1@<eax>, unsigned int a2@<ecx>, char a3, int a4)
{
int v6; // eax
int v7; // eax
int v8; // esi
char v9; // bl
int v10; // esi
unsigned int v11; // esi

if ( a2 > 0x7F ) /*0x1026983a*/
return -1; /*0x1026983c*/
v6 = dword_107966E0 + a4; /*0x1026984c*/
if ( dword_107966E0 + a4 > 69300 ) /*0x10269853*/
{
if ( v6 >= -69300 ) /*0x10269863*/
v6 = 69300; /*0x1026986c*/
else
v6 = -69300; /*0x10269865*/
}
else if ( v6 < -69300 ) /*0x1026985a*/
{
v6 = -69300; /*0x10269865*/
}
v7 = v6 + 0x2000; /*0x10269871*/
if ( v7 <= 0x3FFF ) /*0x1026987b*/
{
if ( v7 < 0 ) /*0x10269886*/
v7 = 0; /*0x10269888*/
}
else
{
v7 = 0x3FFF; /*0x1026987d*/
}
if ( a2 != 0 ) /*0x1026988d*/
{
v8 = a1 + 2 * a2; /*0x1026988f*/
v9 = *(_BYTE *)(v8 + a2 + 266); /*0x10269892*/
v10 = a2 + v8; /*0x10269899*/
if ( v9 == a3 && (*(unsigned __int8 *)(v10 + 268) << 7) + *(unsigned __int8 *)(a2 + a1 + 2 * a2 + 178 + 89) == v7 ) /*0x102698b9*/
return -1; /*0x102698bd*/
}
v11 = a2 + a1 + 2 * a2; /*0x102698c5*/
*(_BYTE *)(v11 + 269) = a3; /*0x102698c7*/
*(_BYTE *)(v11 + 271) = ((unsigned int)v7 >> 7) & 0x7F; /*0x102698dc*/
*(_BYTE *)(a2 + a1 + 2 * a2 + 180 + 90) = v7 & 0x7F; /*0x102698e6*/
return 0; /*0x1026983f*/
}
