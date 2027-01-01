// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007E250
// address: 0x1007e250
// end: 0x1007e2c2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007E250@<eax>(unsigned int a1@<eax>)
{
int v2; // esi

if ( byte_1095A418 == 0 ) /*0x1007e258*/
return 0; /*0x1007e25a*/
if ( (a1 & 0xF00) != 0 ) /*0x1007e265*/
{
if ( (a1 & 0xF00) == 0x100 ) /*0x1007e26d*/
a1 = a1 & 0xFFFFF0FF | 0x400; /*0x1007e274*/
}
else
{
a1 = a1 & 0xFFFFF0FF | 0x300; /*0x1007e280*/
}
if ( dword_1095A410 == 11 ) /*0x1007e28d*/
{
v2 = sub_1009AB10(a1: dword_1095A408, a2: dword_1095A40C, a3: a1, a4: 0); /*0x1007e2a4*/
if ( v2 < 0 ) /*0x1007e2ab*/
sub_1007E1E0(); /*0x1007e2ad*/
return v2; /*0x1007e2b2*/
}
else
{
sub_1007E1E0(); /*0x1007e2b9*/
return -1; /*0x1007e2be*/
}
}
