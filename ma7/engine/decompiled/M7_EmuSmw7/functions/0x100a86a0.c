// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A86A0
// address: 0x100a86a0
// end: 0x100a86f8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int *__usercall sub_100A86A0@<eax>(int a1@<edx>, int a2@<edi>, unsigned int a3@<esi>)
{
unsigned int *result; // eax
unsigned int *v4; // ecx

result = *(unsigned int **)(a1 + 8); /*0x100a86a0*/
if ( result != nullptr ) /*0x100a86a5*/
{
while ( result[2] == a2 && *result >= a3 ) /*0x100a86ae*/
{
*(_DWORD *)(a1 + 8) = result[4]; /*0x100a86b3*/
result[4] = *(_DWORD *)(a1 + 12); /*0x100a86b9*/
*(_DWORD *)(a1 + 12) = result; /*0x100a86bc*/
result = *(unsigned int **)(a1 + 8); /*0x100a86bf*/
if ( result == nullptr ) /*0x100a86c4*/
return result; /*0x100a86c4*/
}
v4 = (unsigned int *)result[4]; /*0x100a86c7*/
while ( v4 != nullptr ) /*0x100a86cc*/
{
if ( v4[2] == a2 && *v4 >= a3 ) /*0x100a86d7*/
{
result[4] = v4[4]; /*0x100a86dc*/
v4[4] = *(_DWORD *)(a1 + 12); /*0x100a86e2*/
*(_DWORD *)(a1 + 12) = v4; /*0x100a86e5*/
v4 = (unsigned int *)result[4]; /*0x100a86e8*/
}
else
{
result = v4; /*0x100a86ed*/
v4 = (unsigned int *)v4[4]; /*0x100a86ef*/
}
}
}
return result; /*0x100a86c6*/
}
