// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E7E0
// address: 0x1006e7e0
// end: 0x1006e888
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1006E7E0(unsigned __int8 a1, unsigned __int8 *a2)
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

v2 = a2; /*0x1006e7e1*/
v3 = (char *)*a2; /*0x1006e7e5*/
if ( byte_10348B10[(_DWORD)v3] == 11 ) /*0x1006e7ef*/
{
if ( byte_10959EF0 != 0 ) /*0x1006e7ff*/
{
LOBYTE(v3) = byte_10959EF0 - 2; /*0x1006e801*/
if ( byte_10959EF0 != 2 ) /*0x1006e804*/
return (char)v3; /*0x1006e804*/
v11 = (char *)&unk_1076E820; /*0x1006e80a*/
}
else
{
v11 = (char *)&unk_1076E610; /*0x1006e814*/
}
LOBYTE(v3) = a1; /*0x1006e81c*/
if ( a1 != 0 ) /*0x1006e822*/
{
for ( i = a1; i != 0; --i ) /*0x1006e827*/
{
v5 = *v2; /*0x1006e830*/
v6 = word_1095A14E[v5]; /*0x1006e840*/
v7 = 16 * (word_1095A14E[v5] & 0xF); /*0x1006e853*/
v3 = &v11[(unsigned __int16)(6 * (unsigned __int8)byte_10349870[v5])]; /*0x1006e863*/
v8 = *v3 ^ (v6 >> 12); /*0x1006e86a*/
v3[1] = v6 >> 4; /*0x1006e86c*/
v9 = v3[2]; /*0x1006e86f*/
*v3 ^= v8 & 1; /*0x1006e875*/
++v2; /*0x1006e87c*/
v3[2] = v7 | v9 & 0xF; /*0x1006e87e*/
}
}
}
return (char)v3; /*0x1006e886*/
}
