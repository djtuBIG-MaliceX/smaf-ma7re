// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258790
// address: 0x10258790
// end: 0x102587db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10258790@<eax>(char a1@<al>, int a2@<edx>, int a3@<ecx>, int a4)
{
int v4; // esi
unsigned int v5; // ecx
int v6; // esi

v4 = 30 * a3 + 26064 * a4; /*0x1025879f*/
v5 = (unsigned __int8)byte_10A90B24[v4]; /*0x102587a2*/
v6 = (unsigned __int8)byte_10A90B25[v4]; /*0x102587af*/
if ( v5 >= 0x80 ) /*0x102587b6*/
{
a1 = 60; /*0x102587ce*/
}
else if ( byte_10A90EE5[26064 * a4] == 5 ) /*0x102587bf*/
{
return sub_10258620(a1, a2, a3: 128, a4: v6); /*0x102587cd*/
}
return sub_10258620(a1, a2, a3: v5, a4: v6); /*0x102587cb*/
}
