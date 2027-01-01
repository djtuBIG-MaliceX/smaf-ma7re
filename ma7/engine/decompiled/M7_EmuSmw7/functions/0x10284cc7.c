// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __freefls@4
// address: 0x10284cc7
// end: 0x10284e0e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall _freefls(void **Block)
{
_DWORD *v1; // eax
_DWORD **v3; // eax
int savedregs; // [esp+2Ch] [ebp+0h]

if ( Block != nullptr ) /*0x10284cda*/
{
if ( Block[9] != nullptr ) /*0x10284ce5*/
free(Block: Block[9]); /*0x10284ce8*/
if ( Block[11] != nullptr ) /*0x10284cf3*/
free(Block: Block[11]); /*0x10284cf6*/
if ( Block[13] != nullptr ) /*0x10284d01*/
free(Block: Block[13]); /*0x10284d04*/
if ( Block[15] != nullptr ) /*0x10284d0f*/
free(Block: Block[15]); /*0x10284d12*/
if ( Block[17] != nullptr ) /*0x10284d1d*/
free(Block: Block[17]); /*0x10284d20*/
if ( Block[18] != nullptr ) /*0x10284d2b*/
free(Block: Block[18]); /*0x10284d2e*/
if ( Block[21] != &unk_10798E00 ) /*0x10284d3c*/
free(Block: Block[21]); /*0x10284d3f*/
_lock(a1: 13); /*0x10284d47*/
v1 = Block[24]; /*0x10284d50*/
if ( v1 != nullptr && (*v1)-- == 1 && v1 != ::Block ) /*0x10284d64*/
free(Block: v1); /*0x10284d67*/
_unlock(a1: 13); /*0x10284dfb*/
_lock(a1: 12); /*0x10284d78*/
v3 = (_DWORD **)Block[25]; /*0x10284d85*/
if ( v3 != nullptr ) /*0x10284d8d*/
{
*v3 = (_DWORD *)((char *)*v3 - 1); /*0x10284d8f*/
if ( v3[11] != nullptr ) /*0x10284d94*/
--*v3[11]; /*0x10284d99*/
if ( v3[13] != nullptr ) /*0x10284d9e*/
--*v3[13]; /*0x10284da3*/
if ( v3[12] != nullptr ) /*0x10284da8*/
--*v3[12]; /*0x10284dad*/
if ( v3[16] != nullptr ) /*0x10284db2*/
--*v3[16]; /*0x10284db7*/
--v3[19][45]; /*0x10284dbc*/
if ( v3 != (_DWORD **)off_10798F84 && v3 != (_DWORD **)&unk_10798F30 && *v3 == nullptr ) /*0x10284dd3*/
__freetlocinfo(Block: v3); /*0x10284dd6*/
}
savedregs = 271076837; /*0x10284de0*/
_unlock(a1: 12); /*0x10284e07*/
free(Block); /*0x10284de6*/
}
}
