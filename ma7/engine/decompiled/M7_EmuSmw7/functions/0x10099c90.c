// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099C90
// address: 0x10099c90
// end: 0x10099cd8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10099C90(_DWORD *a1, _BYTE *a2, int a3)
{
int result; // eax
unsigned int v4; // edx

if ( a1 == nullptr ) /*0x10099c97*/
return -2; /*0x10099c99*/
if ( a2 == nullptr || a3 == 0 ) /*0x10099cb7*/
return -2; /*0x10099caa*/
sub_100987F0(result: a1); /*0x10099cbb*/
result = sub_10099050(a1: a2, a2: a1, a3: v4); /*0x10099cc6*/
if ( result >= 0 ) /*0x10099ccd*/
*a1 = 1; /*0x10099ccf*/
return result; /*0x10099c9e*/
}
