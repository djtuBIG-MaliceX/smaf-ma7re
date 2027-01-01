// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B7F0
// address: 0x1024b7f0
// end: 0x1024b8b1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int *__usercall sub_1024B7F0@<eax>(
int a1@<eax>,
int a2@<edx>,
unsigned int *a3@<ebx>,
_DWORD *a4,
int a5,
int a6,
unsigned int *a7)
{
unsigned int *result; // eax
unsigned int v9; // ebp
int v10; // ebp

result = a7; /*0x1024b7f3*/
if ( a7 == nullptr ) /*0x1024b7fb*/
{
a3[1] = 27; /*0x1024b7fd*/
a3[2] = 0; /*0x1024b804*/
a3[3] = 0; /*0x1024b807*/
a3[4] = 0; /*0x1024b80a*/
return result; /*0x1024b80e*/
}
v9 = a6 + 12 * (a2 + *(unsigned __int8 *)(a5 + 15)); /*0x1024b821*/
if ( v9 >= 0xC ) /*0x1024b827*/
{
if ( v9 <= 0x8B ) /*0x1024b833*/
v10 = v9 - 12; /*0x1024b83c*/
else
v10 = 127; /*0x1024b835*/
}
else
{
v10 = 0; /*0x1024b829*/
}
result = sub_1024B7A0(a1: (int)a4, a2: *a3, a3: a1, a4: 30); /*0x1024b84b*/
if ( result != nullptr ) /*0x1024b858*/
goto LABEL_11; /*0x1024b858*/
result = (unsigned int *)a4[3]; /*0x1024b85a*/
if ( result != nullptr ) /*0x1024b85f*/
{
a4[3] = result[4]; /*0x1024b864*/
LABEL_11:
*result = (unsigned int)a7 + *a3; /*0x1024b867*/
result[1] = 30; /*0x1024b86f*/
result[2] = a1; /*0x1024b876*/
result[3] = v10; /*0x1024b879*/
result = sub_10175F60(result: a4, a2: result); /*0x1024b880*/
a3[3] = v10; /*0x1024b886*/
a3[2] = a1; /*0x1024b88a*/
a3[1] = 28; /*0x1024b88d*/
a3[4] = 127; /*0x1024b894*/
return result; /*0x1024b89c*/
}
a3[1] = 27; /*0x1024b89f*/
a3[2] = 0; /*0x1024b8a6*/
a3[3] = 0; /*0x1024b8a9*/
a3[4] = 0; /*0x1024b8ac*/
return result; /*0x1024b80d*/
}
