// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101467F0
// address: 0x101467f0
// end: 0x1014685f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_101467F0(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
{
unsigned __int8 *result; // eax
__int16 v4; // di
_WORD *v5; // edx
int i; // esi
int v7; // ebx
int v8; // ecx
__int16 v9; // bp
unsigned __int8 *v10; // eax
int v11; // ebx
int v12; // ebx

result = a3; /*0x101467fa*/
v4 = (unsigned __int8)byte_104E1138[a1]; /*0x10146802*/
v5 = (_WORD *)((char *)&unk_104E1180 + 8 * a2); /*0x1014680a*/
for ( i = 4; i != 0; --i ) /*0x10146811*/
{
v7 = *result; /*0x10146819*/
v8 = 4 * (unsigned __int16)(v4 + *v5); /*0x10146822*/
v9 = *(__int16 *)((char *)&word_104E13F2 + v8); /*0x10146825*/
LOWORD(v8) = *(__int16 *)((char *)&word_104E13F0 + v8); /*0x1014682c*/
++v5; /*0x10146833*/
v10 = result + 1; /*0x10146836*/
word_109DA3DE[v7] = v9; /*0x10146837*/
v11 = *v10++; /*0x1014683f*/
word_109DA3DE[v11] = v8; /*0x10146843*/
v12 = *v10; /*0x1014684b*/
result = v10 + 1; /*0x1014684e*/
word_109DA3DE[v12] = v8; /*0x10146850*/
}
return result; /*0x1014685a*/
}
