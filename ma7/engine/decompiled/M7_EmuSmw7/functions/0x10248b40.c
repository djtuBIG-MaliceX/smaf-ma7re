// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248B40
// address: 0x10248b40
// end: 0x10248b8c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10248B40@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
int result; // eax

a2[1071] = a1[2]; /*0x10248b43*/
a2[1072] = a1[3]; /*0x10248b4c*/
a2[1073] = a1[4]; /*0x10248b55*/
a2[1069] = a1[1]; /*0x10248b5e*/
a2[1070] = *a1; /*0x10248b66*/
a2[1075] = 1; /*0x10248b6f*/
result = sub_10248AD0(a1); /*0x10248b79*/
a2[1075] = 0; /*0x10248b81*/
return result; /*0x10248b8b*/
}
