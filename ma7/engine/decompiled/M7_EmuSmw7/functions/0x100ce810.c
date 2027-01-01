// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CE810
// address: 0x100ce810
// end: 0x100ce849
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CE810(int a1, unsigned __int8 *a2)
{
int v2; // eax
int v4; // esi
int v5; // edi
__int16 v6; // cx

v2 = 0xFFFF; /*0x100ce818*/
if ( (unsigned int)(a1 - 1) >= 2 ) /*0x100ce81d*/
{
v4 = a1 - 2; /*0x100ce825*/
do /*0x100ce842*/
{
v5 = *a2 ^ BYTE1(v2); /*0x100ce830*/
LOBYTE(v6) = 0; /*0x100ce832*/
HIBYTE(v6) = v2; /*0x100ce834*/
++a2; /*0x100ce836*/
--v4; /*0x100ce83f*/
v2 = (unsigned __int16)(word_1040E5D0[v5] ^ v6); /*0x100ce840*/
}
while ( v4 != 0 ); /*0x100ce842*/
}
return ~v2; /*0x100ce848*/
}
