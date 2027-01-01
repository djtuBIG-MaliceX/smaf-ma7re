// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014CBB0
// address: 0x1014cbb0
// end: 0x1014cc22
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014CBB0@<eax>(unsigned int a1@<eax>)
{
int v2; // esi

if ( byte_109DA8E8 == 0 ) /*0x1014cbb8*/
return 0; /*0x1014cbba*/
if ( (a1 & 0xF00) != 0 ) /*0x1014cbc5*/
{
if ( (a1 & 0xF00) == 0x100 ) /*0x1014cbcd*/
a1 = a1 & 0xFFFFF0FF | 0x400; /*0x1014cbd4*/
}
else
{
a1 = a1 & 0xFFFFF0FF | 0x300; /*0x1014cbe0*/
}
if ( dword_109DA8E0 == 11 ) /*0x1014cbed*/
{
v2 = sub_10168CE0(a1: dword_109DA8D8, a2: dword_109DA8DC, a3: a1, a4: 0); /*0x1014cc04*/
if ( v2 < 0 ) /*0x1014cc0b*/
sub_1014CB40(); /*0x1014cc0d*/
return v2; /*0x1014cc12*/
}
else
{
sub_1014CB40(); /*0x1014cc19*/
return -1; /*0x1014cc1e*/
}
}
