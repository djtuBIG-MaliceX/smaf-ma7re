// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10231EC0
// address: 0x10231ec0
// end: 0x10231eff
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10231EC0(int a1, unsigned int a2)
{
int v2; // eax
_BYTE *v3; // ecx
int i; // esi

v2 = a2 > 0x26 ? 4 : 2;
if ( (a2 > 0x26 ? 2 : 0) != 0xFFFFFFFE )
{
v3 = (_BYTE *)(a1 + 11); /*0x10231eda*/
for ( i = a2 > 0x26 ? 4 : 2; i != 0; --i )
{
LOBYTE(v2) = *v3 & 0xF; /*0x10231ef1*/
*v3 = v2 | (16 * byte_10698474[(unsigned __int8)*v3 >> 4]); /*0x10231ef5*/
v3 += 10; /*0x10231ef7*/
}
}
return v2; /*0x10231efe*/
}
