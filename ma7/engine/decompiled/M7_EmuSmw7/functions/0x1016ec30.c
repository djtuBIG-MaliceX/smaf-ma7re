// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016EC30
// address: 0x1016ec30
// end: 0x1016ec62
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016EC30@<eax>(unsigned __int8 *a1@<eax>)
{
unsigned int v1; // ecx
unsigned int v2; // eax
int v3; // eax

v1 = *a1; /*0x1016ec30*/
v2 = a1[1]; /*0x1016ec36*/
if ( v1 > 0x7F || v2 > 0x7F ) /*0x1016ec3f*/
return -1; /*0x1016ec5e*/
v3 = v1 | (v2 << 7); /*0x1016ec44*/
if ( v3 <= 0x3FFF )
return v3 < 0 ? 0 : v3;
else
return 0x3FFF; /*0x1016ec4d*/
}
