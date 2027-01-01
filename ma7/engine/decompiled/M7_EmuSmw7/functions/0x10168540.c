// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168540
// address: 0x10168540
// end: 0x101685b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168540(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005D40(); /*0x10168546*/
if ( result == -101 ) /*0x10168551*/
{
v2 = a1 & 0xF; /*0x10168553*/
if ( v2 <= 1 ) /*0x10168559*/
{
v3 = sub_1014B510(a1: dword_109F5E48, a2: v2); /*0x1016856f*/
if ( v3 == 0 ) /*0x10168576*/
{
if ( dword_109F5E4C != 0 ) /*0x1016857f*/
*(_DWORD *)dword_109F5E4C = sub_1014AFE0(a1: dword_109F5E48, a2: v2, a3: 4, a4: nullptr); /*0x1016859b*/
if ( dword_109F5E50 != nullptr ) /*0x101685a4*/
dword_109F5E50(a1: 0, a2: 0); /*0x101685aa*/
}
return v3; /*0x101685af*/
}
else
{
return -1; /*0x1016855b*/
}
}
return result; /*0x1016855e*/
}
