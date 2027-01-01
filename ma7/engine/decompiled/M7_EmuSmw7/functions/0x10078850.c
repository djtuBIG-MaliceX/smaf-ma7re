// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10078850
// address: 0x10078850
// end: 0x1007888a
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__usercall sub_10078850@<eax>(int a1@<ebx>, char *a2, char a3, unsigned int a4)
{
int v4; // eax

if ( a4 != 0 ) /*0x10078856*/
{
LOBYTE(a1) = a3; /*0x1007885d*/
BYTE1(a1) = a3; /*0x1007885f*/
v4 = a1 << 16; /*0x10078870*/
LOWORD(v4) = a1; /*0x10078873*/
memset32(a2, v4, a4 >> 2); /*0x10078876*/
memset(&a2[4 * (a4 >> 2)], a3, a4 & 3); /*0x1007887d*/
}
return a2; /*0x10078884*/
}
