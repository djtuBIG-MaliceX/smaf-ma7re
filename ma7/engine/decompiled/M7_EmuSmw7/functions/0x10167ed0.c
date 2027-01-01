// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167ED0
// address: 0x10167ed0
// end: 0x10167f18
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10167ED0(_DWORD *a1, _BYTE *a2, int a3)
{
int result; // eax
unsigned int v4; // edx

if ( a1 == nullptr ) /*0x10167ed7*/
return -2; /*0x10167ed9*/
if ( a2 == nullptr || a3 == 0 ) /*0x10167ef7*/
return -2; /*0x10167eea*/
sub_100987F0(result: a1); /*0x10167efb*/
result = sub_10167380(a1: a2, a2: a1, a3: v4); /*0x10167f06*/
if ( result >= 0 ) /*0x10167f0d*/
*a1 = 1; /*0x10167f0f*/
return result; /*0x10167ede*/
}
