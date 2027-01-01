// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4AC0
// address: 0x100c4ac0
// end: 0x100c4b01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C4AC0@<eax>(unsigned int a1@<eax>, int a2@<edi>)
{
int v3; // eax

if ( a1 >= 5 ) /*0x100c4ac3*/
{
sub_100C3890(a1: dword_107751D4); /*0x100c4adc*/
v3 = sub_102026D0(); /*0x100c4ae3*/
*(_BYTE *)(v3 + a2) = -1; /*0x100c4ae8*/
*(_BYTE *)(++v3 + a2) = 0; /*0x100c4aef*/
dword_107751D4 = 0; /*0x100c4af2*/
dword_107751D8 = 0; /*0x100c4af8*/
return v3 + 1; /*0x100c4afe*/
}
else
{
dword_107751D4 = 0; /*0x100c4ac5*/
return -3; /*0x100c4acf*/
}
}
