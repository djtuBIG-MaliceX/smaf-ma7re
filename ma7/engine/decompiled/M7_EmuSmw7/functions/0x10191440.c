// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191440
// address: 0x10191440
// end: 0x10191505
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10191440@<eax>(int a1@<eax>, int a2@<edi>)
{
unsigned int v2; // eax
int v3; // ecx
unsigned int v4; // esi
unsigned int v5; // ecx

if ( a1 >= 0 ) /*0x10191442*/
{
if ( (unsigned int)a1 > 0x4B00000 ) /*0x1019145e*/
v2 = 2400; /*0x1019146a*/
else
v2 = HIWORD(a1) + 1200; /*0x10191463*/
}
else if ( (unsigned int)a1 < 0xFB500000 ) /*0x10191449*/
{
v2 = 0; /*0x10191455*/
}
else
{
v2 = (a1 >> 16) + 1200; /*0x1019144e*/
}
v3 = (unsigned __int16)(*(unsigned __int8 *)(a2 + 7) + (*(unsigned __int8 *)(a2 + 6) << 8)) >> 1; /*0x10191498*/
v4 = ((unsigned int)(((unsigned int)(v3 * dword_105A0378[v2 / 0x64]) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6) /*0x101914c4*/
+ v3 * dword_105A03E0[v2 / 0x64] / 0xF4240u;
v5 = v4 * dword_105A0448[v2 % 0x64] / 0x186A0 + v4 * dword_105A05D8[v2 % 0x64] / 0x64 + 5; /*0x101914ed*/
*(_BYTE *)(a2 + 6) = v5 / 0xA00; /*0x101914fd*/
*(_BYTE *)(a2 + 7) = v5 / 0xA; /*0x10191500*/
return -858993459 * v5; /*0x10191504*/
}
