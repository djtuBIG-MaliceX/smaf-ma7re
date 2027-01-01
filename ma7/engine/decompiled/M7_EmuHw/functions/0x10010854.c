// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10010854
// address: 0x10010854
// end: 0x10010ba9
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10010854(unsigned int *this)
{
int v1; // eax
int v2; // eax
__int16 *v3; // ebp
int v4; // eax
__int16 *v5; // ebx
int v6; // edx
__int16 v7; // si
int v8; // edx
__int16 *v9; // ebx
__int16 *v10; // edx
int v11; // eax
__int16 v12; // bp
int v13; // eax
int v14; // eax
int v15; // ebp
int v16; // ebx
int v17; // edx
int v18; // eax
unsigned int result; // eax
int v20; // edx
__int16 v21; // bx

v1 = *(this + 1941); /*0x10010857*/
if ( v1 != 0 ) /*0x1001085f*/
{
if ( v1 == 1 ) /*0x10010985*/
{
v13 = 12 * word_10200DC0; /*0x10010999*/
*(_WORD *)((char *)this + v13 + 33398) = word_10200DC2; /*0x100109a2*/
*(unsigned int *)((char *)this + v13 + 33400) = dword_10200DC4; /*0x100109b0*/
*(_WORD *)((char *)this + v13 + 33406) = word_10200DCA; /*0x100109be*/
v14 = 12 * word_10200DCC; /*0x100109d4*/
*(_WORD *)((char *)this + v14 + 33398) = word_10200DCE; /*0x100109dd*/
*(unsigned int *)((char *)this + v14 + 33400) = dword_10200DD0; /*0x100109eb*/
*(_WORD *)((char *)this + v14 + 33406) = word_10200DD6; /*0x100109f9*/
v15 = 12 * word_10200DD8; /*0x10010a0f*/
*(_WORD *)((char *)this + v15 + 33398) = word_10200DDA; /*0x10010a18*/
*(unsigned int *)((char *)this + v15 + 33400) = dword_10200DDC; /*0x10010a25*/
*(_WORD *)((char *)this + v15 + 33406) = word_10200DE2; /*0x10010a33*/
v16 = 12 * word_10200DE4; /*0x10010a49*/
*(_WORD *)((char *)this + v16 + 33398) = word_10200DE6; /*0x10010a52*/
*(unsigned int *)((char *)this + v16 + 33400) = dword_10200DE8; /*0x10010a5f*/
*(_WORD *)((char *)this + v16 + 33406) = word_10200DEE; /*0x10010a6d*/
v17 = 12 * word_10200DF0; /*0x10010a83*/
*(_WORD *)((char *)this + v17 + 33398) = word_10200DF2; /*0x10010a8c*/
*(unsigned int *)((char *)this + v17 + 33400) = dword_10200DF4; /*0x10010a99*/
*(_WORD *)((char *)this + v17 + 33406) = word_10200DFA; /*0x10010aa7*/
v18 = 12 * word_10200DFC; /*0x10010abd*/
*(_WORD *)((char *)this + v18 + 33398) = word_10200DFE; /*0x10010ac6*/
*(unsigned int *)((char *)this + v18 + 33400) = dword_10200E00; /*0x10010ad4*/
*(_WORD *)((char *)this + v18 + 33406) = word_10200E06; /*0x10010ae2*/
}
}
else
{
v2 = *(this + 1944); /*0x10010865*/
if ( v2 != 0 ) /*0x1001086d*/
{
if ( v2 == 1 ) /*0x1001087e*/
{
v3 = (__int16 *)&unk_102010A4; /*0x10010b9a*/
v4 = 2; /*0x10010b9f*/
}
else if ( v2 == 2 ) /*0x10010887*/
{
v3 = (__int16 *)&unk_10201074; /*0x10010b8b*/
v4 = 4; /*0x10010b90*/
}
else if ( v2 == 3 ) /*0x10010890*/
{
v3 = (__int16 *)&unk_10201068; /*0x10010b7f*/
v4 = 0; /*0x10010b84*/
}
else if ( v2 == 4 ) /*0x10010899*/
{
v3 = (__int16 *)&unk_1020105C; /*0x10010b73*/
v4 = 0; /*0x10010b78*/
}
else if ( v2 == 5 ) /*0x100108a2*/
{
v3 = (__int16 *)&unk_10201050; /*0x10010b67*/
v4 = 0; /*0x10010b6c*/
}
else if ( v2 == 6 ) /*0x100108ab*/
{
v3 = (__int16 *)&unk_10201044; /*0x10010b5b*/
v4 = 0; /*0x10010b60*/
}
else
{
if ( v2 == 7 ) /*0x100108b4*/
v3 = (__int16 *)&unk_10201038; /*0x10010b4f*/
else
v3 = nullptr; /*0x100108ba*/
v4 = 0; /*0x100108bc*/
}
}
else
{
v3 = (__int16 *)&unk_102010BC; /*0x1001086f*/
v4 = 4; /*0x10010874*/
}
if ( v3 != nullptr && v4 != 0 ) /*0x100108c4*/
{
v5 = &v3[6 * v4]; /*0x100108d3*/
do /*0x10010909*/
{
v6 = 12 * *v3; /*0x100108e0*/
*(_WORD *)((char *)this + v6 + 33398) = v3[1]; /*0x100108e6*/
*(unsigned int *)((char *)this + v6 + 33400) = *((_DWORD *)v3 + 1); /*0x100108f1*/
v7 = v3[5]; /*0x100108f8*/
v3 += 6; /*0x100108fc*/
*(_WORD *)((char *)this + v6 + 33406) = v7; /*0x10010901*/
}
while ( v3 < v5 ); /*0x10010909*/
}
v8 = *(this + 1943); /*0x1001090e*/
if ( v8 != 0 ) /*0x10010916*/
{
if ( v8 == 1 ) /*0x10010924*/
{
v9 = (__int16 *)&unk_102010EC; /*0x10010b40*/
v4 = 2; /*0x10010b45*/
}
else
{
v9 = nullptr; /*0x1001092a*/
}
}
else
{
v9 = (__int16 *)&unk_10201104; /*0x10010918*/
v4 = 0; /*0x1001091d*/
}
if ( v9 != nullptr && v4 != 0 ) /*0x10010936*/
{
v10 = &v9[6 * v4]; /*0x10010945*/
do /*0x1001097b*/
{
v11 = 12 * *v9; /*0x10010952*/
*(_WORD *)((char *)this + v11 + 33398) = v9[1]; /*0x10010958*/
*(unsigned int *)((char *)this + v11 + 33400) = *((_DWORD *)v9 + 1); /*0x10010963*/
v12 = v9[5]; /*0x1001096a*/
v9 += 6; /*0x1001096e*/
*(_WORD *)((char *)this + v11 + 33406) = v12; /*0x10010973*/
}
while ( v9 < v10 ); /*0x1001097b*/
}
}
result = *(this + 1946); /*0x10010aea*/
if ( result != 3 ) /*0x10010af3*/
{
for ( result = 0; result < 0x90; result += 12 ) /*0x10010af5*/
{
v20 = 12 * *(__int16 *)((char *)&word_10200E20 + result); /*0x10010b0c*/
*(_WORD *)((char *)this + v20 + 33398) = *(__int16 *)((char *)&word_10200E22 + result); /*0x10010b0e*/
*(unsigned int *)((char *)this + v20 + 33400) = *(int *)((char *)&dword_10200E24 + result); /*0x10010b1c*/
v21 = *(__int16 *)((char *)&word_10200E2A + result); /*0x10010b23*/
*(_WORD *)((char *)this + v20 + 33406) = v21; /*0x10010b32*/
}
}
return result; /*0x10010b3d*/
}
