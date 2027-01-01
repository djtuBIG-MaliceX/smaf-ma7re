// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AD830
// address: 0x101ad830
// end: 0x101ad89f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_101AD830(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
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

result = a3; /*0x101ad83a*/
v4 = (unsigned __int8)byte_105ADD00[a1]; /*0x101ad842*/
v5 = (_WORD *)((char *)&unk_105ADD48 + 8 * a2); /*0x101ad84a*/
for ( i = 4; i != 0; --i ) /*0x101ad851*/
{
v7 = *result; /*0x101ad859*/
v8 = 4 * (unsigned __int16)(v4 + *v5); /*0x101ad862*/
v9 = *(__int16 *)((char *)&word_105ADFBA + v8); /*0x101ad865*/
LOWORD(v8) = *(__int16 *)((char *)&word_105ADFB8 + v8); /*0x101ad86c*/
++v5; /*0x101ad873*/
v10 = result + 1; /*0x101ad876*/
word_10A1A646[v7] = v9; /*0x101ad877*/
v11 = *v10++; /*0x101ad87f*/
word_10A1A646[v11] = v8; /*0x101ad883*/
v12 = *v10; /*0x101ad88b*/
result = v10 + 1; /*0x101ad88e*/
word_10A1A646[v12] = v8; /*0x101ad890*/
}
return result; /*0x101ad89a*/
}
