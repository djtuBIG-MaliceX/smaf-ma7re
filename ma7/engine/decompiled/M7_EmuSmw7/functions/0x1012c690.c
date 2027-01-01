// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C690
// address: 0x1012c690
// end: 0x1012c6b7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012C690()
{
int v0; // eax

v0 = sub_1012C0E0(a1: 1u); /*0x1012c692*/
if ( v0 == 1 ) /*0x1012c69d*/
{
byte_1077D485 = 0; /*0x1012c69f*/
return 0; /*0x1012c6a6*/
}
else
{
if ( v0 == 0 ) /*0x1012c6ab*/
byte_1077D485 = 1; /*0x1012c6ad*/
return 0; /*0x1012c6b4*/
}
}
