// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000BCE0
// address: 0x1000bce0
// end: 0x1000bd5c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000BCE0@<eax>(unsigned int a1@<eax>)
{
int result; // eax
unsigned int v3; // eax

if ( byte_1079A20C == 0 ) /*0x1000bcea*/
return 0; /*0x1000bcec*/
if ( dword_1079A204 != 11 ) /*0x1000bcf7*/
return -1; /*0x1000bd57*/
v3 = sub_10028940(a1: dword_1079A1FC, a2: dword_1079A200, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x1000bd0d*/
if ( v3 <= a1 ) /*0x1000bd17*/
a1 = v3 - 1; /*0x1000bd19*/
result = sub_100286C0(a1: dword_1079A1FC, a2: dword_1079A200, a3: a1); /*0x1000bd2c*/
if ( result >= 0 ) /*0x1000bd36*/
return sub_10028940(a1: dword_1079A1FC, a2: dword_1079A200, a3: 286326827, a4: 0); /*0x1000bd4d*/
return result; /*0x1000bcee*/
}
