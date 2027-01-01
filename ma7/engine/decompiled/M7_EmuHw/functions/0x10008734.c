// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10008734
// address: 0x10008734
// end: 0x10008770
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10008734@<eax>(unsigned __int8 a1@<al>)
{
int v1; // edx
int v2; // ecx
unsigned int v3; // eax
unsigned int v4; // ecx
unsigned int v6; // eax

v1 = a1; /*0x10008734*/
v2 = 139 * a1; /*0x10008747*/
v3 = dword_102219C0[278 * a1]; /*0x10008749*/
v4 = dword_102219BC[2 * v2]; /*0x10008750*/
if ( v3 >= v4 ) /*0x10008759*/
return v3 - v4; /*0x1000875b*/
v6 = v3 - v4; /*0x1000875e*/
if ( v1 != 0 ) /*0x10008762*/
return v6 + 129; /*0x10008764*/
else
return v6 + 1025; /*0x1000876a*/
}
