// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003C8D0
// address: 0x1003c8d0
// end: 0x1003c91c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003C8D0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
int result; // eax

a2[1071] = a1[2]; /*0x1003c8d3*/
a2[1072] = a1[3]; /*0x1003c8dc*/
a2[1073] = a1[4]; /*0x1003c8e5*/
a2[1069] = a1[1]; /*0x1003c8ee*/
a2[1070] = *a1; /*0x1003c8f6*/
a2[1075] = 1; /*0x1003c8ff*/
result = sub_1003C860(a1); /*0x1003c909*/
a2[1075] = 0; /*0x1003c911*/
return result; /*0x1003c91b*/
}
