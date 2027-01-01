// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004ADF0
// address: 0x1004adf0
// end: 0x1004ae28
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004ADF0(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x1004adf6*/
return -2; /*0x1004adf8*/
v2 = *(_DWORD **)(a1 + 4); /*0x1004adff*/
if ( v2 == nullptr ) /*0x1004ae04*/
return -2; /*0x1004ae06*/
if ( *v2 == 0 ) /*0x1004ae10*/
return -1; /*0x1004ae12*/
sub_100B2900(); /*0x1004ae19*/
*v2 = 0; /*0x1004ae1e*/
return 0; /*0x1004adfd*/
}
