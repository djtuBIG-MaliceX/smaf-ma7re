// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027EF00
// address: 0x1027ef00
// end: 0x1027ef6f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_1027EF00(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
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

result = a3; /*0x1027ef0a*/
v4 = (unsigned __int8)byte_10744900[a1]; /*0x1027ef12*/
v5 = (_WORD *)((char *)&unk_10744948 + 8 * a2); /*0x1027ef1a*/
for ( i = 4; i != 0; --i ) /*0x1027ef21*/
{
v7 = *result; /*0x1027ef29*/
v8 = 4 * (unsigned __int16)(v4 + *v5); /*0x1027ef32*/
v9 = *(__int16 *)((char *)&word_10744BBA + v8); /*0x1027ef35*/
LOWORD(v8) = *(__int16 *)((char *)&word_10744BB8 + v8); /*0x1027ef3c*/
++v5; /*0x1027ef43*/
v10 = result + 1; /*0x1027ef46*/
word_10AB50CE[v7] = v9; /*0x1027ef47*/
v11 = *v10++; /*0x1027ef4f*/
word_10AB50CE[v11] = v8; /*0x1027ef53*/
v12 = *v10; /*0x1027ef5b*/
result = v10 + 1; /*0x1027ef5e*/
word_10AB50CE[v12] = v8; /*0x1027ef60*/
}
return result; /*0x1027ef6a*/
}
