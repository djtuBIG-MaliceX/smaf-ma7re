// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: MaSmw_Close
// address: 0x100050c0
// end: 0x10005100
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl MaSmw_Close(int a1, int a2)
{
int v2; // esi

v2 = -1; /*0x100050c6*/
if ( dword_1079A138 != 3 ) /*0x100050cc*/
return -1; /*0x100050ce*/
if ( dword_1079A0F8 != nullptr ) /*0x100050da*/
{
v2 = dword_1079A0F8(a1, a2); /*0x100050e9*/
if ( v2 >= 0 ) /*0x100050f0*/
sub_100011E0(a1); /*0x100050f3*/
}
return v2; /*0x100050d1*/
}
