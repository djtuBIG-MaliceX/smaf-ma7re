// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129D70
// address: 0x10129d70
// end: 0x10129d97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129D70(unsigned int a1)
{
unsigned int v1; // eax

v1 = *(_DWORD *)(dword_109D6400 + 4); /*0x10129d76*/
if ( a1 > v1 ) /*0x10129d7f*/
return -2; /*0x10129d81*/
if ( a1 != 0 ) /*0x10129d89*/
*(_DWORD *)(dword_109D6400 + 60) = a1; /*0x10129d91*/
else
*(_DWORD *)(dword_109D6400 + 60) = v1; /*0x10129d8b*/
return 0; /*0x10129d86*/
}
