// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100274A0
// address: 0x100274a0
// end: 0x100274e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100274A0(_DWORD *a1, _BYTE *a2, int a3)
{
int result; // eax
unsigned int v4; // edx

if ( a1 == nullptr ) /*0x100274a7*/
return -2; /*0x100274a9*/
if ( a2 == nullptr || a3 == 0 ) /*0x100274c7*/
return -2; /*0x100274ba*/
sub_100987F0(); /*0x100274cb*/
result = sub_10026770(a1: a2, a2: a1, a3: v4); /*0x100274d6*/
if ( result >= 0 ) /*0x100274dd*/
*a1 = 1; /*0x100274df*/
return result; /*0x100274ae*/
}
