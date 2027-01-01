// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024B7A0
// address: 0x1024b7a0
// end: 0x1024b7e9
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int *__usercall sub_1024B7A0@<eax>(int a1@<eax>, unsigned int a2@<edx>, int a3@<edi>, int a4@<esi>)
{
unsigned int *v4; // ecx
unsigned int *result; // eax

v4 = *(unsigned int **)(a1 + 8); /*0x1024b7a0*/
if ( v4 == nullptr ) /*0x1024b7a5*/
return nullptr; /*0x1024b7a7*/
if ( a3 == v4[2] && a4 == v4[1] && a2 < *v4 ) /*0x1024b7b6*/
{
*(_DWORD *)(a1 + 8) = v4[4]; /*0x1024b7bb*/
return v4; /*0x1024b7be*/
}
else
{
result = (unsigned int *)v4[4]; /*0x1024b7c1*/
if ( result != nullptr ) /*0x1024b7c6*/
{
while ( a3 != result[2] || a4 != result[1] || a2 >= *result ) /*0x1024b7d4*/
{
v4 = result; /*0x1024b7d6*/
result = (unsigned int *)result[4]; /*0x1024b7d8*/
if ( result == nullptr ) /*0x1024b7dd*/
return nullptr; /*0x1024b7dd*/
}
v4[4] = result[4]; /*0x1024b7e5*/
}
else
{
return nullptr; /*0x1024b7df*/
}
}
return result; /*0x1024b7a9*/
}
