// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007EC4
// address: 0x10007ec4
// end: 0x10007f4b
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10007EC4@<eax>(unsigned __int8 a1@<al>, char a2@<dl>)
{
int v3; // ebp
int v4; // edi
unsigned int result; // eax

v3 = a1; /*0x10007eca*/
v4 = 139 * a1; /*0x10007ede*/
result = sub_10007E0C(a1); /*0x10007ee0*/
if ( result == 0 ) /*0x10007ee7*/
{
byte_102215B8[8 * v4 + dword_102219C0[2 * v4]] = a2; /*0x10007ef0*/
result = dword_102219C0[2 * v4] + 1; /*0x10007efe*/
if ( v3 != 0 ) /*0x10007f03*/
{
if ( result <= 0x80 ) /*0x10007f0a*/
dword_102219C0[2 * v4] = result; /*0x10007f1c*/
else
dword_102219C0[2 * v4] = 0; /*0x10007f0c*/
}
else if ( result <= 0x400 ) /*0x10007f2d*/
{
dword_102219C0[2 * v4] = result; /*0x10007f3f*/
}
else
{
dword_102219C0[2 * v4] = 0; /*0x10007f2f*/
}
}
return result; /*0x10007f18*/
}
