// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019E00
// address: 0x10019e00
// end: 0x10019e3f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10019E00(int a1, unsigned int a2)
{
int v2; // eax
_BYTE *v3; // ecx
int i; // esi

v2 = a2 > 0x26 ? 4 : 2;
if ( (a2 > 0x26 ? 2 : 0) != 0xFFFFFFFE )
{
v3 = (_BYTE *)(a1 + 11); /*0x10019e1a*/
for ( i = a2 > 0x26 ? 4 : 2; i != 0; --i )
{
LOBYTE(v2) = *v3 & 0xF; /*0x10019e31*/
*v3 = v2 | (16 * byte_10295E74[(unsigned __int8)*v3 >> 4]); /*0x10019e35*/
v3 += 10; /*0x10019e37*/
}
}
return v2; /*0x10019e3e*/
}
