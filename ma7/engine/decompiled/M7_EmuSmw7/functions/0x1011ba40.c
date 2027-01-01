// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011BA40
// address: 0x1011ba40
// end: 0x1011ba6f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1011BA40@<eax>(int a1@<eax>, int a2@<esi>)
{
unsigned int v2; // ecx
char v4; // dl

v2 = 0; /*0x1011ba40*/
if ( a1 < 0 ) /*0x1011ba44*/
return 0; /*0x1011ba46*/
for ( ; a1 > 127; ++v2 ) /*0x1011ba4c*/
{
if ( v2 >= 2 ) /*0x1011ba53*/
break; /*0x1011ba53*/
v4 = a1 & 0x7F; /*0x1011ba57*/
a1 >>= 7; /*0x1011ba5a*/
*(_BYTE *)(v2 + a2) = v4; /*0x1011ba5d*/
}
*(_BYTE *)(v2 + a2) = a1 | 0x80; /*0x1011ba68*/
return v2 + 1; /*0x1011ba48*/
}
