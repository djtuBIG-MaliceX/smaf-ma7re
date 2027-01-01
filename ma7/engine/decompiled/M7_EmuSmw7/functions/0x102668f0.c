// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102668F0
// address: 0x102668f0
// end: 0x102669b5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102668F0@<eax>(int a1@<eax>, int a2@<edi>)
{
unsigned int v2; // eax
int v3; // ecx
unsigned int v4; // esi
unsigned int v5; // ecx

if ( a1 >= 0 ) /*0x102668f2*/
{
if ( (unsigned int)a1 > 0x4B00000 ) /*0x1026690e*/
v2 = 2400; /*0x1026691a*/
else
v2 = HIWORD(a1) + 1200; /*0x10266913*/
}
else if ( (unsigned int)a1 < 0xFB500000 ) /*0x102668f9*/
{
v2 = 0; /*0x10266905*/
}
else
{
v2 = (a1 >> 16) + 1200; /*0x102668fe*/
}
v3 = (unsigned __int16)(*(unsigned __int8 *)(a2 + 7) + (*(unsigned __int8 *)(a2 + 6) << 8)) >> 1; /*0x10266948*/
v4 = ((unsigned int)(((unsigned int)(v3 * dword_10736F78[v2 / 0x64]) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6) /*0x10266974*/
+ v3 * dword_10736FE0[v2 / 0x64] / 0xF4240u;
v5 = v4 * dword_10737048[v2 % 0x64] / 0x186A0 + v4 * dword_107371D8[v2 % 0x64] / 0x64 + 5; /*0x1026699d*/
*(_BYTE *)(a2 + 6) = v5 / 0xA00; /*0x102669ad*/
*(_BYTE *)(a2 + 7) = v5 / 0xA; /*0x102669b0*/
return -858993459 * v5; /*0x102669b4*/
}
