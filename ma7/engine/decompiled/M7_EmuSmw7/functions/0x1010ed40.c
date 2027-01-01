// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010ED40
// address: 0x1010ed40
// end: 0x1010ee01
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_1010ED40@<eax>(int a1@<eax>, int a2@<edx>, _DWORD *a3@<ebx>, int a4, int a5, int a6, _DWORD *a7)
{
_DWORD *result; // eax
unsigned int v9; // ebp
int v10; // ebp

result = a7; /*0x1010ed43*/
if ( a7 == nullptr ) /*0x1010ed4b*/
{
a3[1] = 27; /*0x1010ed4d*/
a3[2] = 0; /*0x1010ed54*/
a3[3] = 0; /*0x1010ed57*/
a3[4] = 0; /*0x1010ed5a*/
return result; /*0x1010ed5e*/
}
v9 = a6 + 12 * (a2 + *(unsigned __int8 *)(a5 + 15)); /*0x1010ed71*/
if ( v9 >= 0xC ) /*0x1010ed77*/
{
if ( v9 <= 0x8B ) /*0x1010ed83*/
v10 = v9 - 12; /*0x1010ed8c*/
else
v10 = 127; /*0x1010ed85*/
}
else
{
v10 = 0; /*0x1010ed79*/
}
result = (_DWORD *)sub_1024B7A0(); /*0x1010ed9b*/
if ( result != nullptr ) /*0x1010eda8*/
goto LABEL_11; /*0x1010eda8*/
result = *(_DWORD **)(a4 + 12); /*0x1010edaa*/
if ( result != nullptr ) /*0x1010edaf*/
{
*(_DWORD *)(a4 + 12) = result[4]; /*0x1010edb4*/
LABEL_11:
*result = (char *)a7 + *a3; /*0x1010edb7*/
result[1] = 30; /*0x1010edbf*/
result[2] = a1; /*0x1010edc6*/
result[3] = v10; /*0x1010edc9*/
result = (_DWORD *)sub_10175F60(); /*0x1010edd0*/
a3[3] = v10; /*0x1010edd6*/
a3[2] = a1; /*0x1010edda*/
a3[1] = 28; /*0x1010eddd*/
a3[4] = 127; /*0x1010ede4*/
return result; /*0x1010edec*/
}
a3[1] = 27; /*0x1010edef*/
a3[2] = 0; /*0x1010edf6*/
a3[3] = 0; /*0x1010edf9*/
a3[4] = 0; /*0x1010edfc*/
return result; /*0x1010ed5d*/
}
