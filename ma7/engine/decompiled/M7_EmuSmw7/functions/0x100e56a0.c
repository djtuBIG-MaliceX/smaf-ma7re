// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E56A0
// address: 0x100e56a0
// end: 0x100e571c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E56A0@<eax>(unsigned int a1@<eax>)
{
int result; // eax
unsigned int v3; // eax

if ( byte_1099A680 == 0 ) /*0x100e56aa*/
return 0; /*0x100e56ac*/
if ( dword_1099A678 != 11 ) /*0x100e56b7*/
return -1; /*0x100e5717*/
v3 = sub_10102400(a1: dword_1099A670, a2: dword_1099A674, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x100e56cd*/
if ( v3 <= a1 ) /*0x100e56d7*/
a1 = v3 - 1; /*0x100e56d9*/
result = sub_10102180(a1: dword_1099A670, a2: dword_1099A674, a3: a1); /*0x100e56ec*/
if ( result >= 0 ) /*0x100e56f6*/
return sub_10102400(a1: dword_1099A670, a2: dword_1099A674, a3: 286326827, a4: 0); /*0x100e570d*/
return result; /*0x100e56ae*/
}
