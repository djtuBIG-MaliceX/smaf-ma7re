// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013CBF0
// address: 0x1013cbf0
// end: 0x1013cc98
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1013CBF0(unsigned __int8 a1, unsigned __int8 *a2)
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

v2 = a2; /*0x1013cbf1*/
v3 = (char *)*a2; /*0x1013cbf5*/
if ( byte_104E22A0[(_DWORD)v3] == 11 ) /*0x1013cbff*/
{
if ( byte_109DA3C0 != 0 ) /*0x1013cc0f*/
{
LOBYTE(v3) = byte_109DA3C0 - 2; /*0x1013cc11*/
if ( byte_109DA3C0 != 2 ) /*0x1013cc14*/
return (char)v3; /*0x1013cc14*/
v11 = (char *)&unk_1077EDD0; /*0x1013cc1a*/
}
else
{
v11 = (char *)&unk_1077EBC0; /*0x1013cc24*/
}
LOBYTE(v3) = a1; /*0x1013cc2c*/
if ( a1 != 0 ) /*0x1013cc32*/
{
for ( i = a1; i != 0; --i ) /*0x1013cc37*/
{
v5 = *v2; /*0x1013cc40*/
v6 = word_109DA61E[v5]; /*0x1013cc50*/
v7 = 16 * (word_109DA61E[v5] & 0xF); /*0x1013cc63*/
v3 = &v11[(unsigned __int16)(6 * (unsigned __int8)byte_104E3000[v5])]; /*0x1013cc73*/
v8 = *v3 ^ (v6 >> 12); /*0x1013cc7a*/
v3[1] = v6 >> 4; /*0x1013cc7c*/
v9 = v3[2]; /*0x1013cc7f*/
*v3 ^= v8 & 1; /*0x1013cc85*/
++v2; /*0x1013cc8c*/
v3[2] = v7 | v9 & 0xF; /*0x1013cc8e*/
}
}
}
return (char)v3; /*0x1013cc96*/
}
