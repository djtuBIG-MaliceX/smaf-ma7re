// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010BCA0
// address: 0x1010bca0
// end: 0x1010bcec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010BCA0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<esi>)
{
int result; // eax

a2[1071] = a1[2]; /*0x1010bca3*/
a2[1072] = a1[3]; /*0x1010bcac*/
a2[1073] = a1[4]; /*0x1010bcb5*/
a2[1069] = a1[1]; /*0x1010bcbe*/
a2[1070] = *a1; /*0x1010bcc6*/
a2[1075] = 1; /*0x1010bccf*/
result = sub_1010BC30(a1); /*0x1010bcd9*/
a2[1075] = 0; /*0x1010bce1*/
return result; /*0x1010bceb*/
}
