// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214700
// address: 0x10214700
// end: 0x102147a8
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10214700(unsigned __int8 a1, unsigned __int8 *a2)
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

v2 = a2; /*0x10214701*/
v3 = (char *)*a2; /*0x10214705*/
if ( byte_1067CEA0[(_DWORD)v3] == 11 ) /*0x1021470f*/
{
if ( byte_10A74F48 != 0 ) /*0x1021471f*/
{
LOBYTE(v3) = byte_10A74F48 - 2; /*0x10214721*/
if ( byte_10A74F48 != 2 ) /*0x10214724*/
return (char)v3; /*0x10214724*/
v11 = (char *)&unk_1078F380; /*0x1021472a*/
}
else
{
v11 = (char *)&unk_1078F170; /*0x10214734*/
}
LOBYTE(v3) = a1; /*0x1021473c*/
if ( a1 != 0 ) /*0x10214742*/
{
for ( i = a1; i != 0; --i ) /*0x10214747*/
{
v5 = *v2; /*0x10214750*/
v6 = word_10A751A6[v5]; /*0x10214760*/
v7 = 16 * (word_10A751A6[v5] & 0xF); /*0x10214773*/
v3 = &v11[(unsigned __int16)(6 * (unsigned __int8)byte_1067DC00[v5])]; /*0x10214783*/
v8 = *v3 ^ (v6 >> 12); /*0x1021478a*/
v3[1] = v6 >> 4; /*0x1021478c*/
v9 = v3[2]; /*0x1021478f*/
*v3 ^= v8 & 1; /*0x10214795*/
++v2; /*0x1021479c*/
v3[2] = v7 | v9 & 0xF; /*0x1021479e*/
}
}
}
return (char)v3; /*0x102147a6*/
}
