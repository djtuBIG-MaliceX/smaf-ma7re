// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D55C0
// address: 0x100d55c0
// end: 0x100d5668
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100D55C0(unsigned __int8 a1, unsigned __int8 *a2)
{
unsigned __int8 *v2; // edi
char *v3; // eax
int i; // ebp
int v5; // eax
unsigned __int16 v6; // si
char v7; // cl
char v8; // bl
char v9; // dl
char *v11; // [esp+Ch] [ebp+8h]

v2 = a2; /*0x100d55c1*/
v3 = (char *)*a2; /*0x100d55c5*/
if ( byte_104156D8[(_DWORD)v3] == 11 ) /*0x100d55cf*/
{
if ( byte_1099A158 != 0 ) /*0x100d55df*/
{
LOBYTE(v3) = byte_1099A158 - 2; /*0x100d55e1*/
if ( byte_1099A158 != 2 ) /*0x100d55e4*/
return (char)v3; /*0x100d55e4*/
v11 = (char *)&unk_10776AF8; /*0x100d55ea*/
}
else
{
v11 = (char *)&unk_107768E8; /*0x100d55f4*/
}
LOBYTE(v3) = a1; /*0x100d55fc*/
if ( a1 != 0 ) /*0x100d5602*/
{
for ( i = a1; i != 0; --i ) /*0x100d5607*/
{
v5 = *v2; /*0x100d5610*/
v6 = word_1099A3B6[v5]; /*0x100d5620*/
v7 = 16 * (word_1099A3B6[v5] & 0xF); /*0x100d5633*/
v3 = &v11[(unsigned __int16)(6 * (unsigned __int8)byte_10416438[v5])]; /*0x100d5643*/
v8 = *v3 ^ (v6 >> 12); /*0x100d564a*/
v3[1] = v6 >> 4; /*0x100d564c*/
v9 = v3[2]; /*0x100d564f*/
*v3 ^= v8 & 1; /*0x100d5655*/
++v2; /*0x100d565c*/
v3[2] = v7 | v9 & 0xF; /*0x100d565e*/
}
}
}
return (char)v3; /*0x100d5666*/
}
