// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182F50
// address: 0x10182f50
// end: 0x10182f9b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10182F50@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v4; // esi
unsigned int v5; // ecx
int v6; // esi

v4 = 30 * a3 + 26064 * a4; /*0x10182f5f*/
v5 = (unsigned __int8)byte_109F604C[v4]; /*0x10182f62*/
v6 = (unsigned __int8)byte_109F604D[v4]; /*0x10182f6f*/
if ( v5 >= 0x80 ) /*0x10182f76*/
{
a1 = 60; /*0x10182f8e*/
}
else if ( byte_109F640D[26064 * a4] == 5 ) /*0x10182f7f*/
{
return sub_10182DE0(a1, a2, a3: 128, a4: v6); /*0x10182f8d*/
}
return sub_10182DE0(a1, a2, a3: v5, a4: v6); /*0x10182f8b*/
}
