// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021E330
// address: 0x1021e330
// end: 0x1021e39f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_1021E330(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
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

result = a3; /*0x1021e33a*/
v4 = (unsigned __int8)byte_1067BD38[a1]; /*0x1021e342*/
v5 = (_WORD *)((char *)&unk_1067BD80 + 8 * a2); /*0x1021e34a*/
for ( i = 4; i != 0; --i ) /*0x1021e351*/
{
v7 = *result; /*0x1021e359*/
v8 = 4 * (unsigned __int16)(v4 + *v5); /*0x1021e362*/
v9 = *(__int16 *)((char *)&word_1067BFF2 + v8); /*0x1021e365*/
LOWORD(v8) = *(__int16 *)((char *)&word_1067BFF0 + v8); /*0x1021e36c*/
++v5; /*0x1021e373*/
v10 = result + 1; /*0x1021e376*/
word_10A74F66[v7] = v9; /*0x1021e377*/
v11 = *v10++; /*0x1021e37f*/
word_10A74F66[v11] = v8; /*0x1021e383*/
v12 = *v10; /*0x1021e38b*/
result = v10 + 1; /*0x1021e38e*/
word_10A74F66[v12] = v8; /*0x1021e390*/
}
return result; /*0x1021e39a*/
}
