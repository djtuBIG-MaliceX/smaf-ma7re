// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C900
// address: 0x1004c900
// end: 0x1004c94b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004C900@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v4; // esi
unsigned int v5; // ecx
int v6; // esi

v4 = 30 * a3 + 26064 * a4; /*0x1004c90f*/
v5 = (unsigned __int8)byte_107D002C[v4]; /*0x1004c912*/
v6 = (unsigned __int8)byte_107D002D[v4]; /*0x1004c91f*/
if ( v5 >= 0x80 ) /*0x1004c926*/
{
a1 = 60; /*0x1004c93e*/
}
else if ( byte_107D03ED[26064 * a4] == 5 ) /*0x1004c92f*/
{
return sub_1004C790(a1, a2, a3: 128, a4: v6); /*0x1004c93d*/
}
return sub_1004C790(a1, a2, a3: v5, a4: v6); /*0x1004c93b*/
}
