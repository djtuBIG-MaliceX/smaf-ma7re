// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B9F0
// address: 0x1011b9f0
// end: 0x1011ba3b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011B9F0@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v4; // esi
unsigned int v5; // ecx
int v6; // esi

v4 = 30 * a3 + 26064 * a4; /*0x1011b9ff*/
v5 = (unsigned __int8)byte_109B5DE4[v4]; /*0x1011ba02*/
v6 = (unsigned __int8)byte_109B5DE5[v4]; /*0x1011ba0f*/
if ( v5 >= 0x80 ) /*0x1011ba16*/
{
a1 = 60; /*0x1011ba2e*/
}
else if ( byte_109B61A5[26064 * a4] == 5 ) /*0x1011ba1f*/
{
return sub_1011B880(a1, a2, a3: 128, a4: v6); /*0x1011ba2d*/
}
return sub_1011B880(a1, a2, a3: v5, a4: v6); /*0x1011ba2b*/
}
