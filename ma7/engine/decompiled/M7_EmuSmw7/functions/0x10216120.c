// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10216120
// address: 0x10216120
// end: 0x10216217
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10216120(unsigned __int8 a1, __int16 a2)
{
__int16 v2; // ax
int v3; // ecx
int v4; // edx
int v5; // eax
int v6; // ecx
__int16 v8; // dx
int v9; // eax
char *v10; // [esp-8h] [ebp-10h]

v2 = sub_10216090(a1: a2); /*0x1021612b*/
if ( a1 != 0 ) /*0x10216132*/
{
v3 = 54; /*0x10216149*/
v4 = 45; /*0x10216150*/
v10 = &byte_1067DBC2; /*0x10216157*/
}
else
{
v3 = 41; /*0x10216134*/
v4 = 27; /*0x1021613b*/
v10 = &byte_1067DBC0; /*0x10216142*/
}
word_10A74F66[v3] = v2; /*0x1021615c*/
word_10A74F66[v4] = v2; /*0x10216166*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)v10); /*0x1021616e*/
if ( word_10A75246 == 64 )
{
v5 = (unsigned __int16)a2 > 0x40u ? 0x4000 : -16384;
v6 = 2 * a1; /*0x1021619c*/
word_10A74F66[*((unsigned __int8 *)&dword_1067DBDC + v6 + 1)] = v5; /*0x102161a5*/
word_10A74F66[*((unsigned __int8 *)&dword_1067DBDC + v6)] = v5; /*0x102161ba*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&dword_1067DBDC + v6); /*0x102161ce*/
}
else
{
v8 = 0x4000; /*0x102161d6*/
if ( (unsigned __int16)word_10A75246 <= 0x40u ) /*0x102161db*/
v8 = -16384; /*0x102161dd*/
v9 = 2 * a1; /*0x102161e2*/
word_10A74F66[*((unsigned __int8 *)&dword_1067DBDC + v9 + 1)] = v8; /*0x102161eb*/
word_10A74F66[*((unsigned __int8 *)&dword_1067DBDC + v9)] = v8; /*0x102161fd*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&dword_1067DBDC + v9); /*0x10216212*/
}
}
