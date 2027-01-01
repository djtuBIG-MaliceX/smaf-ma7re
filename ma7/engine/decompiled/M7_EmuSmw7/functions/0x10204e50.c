// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204E50
// address: 0x10204e50
// end: 0x10204f0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10204E50@<eax>(int a1@<eax>, unsigned int a2@<ecx>, char a3, int a4)
{
int v6; // eax
int v7; // eax
int v8; // esi
char v9; // bl
int v10; // esi
unsigned int v11; // esi

if ( a2 > 0x7F ) /*0x10204e5a*/
return -1; /*0x10204e5c*/
v6 = dword_1078E410 + a4; /*0x10204e6c*/
if ( dword_1078E410 + a4 > 69300 ) /*0x10204e73*/
{
if ( v6 >= -69300 ) /*0x10204e83*/
v6 = 69300; /*0x10204e8c*/
else
v6 = -69300; /*0x10204e85*/
}
else if ( v6 < -69300 ) /*0x10204e7a*/
{
v6 = -69300; /*0x10204e85*/
}
v7 = v6 + 0x2000; /*0x10204e91*/
if ( v7 <= 0x3FFF ) /*0x10204e9b*/
{
if ( v7 < 0 ) /*0x10204ea6*/
v7 = 0; /*0x10204ea8*/
}
else
{
v7 = 0x3FFF; /*0x10204e9d*/
}
if ( a2 != 0 ) /*0x10204ead*/
{
v8 = a1 + 2 * a2; /*0x10204eaf*/
v9 = *(_BYTE *)(v8 + a2 + 266); /*0x10204eb2*/
v10 = a2 + v8; /*0x10204eb9*/
if ( v9 == a3 && (*(unsigned __int8 *)(v10 + 268) << 7) + *(unsigned __int8 *)(a2 + a1 + 2 * a2 + 178 + 89) == v7 ) /*0x10204ed9*/
return -1; /*0x10204edd*/
}
v11 = a2 + a1 + 2 * a2; /*0x10204ee5*/
*(_BYTE *)(v11 + 269) = a3; /*0x10204ee7*/
*(_BYTE *)(v11 + 271) = ((unsigned int)v7 >> 7) & 0x7F; /*0x10204efc*/
*(_BYTE *)(a2 + a1 + 2 * a2 + 180 + 90) = v7 & 0x7F; /*0x10204f06*/
return 0; /*0x10204e5f*/
}
