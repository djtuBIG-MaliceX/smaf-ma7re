// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F31F0
// address: 0x101f31f0
// end: 0x101f323b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F31F0@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v4; // esi
unsigned int v5; // ecx
int v6; // esi

v4 = 30 * a3 + 26064 * a4; /*0x101f31ff*/
v5 = (unsigned __int8)byte_10A5096C[v4]; /*0x101f3202*/
v6 = (unsigned __int8)byte_10A5096D[v4]; /*0x101f320f*/
if ( v5 >= 0x80 ) /*0x101f3216*/
{
a1 = 60; /*0x101f322e*/
}
else if ( byte_10A50D2D[26064 * a4] == 5 ) /*0x101f321f*/
{
return sub_101F3040(a1, a2, a3: 128, a4: v6); /*0x101f322d*/
}
return sub_101F3040(a1, a2, a3: v5, a4: v6); /*0x101f322b*/
}
