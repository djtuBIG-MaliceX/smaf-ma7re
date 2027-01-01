// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007E430
// address: 0x1007e430
// end: 0x1007e4ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007E430@<eax>(unsigned int a1@<eax>)
{
int result; // eax
unsigned int v3; // eax

if ( byte_1095A418 == 0 ) /*0x1007e43a*/
return 0; /*0x1007e43c*/
if ( dword_1095A410 != 11 ) /*0x1007e447*/
return -1; /*0x1007e4a7*/
v3 = sub_1009B100(a1: dword_1095A408, a2: dword_1095A40C, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x1007e45d*/
if ( v3 <= a1 ) /*0x1007e467*/
a1 = v3 - 1; /*0x1007e469*/
result = sub_1009AE80(a1: dword_1095A408, a2: dword_1095A40C, a3: a1); /*0x1007e47c*/
if ( result >= 0 ) /*0x1007e486*/
return sub_1009B100(a1: dword_1095A408, a2: dword_1095A40C, a3: 286326827, a4: 0); /*0x1007e49d*/
return result; /*0x1007e43e*/
}
