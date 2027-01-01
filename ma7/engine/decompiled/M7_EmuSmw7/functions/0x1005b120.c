// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B120
// address: 0x1005b120
// end: 0x1005b1e5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1005B120@<eax>(int a1@<eax>, int a2@<edi>)
{
unsigned int v2; // eax
int v3; // ecx
unsigned int v4; // esi
unsigned int v5; // ecx

if ( a1 >= 0 ) /*0x1005b122*/
{
if ( (unsigned int)a1 > 0x4B00000 ) /*0x1005b13e*/
v2 = 2400; /*0x1005b14a*/
else
v2 = HIWORD(a1) + 1200; /*0x1005b143*/
}
else if ( (unsigned int)a1 < 0xFB500000 ) /*0x1005b129*/
{
v2 = 0; /*0x1005b135*/
}
else
{
v2 = (a1 >> 16) + 1200; /*0x1005b12e*/
}
v3 = (unsigned __int16)(*(unsigned __int8 *)(a2 + 7) + (*(unsigned __int8 *)(a2 + 6) << 8)) >> 1; /*0x1005b178*/
v4 = ((unsigned int)(((unsigned int)(v3 * dword_1033A018[v2 / 0x64]) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6) /*0x1005b1a4*/
+ v3 * dword_1033A080[v2 / 0x64] / 0xF4240u;
v5 = v4 * dword_1033A0E8[v2 % 0x64] / 0x186A0 + v4 * dword_1033A278[v2 % 0x64] / 0x64 + 5; /*0x1005b1cd*/
*(_BYTE *)(a2 + 6) = v5 / 0xA00; /*0x1005b1dd*/
*(_BYTE *)(a2 + 7) = v5 / 0xA; /*0x1005b1e0*/
return -858993459 * v5; /*0x1005b1e4*/
}
