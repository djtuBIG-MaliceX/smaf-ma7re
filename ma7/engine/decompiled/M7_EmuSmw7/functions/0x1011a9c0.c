// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A9C0
// address: 0x1011a9c0
// end: 0x1011a9e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011A9C0@<eax>(_DWORD *a1@<eax>, unsigned int a2@<ecx>)
{
a1[2] = a2 & 0xF; /*0x1011a9ce*/
*a1 = 1; /*0x1011a9d1*/
a1[1] = 0; /*0x1011a9d7*/
a1[3] = (a2 >> 8) & 0x7F; /*0x1011a9da*/
a1[4] = 0; /*0x1011a9dd*/
return 0; /*0x1011a9e2*/
}
