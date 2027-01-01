// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A340
// address: 0x1011a340
// end: 0x1011a378
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011A340(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x1011a346*/
return -2; /*0x1011a348*/
v2 = *(_DWORD **)(a1 + 4); /*0x1011a34f*/
if ( v2 == nullptr ) /*0x1011a354*/
return -2; /*0x1011a356*/
if ( *v2 == 0 ) /*0x1011a360*/
return -1; /*0x1011a362*/
sub_100B2900(a1: *(_DWORD **)(a1 + 4)); /*0x1011a369*/
*v2 = 0; /*0x1011a36e*/
return 0; /*0x1011a34d*/
}
