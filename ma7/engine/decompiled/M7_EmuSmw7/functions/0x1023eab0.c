// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EAB0
// address: 0x1023eab0
// end: 0x1023eaf8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023EAB0(_DWORD *a1, _BYTE *a2, int a3)
{
int result; // eax
unsigned int v4; // edx

if ( a1 == nullptr ) /*0x1023eab7*/
return -2; /*0x1023eab9*/
if ( a2 == nullptr || a3 == 0 ) /*0x1023ead7*/
return -2; /*0x1023eaca*/
sub_100987F0(result: a1); /*0x1023eadb*/
result = sub_1023DC30(a1: a2, a2: a1, a3: v4); /*0x1023eae6*/
if ( result >= 0 ) /*0x1023eaed*/
*a1 = 1; /*0x1023eaef*/
return result; /*0x1023eabe*/
}
