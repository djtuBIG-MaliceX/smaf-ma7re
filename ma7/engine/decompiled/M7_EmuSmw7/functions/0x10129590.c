// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129590
// address: 0x10129590
// end: 0x101295d6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129590(_DWORD *a1)
{
int v2; // eax

if ( a1 == nullptr ) /*0x10129596*/
return -2; /*0x10129598*/
v2 = 0; /*0x101295a4*/
while ( *(_BYTE *)(dword_109D4FC0 + v2 + 5157) != 0 ) /*0x101295b9*/
{
if ( (unsigned int)++v2 >= 4 ) /*0x101295bf*/
return -3; /*0x101295c7*/
}
*(_BYTE *)(dword_109D4FC0 + v2 + 5157) = 1; /*0x101295c8*/
*a1 = v2; /*0x101295d0*/
return 0; /*0x1012959d*/
}
