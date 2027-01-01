// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A4950
// address: 0x100a4950
// end: 0x100a499c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A4950@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
int result; // eax

a2[1071] = a1[2]; /*0x100a4953*/
a2[1072] = a1[3]; /*0x100a495c*/
a2[1073] = a1[4]; /*0x100a4965*/
a2[1069] = a1[1]; /*0x100a496e*/
a2[1070] = *a1; /*0x100a4976*/
a2[1075] = 1; /*0x100a497f*/
result = sub_100A48E0(a1); /*0x100a4989*/
a2[1075] = 0; /*0x100a4991*/
return result; /*0x100a499b*/
}
