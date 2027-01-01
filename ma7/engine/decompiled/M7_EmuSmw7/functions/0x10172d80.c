// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172D80
// address: 0x10172d80
// end: 0x10172dcc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10172D80@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
int result; // eax

a2[1071] = a1[2]; /*0x10172d83*/
a2[1072] = a1[3]; /*0x10172d8c*/
a2[1073] = a1[4]; /*0x10172d95*/
a2[1069] = a1[1]; /*0x10172d9e*/
a2[1070] = *a1; /*0x10172da6*/
a2[1075] = 1; /*0x10172daf*/
result = sub_10172D10(a1); /*0x10172db9*/
a2[1075] = 0; /*0x10172dc1*/
return result; /*0x10172dcb*/
}
