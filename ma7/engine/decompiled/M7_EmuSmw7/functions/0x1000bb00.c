// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000BB00
// address: 0x1000bb00
// end: 0x1000bb72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000BB00@<eax>(unsigned int a1@<eax>)
{
int v2; // esi

if ( byte_1079A20C == 0 ) /*0x1000bb08*/
return 0; /*0x1000bb0a*/
if ( (a1 & 0xF00) != 0 ) /*0x1000bb15*/
{
if ( (a1 & 0xF00) == 0x100 ) /*0x1000bb1d*/
a1 = a1 & 0xFFFFF0FF | 0x400; /*0x1000bb24*/
}
else
{
a1 = a1 & 0xFFFFF0FF | 0x300; /*0x1000bb30*/
}
if ( dword_1079A204 == 11 ) /*0x1000bb3d*/
{
v2 = sub_10028350(a1: dword_1079A1FC, a2: dword_1079A200, a3: a1, a4: 0); /*0x1000bb54*/
if ( v2 < 0 ) /*0x1000bb5b*/
sub_1000BA90(); /*0x1000bb5d*/
return v2; /*0x1000bb62*/
}
else
{
sub_1000BA90(); /*0x1000bb69*/
return -1; /*0x1000bb6e*/
}
}
