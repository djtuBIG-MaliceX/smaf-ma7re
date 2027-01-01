// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200960
// address: 0x10200960
// end: 0x102009a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10200960(unsigned int a1)
{
int v2; // esi
int v3; // edx
int v4; // eax

if ( a1 >= 0x16 ) /*0x10200967*/
return -2; /*0x10200969*/
v2 = dword_10A6FB48; /*0x10200975*/
v3 = *(_DWORD *)(dword_10A6FB48 + 24); /*0x1020097b*/
if ( (v3 & (1 << a1)) == 0 ) /*0x10200982*/
return -1; /*0x102009a4*/
v4 = v3 & ~(1 << a1); /*0x10200986*/
*(_DWORD *)(dword_10A6FB48 + 24) = v4; /*0x1020098c*/
if ( a1 == 0 || a1 <= 4 && (v4 & 0x1E) == 0 ) /*0x10200998*/
*(_BYTE *)(v2 + 5172) = 0; /*0x1020099a*/
return 0; /*0x1020096e*/
}
