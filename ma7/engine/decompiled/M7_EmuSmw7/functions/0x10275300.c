// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10275300
// address: 0x10275300
// end: 0x102753a8
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10275300(unsigned __int8 a1, unsigned __int8 *a2)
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

v2 = a2; /*0x10275301*/
v3 = (char *)*a2; /*0x10275305*/
if ( byte_10745808[(_DWORD)v3] == 11 ) /*0x1027530f*/
{
if ( byte_10AB50B0 != 0 ) /*0x1027531f*/
{
LOBYTE(v3) = byte_10AB50B0 - 2; /*0x10275321*/
if ( byte_10AB50B0 != 2 ) /*0x10275324*/
return (char)v3; /*0x10275324*/
v11 = (char *)&unk_10797650; /*0x1027532a*/
}
else
{
v11 = (char *)&unk_10797440; /*0x10275334*/
}
LOBYTE(v3) = a1; /*0x1027533c*/
if ( a1 != 0 ) /*0x10275342*/
{
for ( i = a1; i != 0; --i ) /*0x10275347*/
{
v5 = *v2; /*0x10275350*/
v6 = word_10AB530E[v5]; /*0x10275360*/
v7 = 16 * (word_10AB530E[v5] & 0xF); /*0x10275373*/
v3 = &v11[(unsigned __int16)(6 * (unsigned __int8)byte_10746568[v5])]; /*0x10275383*/
v8 = *v3 ^ (v6 >> 12); /*0x1027538a*/
v3[1] = v6 >> 4; /*0x1027538c*/
v9 = v3[2]; /*0x1027538f*/
*v3 ^= v8 & 1; /*0x10275395*/
++v2; /*0x1027539c*/
v3[2] = v7 | v9 & 0xF; /*0x1027539e*/
}
}
}
return (char)v3; /*0x102753a6*/
}
