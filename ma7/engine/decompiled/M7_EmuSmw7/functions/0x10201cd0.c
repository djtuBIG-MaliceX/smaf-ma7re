// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201CD0
// address: 0x10201cd0
// end: 0x10201d95
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10201CD0@<eax>(int a1@<eax>, int a2@<edi>)
{
unsigned int v2; // eax
int v3; // ecx
unsigned int v4; // esi
unsigned int v5; // ecx

if ( a1 >= 0 ) /*0x10201cd2*/
{
if ( (unsigned int)a1 > 0x4B00000 ) /*0x10201cee*/
v2 = 2400; /*0x10201cfa*/
else
v2 = HIWORD(a1) + 1200; /*0x10201cf3*/
}
else if ( (unsigned int)a1 < 0xFB500000 ) /*0x10201cd9*/
{
v2 = 0; /*0x10201ce5*/
}
else
{
v2 = (a1 >> 16) + 1200; /*0x10201cde*/
}
v3 = (unsigned __int16)(*(unsigned __int8 *)(a2 + 7) + (*(unsigned __int8 *)(a2 + 6) << 8)) >> 1; /*0x10201d28*/
v4 = ((unsigned int)(((unsigned int)(v3 * dword_1066E3B0[v2 / 0x64]) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6) /*0x10201d54*/
+ v3 * dword_1066E418[v2 / 0x64] / 0xF4240u;
v5 = v4 * dword_1066E480[v2 % 0x64] / 0x186A0 + v4 * dword_1066E610[v2 % 0x64] / 0x64 + 5; /*0x10201d7d*/
*(_BYTE *)(a2 + 6) = v5 / 0xA00; /*0x10201d8d*/
*(_BYTE *)(a2 + 7) = v5 / 0xA; /*0x10201d90*/
return -858993459 * v5; /*0x10201d94*/
}
