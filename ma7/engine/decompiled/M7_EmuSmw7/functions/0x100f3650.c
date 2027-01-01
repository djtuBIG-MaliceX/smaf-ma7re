// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3650
// address: 0x100f3650
// end: 0x100f368f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100F3650(int a1, unsigned int a2)
{
int v2; // eax
_BYTE *v3; // ecx
int i; // esi

v2 = a2 > 0x26 ? 4 : 2;
if ( (a2 > 0x26 ? 2 : 0) != 0xFFFFFFFE )
{
v3 = (_BYTE *)(a1 + 11); /*0x100f366a*/
for ( i = a2 > 0x26 ? 4 : 2; i != 0; --i )
{
LOBYTE(v2) = *v3 & 0xF; /*0x100f3681*/
*v3 = v2 | (16 * byte_10430CAC[(unsigned __int8)*v3 >> 4]); /*0x100f3685*/
v3 += 10; /*0x100f3687*/
}
}
return v2; /*0x100f368e*/
}
