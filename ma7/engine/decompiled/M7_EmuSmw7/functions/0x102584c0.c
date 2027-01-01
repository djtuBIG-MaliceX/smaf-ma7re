// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102584C0
// address: 0x102584c0
// end: 0x10258611
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102584C0@<eax>(int a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4)
{
int v4; // eax
int v6; // edx
unsigned int v7; // esi
int v8; // ebp
int v9; // eax
unsigned int v10; // ecx
int v11; // ecx
int v12; // edi
unsigned int v13; // ecx
unsigned int v14; // eax
__int16 v15; // dx
char v16; // cl
int v18; // eax
int v19; // ecx
int v20; // [esp+Ch] [ebp-4h]

v4 = 30 * a1; /*0x102584c2*/
v6 = 26064 * a2; /*0x102584cb*/
v7 = (unsigned __int8)byte_10A90B24[26064 * a2 + v4]; /*0x102584d1*/
v8 = (unsigned __int8)byte_10A90B25[26064 * a2 + v4]; /*0x102584d9*/
v9 = dword_10AAA260[a2]; /*0x102584e3*/
v10 = v7 << 7; /*0x102584ec*/
v20 = 0; /*0x102584f5*/
if ( v7 >= 0x80 ) /*0x102584fd*/
{
v11 = *(unsigned __int16 *)(v9 + 2 * (a3 + v10) - 18992); /*0x10258545*/
}
else
{
v11 = *(unsigned __int16 *)(v9 + 2 * (v8 + v10) + 1488); /*0x10258501*/
if ( (v11 & 0xC000) == 0xC000 ) /*0x10258515*/
{
v11 = *(unsigned __int16 *)(dword_10AAA260[a2] + 2 * (a3 + ((v11 & 0xFFFF3FFF) << 7)) + 5584); /*0x10258529*/
if ( (v11 & 0x8000) == 0 ) /*0x10258533*/
return -1; /*0x10258607*/
v20 = 1; /*0x10258539*/
}
}
if ( (v11 & 0x8000) == 0 ) /*0x1025854f*/
{
if ( byte_10A90EE5[v6] == 2 ) /*0x1025857d*/
return -1; /*0x10258588*/
if ( v7 >= 0x80 ) /*0x1025858f*/
{
v19 = (unsigned __int8)byte_10A90EE6[v6]; /*0x102585cd*/
v15 = word_10734438[a3]; /*0x102585d4*/
v14 = (unsigned __int16)word_107341B8[128 * v19 + a3]; /*0x102585e1*/
v16 = byte_107343B8[a3]; /*0x102585e9*/
}
else
{
v14 = (unsigned __int16)word_10733538[v8]; /*0x10258591*/
v15 = word_10733BB8[v8]; /*0x1025859e*/
v16 = byte_10733B38[v8]; /*0x102585a6*/
if ( v14 < 0x800 ) /*0x102585ac*/
{
v18 = a3 + (v14 << 7); /*0x102585b3*/
v15 = word_10733CB8[v18]; /*0x102585b5*/
v14 = (unsigned __int16)word_10733638[v18]; /*0x102585bc*/
v20 = 1; /*0x102585c3*/
}
}
}
else
{
v12 = dword_10AAA260[a2]; /*0x10258551*/
v13 = v11 & 0xFFFF7FFF; /*0x10258558*/
v14 = *(_DWORD *)(v12 + 8 * v13 + 17872); /*0x1025855e*/
v15 = *(_WORD *)(v12 + 8 * v13 + 17876); /*0x10258565*/
v16 = *(_BYTE *)(v12 + 8 * v13 + 17878); /*0x1025856d*/
}
*(_DWORD *)a4 = v14; /*0x102585f5*/
*(_WORD *)(a4 + 4) = v15; /*0x102585f7*/
*(_BYTE *)(a4 + 6) = v16; /*0x102585fb*/
if ( v14 == 0 ) /*0x102585fe*/
return -1; /*0x102585fe*/
return v20; /*0x1025857f*/
}
