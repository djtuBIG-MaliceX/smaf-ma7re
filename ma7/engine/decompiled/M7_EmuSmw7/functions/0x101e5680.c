// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E5680
// address: 0x101e5680
// end: 0x101e5741
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_101E5680@<eax>(
int a1@<eax>,
int a2@<edx>,
_DWORD *a3@<ebx>,
_DWORD *a4,
int a5,
int a6,
_DWORD *a7)
{
_DWORD *result; // eax
unsigned int v9; // ebp
int v10; // ebp

result = a7; /*0x101e5683*/
if ( a7 == nullptr ) /*0x101e568b*/
{
a3[1] = 27; /*0x101e568d*/
a3[2] = 0; /*0x101e5694*/
a3[3] = 0; /*0x101e5697*/
a3[4] = 0; /*0x101e569a*/
return result; /*0x101e569e*/
}
v9 = a6 + 12 * (a2 + *(unsigned __int8 *)(a5 + 15)); /*0x101e56b1*/
if ( v9 >= 0xC ) /*0x101e56b7*/
{
if ( v9 <= 0x8B ) /*0x101e56c3*/
v10 = v9 - 12; /*0x101e56cc*/
else
v10 = 127; /*0x101e56c5*/
}
else
{
v10 = 0; /*0x101e56b9*/
}
result = (_DWORD *)sub_1024B7A0(); /*0x101e56db*/
if ( result != nullptr ) /*0x101e56e8*/
goto LABEL_11; /*0x101e56e8*/
result = (_DWORD *)a4[3]; /*0x101e56ea*/
if ( result != nullptr ) /*0x101e56ef*/
{
a4[3] = result[4]; /*0x101e56f4*/
LABEL_11:
*result = (char *)a7 + *a3; /*0x101e56f7*/
result[1] = 30; /*0x101e56ff*/
result[2] = a1; /*0x101e5706*/
result[3] = v10; /*0x101e5709*/
result = sub_10175F60(result: a4, a2: result); /*0x101e5710*/
a3[3] = v10; /*0x101e5716*/
a3[2] = a1; /*0x101e571a*/
a3[1] = 28; /*0x101e571d*/
a3[4] = 127; /*0x101e5724*/
return result; /*0x101e572c*/
}
a3[1] = 27; /*0x101e572f*/
a3[2] = 0; /*0x101e5736*/
a3[3] = 0; /*0x101e5739*/
a3[4] = 0; /*0x101e573c*/
return result; /*0x101e569d*/
}
