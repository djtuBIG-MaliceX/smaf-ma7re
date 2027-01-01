// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2EF0
// address: 0x100c2ef0
// end: 0x100c2fb5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C2EF0@<eax>(int a1@<eax>, int a2@<edi>)
{
unsigned int v2; // eax
int v3; // ecx
unsigned int v4; // esi
unsigned int v5; // ecx

if ( a1 >= 0 ) /*0x100c2ef2*/
{
if ( (unsigned int)a1 > 0x4B00000 ) /*0x100c2f0e*/
v2 = 2400; /*0x100c2f1a*/
else
v2 = HIWORD(a1) + 1200; /*0x100c2f13*/
}
else if ( (unsigned int)a1 < 0xFB500000 ) /*0x100c2ef9*/
{
v2 = 0; /*0x100c2f05*/
}
else
{
v2 = (a1 >> 16) + 1200; /*0x100c2efe*/
}
v3 = (unsigned __int16)(*(unsigned __int8 *)(a2 + 7) + (*(unsigned __int8 *)(a2 + 6) << 8)) >> 1; /*0x100c2f48*/
v4 = ((unsigned int)(((unsigned int)(v3 * dword_10406BE8[v2 / 0x64]) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6) /*0x100c2f74*/
+ v3 * dword_10406C50[v2 / 0x64] / 0xF4240u;
v5 = v4 * dword_10406CB8[v2 % 0x64] / 0x186A0 + v4 * dword_10406E48[v2 % 0x64] / 0x64 + 5; /*0x100c2f9d*/
*(_BYTE *)(a2 + 6) = v5 / 0xA00; /*0x100c2fad*/
*(_BYTE *)(a2 + 7) = v5 / 0xA; /*0x100c2fb0*/
return -858993459 * v5; /*0x100c2fb4*/
}
