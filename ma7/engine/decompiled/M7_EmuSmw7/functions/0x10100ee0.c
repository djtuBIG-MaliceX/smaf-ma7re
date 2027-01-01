// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100EE0
// address: 0x10100ee0
// end: 0x10100f27
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100EE0@<eax>(int a1@<eax>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int result; // eax

if ( a1 == 0 ) /*0x10100ee5*/
return -2; /*0x10100eed*/
if ( a3[4] == 0 ) /*0x10100ef3*/
{
sub_101CEFF0(a1: a2, a2: a3); /*0x10100ef7*/
result = sub_10100800(a1: a3[11], a2: a3, a3: a3[12]); /*0x10100f04*/
if ( result < 0 ) /*0x10100f0e*/
return result; /*0x10100f0e*/
a3[20] = 0; /*0x10100f10*/
a3[4] = 1; /*0x10100f17*/
}
return sub_10100E40(a1: (int)a3, a2: a1); /*0x10100eec*/
}
