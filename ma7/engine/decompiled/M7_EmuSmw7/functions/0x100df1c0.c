// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DF1C0
// address: 0x100df1c0
// end: 0x100df22f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_100DF1C0(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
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

result = a3; /*0x100df1ca*/
v4 = (unsigned __int8)byte_10414570[a1]; /*0x100df1d2*/
v5 = (_WORD *)((char *)&unk_104145B8 + 8 * a2); /*0x100df1da*/
for ( i = 4; i != 0; --i ) /*0x100df1e1*/
{
v7 = *result; /*0x100df1e9*/
v8 = 4 * (unsigned __int16)(v4 + *v5); /*0x100df1f2*/
v9 = *(__int16 *)((char *)&word_1041482A + v8); /*0x100df1f5*/
LOWORD(v8) = *(__int16 *)((char *)&word_10414828 + v8); /*0x100df1fc*/
++v5; /*0x100df203*/
v10 = result + 1; /*0x100df206*/
word_1099A176[v7] = v9; /*0x100df207*/
v11 = *v10++; /*0x100df20f*/
word_1099A176[v11] = v8; /*0x100df213*/
v12 = *v10; /*0x100df21b*/
result = v10 + 1; /*0x100df21e*/
word_1099A176[v12] = v8; /*0x100df220*/
}
return result; /*0x100df22a*/
}
