// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100781D0
// address: 0x100781d0
// end: 0x1007823f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_100781D0(unsigned __int16 a1, unsigned __int16 a2, unsigned __int8 *a3)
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

result = a3; /*0x100781da*/
v4 = (unsigned __int8)byte_103479A8[a1]; /*0x100781e2*/
v5 = (_WORD *)((char *)&unk_103479F0 + 8 * a2); /*0x100781ea*/
for ( i = 4; i != 0; --i ) /*0x100781f1*/
{
v7 = *result; /*0x100781f9*/
v8 = 4 * (unsigned __int16)(v4 + *v5); /*0x10078202*/
v9 = *(__int16 *)((char *)&word_10347C62 + v8); /*0x10078205*/
LOWORD(v8) = *(__int16 *)((char *)&word_10347C60 + v8); /*0x1007820c*/
++v5; /*0x10078213*/
v10 = result + 1; /*0x10078216*/
word_10959F0E[v7] = v9; /*0x10078217*/
v11 = *v10++; /*0x1007821f*/
word_10959F0E[v11] = v8; /*0x10078223*/
v12 = *v10; /*0x1007822b*/
result = v10 + 1; /*0x1007822e*/
word_10959F0E[v12] = v8; /*0x10078230*/
}
return result; /*0x1007823a*/
}
