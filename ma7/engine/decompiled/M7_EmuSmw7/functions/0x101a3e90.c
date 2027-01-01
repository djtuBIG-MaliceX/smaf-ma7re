// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3E90
// address: 0x101a3e90
// end: 0x101a3f38
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101A3E90(unsigned __int8 a1, unsigned __int8 *a2)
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

v2 = a2; /*0x101a3e91*/
v3 = (char *)*a2; /*0x101a3e95*/
if ( byte_105AEE68[(_DWORD)v3] == 11 ) /*0x101a3e9f*/
{
if ( byte_10A1A628 != 0 ) /*0x101a3eaf*/
{
LOBYTE(v3) = byte_10A1A628 - 2; /*0x101a3eb1*/
if ( byte_10A1A628 != 2 ) /*0x101a3eb4*/
return (char)v3; /*0x101a3eb4*/
v11 = (char *)&unk_107870A8; /*0x101a3eba*/
}
else
{
v11 = (char *)&unk_10786E98; /*0x101a3ec4*/
}
LOBYTE(v3) = a1; /*0x101a3ecc*/
if ( a1 != 0 ) /*0x101a3ed2*/
{
for ( i = a1; i != 0; --i ) /*0x101a3ed7*/
{
v5 = *v2; /*0x101a3ee0*/
v6 = word_10A1A886[v5]; /*0x101a3ef0*/
v7 = 16 * (word_10A1A886[v5] & 0xF); /*0x101a3f03*/
v3 = &v11[(unsigned __int16)(6 * (unsigned __int8)byte_105AFBC8[v5])]; /*0x101a3f13*/
v8 = *v3 ^ (v6 >> 12); /*0x101a3f1a*/
v3[1] = v6 >> 4; /*0x101a3f1c*/
v9 = v3[2]; /*0x101a3f1f*/
*v3 ^= v8 & 1; /*0x101a3f25*/
++v2; /*0x101a3f2c*/
v3[2] = v7 | v9 & 0xF; /*0x101a3f2e*/
}
}
}
return (char)v3; /*0x101a3f36*/
}
