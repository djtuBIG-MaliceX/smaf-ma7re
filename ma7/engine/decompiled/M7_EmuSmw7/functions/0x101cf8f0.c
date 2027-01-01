// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CF8F0
// address: 0x101cf8f0
// end: 0x101cf938
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CF8F0(_DWORD *a1, _BYTE *a2, int a3)
{
int result; // eax
unsigned int v4; // edx

if ( a1 == nullptr ) /*0x101cf8f7*/
return -2; /*0x101cf8f9*/
if ( a2 == nullptr || a3 == 0 ) /*0x101cf917*/
return -2; /*0x101cf90a*/
sub_100987F0(result: a1); /*0x101cf91b*/
result = sub_101CECF0(a1: a2, a2: a1, a3: v4); /*0x101cf926*/
if ( result >= 0 ) /*0x101cf92d*/
*a1 = 1; /*0x101cf92f*/
return result; /*0x101cf8fe*/
}
