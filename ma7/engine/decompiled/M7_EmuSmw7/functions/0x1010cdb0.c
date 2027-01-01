// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CDB0
// address: 0x1010cdb0
// end: 0x1010cde6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010CDB0(int a1)
{
_DWORD *v2; // esi

if ( a1 == 0 ) /*0x1010cdb6*/
return -2; /*0x1010cdb8*/
v2 = *(_DWORD **)(a1 + 4); /*0x1010cdbf*/
if ( v2 == nullptr ) /*0x1010cdc4*/
return -2; /*0x1010cdc6*/
if ( *v2 == 0 ) /*0x1010cdd0*/
return -1; /*0x1010cdd2*/
sub_10172130(); /*0x1010cdd7*/
*v2 = 0; /*0x1010cddc*/
return 0; /*0x1010cdbd*/
}
