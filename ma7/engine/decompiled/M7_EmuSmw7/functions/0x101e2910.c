// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E2910
// address: 0x101e2910
// end: 0x101e295c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E2910@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
int result; // eax

a2[1071] = a1[2]; /*0x101e2913*/
a2[1072] = a1[3]; /*0x101e291c*/
a2[1073] = a1[4]; /*0x101e2925*/
a2[1069] = a1[1]; /*0x101e292e*/
a2[1070] = *a1; /*0x101e2936*/
a2[1075] = 1; /*0x101e293f*/
result = sub_101E28A0(a1); /*0x101e2949*/
a2[1075] = 0; /*0x101e2951*/
return result; /*0x101e295b*/
}
