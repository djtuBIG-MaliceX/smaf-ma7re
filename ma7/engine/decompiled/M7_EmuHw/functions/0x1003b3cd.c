// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __freefls@4
// address: 0x1003b3cd
// end: 0x1003b514
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall _freefls(void **Block)
{
_DWORD *v1; // eax
_DWORD **v3; // eax
int savedregs; // [esp+2Ch] [ebp+0h]

if ( Block != nullptr ) /*0x1003b3e0*/
{
if ( Block[9] != nullptr ) /*0x1003b3eb*/
free(Block: Block[9]); /*0x1003b3ee*/
if ( Block[11] != nullptr ) /*0x1003b3f9*/
free(Block: Block[11]); /*0x1003b3fc*/
if ( Block[13] != nullptr ) /*0x1003b407*/
free(Block: Block[13]); /*0x1003b40a*/
if ( Block[15] != nullptr ) /*0x1003b415*/
free(Block: Block[15]); /*0x1003b418*/
if ( Block[17] != nullptr ) /*0x1003b423*/
free(Block: Block[17]); /*0x1003b426*/
if ( Block[18] != nullptr ) /*0x1003b431*/
free(Block: Block[18]); /*0x1003b434*/
if ( Block[21] != &unk_1021F290 ) /*0x1003b442*/
free(Block: Block[21]); /*0x1003b445*/
_lock(a1: 13); /*0x1003b44d*/
v1 = Block[24]; /*0x1003b456*/
if ( v1 != nullptr && (*v1)-- == 1 && v1 != dword_10239B08 ) /*0x1003b46a*/
free(Block: v1); /*0x1003b46d*/
_unlock(a1: 13); /*0x1003b501*/
_lock(a1: 12); /*0x1003b47e*/
v3 = (_DWORD **)Block[25]; /*0x1003b48b*/
if ( v3 != nullptr ) /*0x1003b493*/
{
*v3 = (_DWORD *)((char *)*v3 - 1); /*0x1003b495*/
if ( v3[11] != nullptr ) /*0x1003b49a*/
--*v3[11]; /*0x1003b49f*/
if ( v3[13] != nullptr ) /*0x1003b4a4*/
--*v3[13]; /*0x1003b4a9*/
if ( v3[12] != nullptr ) /*0x1003b4ae*/
--*v3[12]; /*0x1003b4b3*/
if ( v3[16] != nullptr ) /*0x1003b4b8*/
--*v3[16]; /*0x1003b4bd*/
--v3[19][45]; /*0x1003b4c2*/
if ( v3 != (_DWORD **)off_1021F40C && v3 != (_DWORD **)&unk_1021F3B8 && *v3 == nullptr ) /*0x1003b4d9*/
__freetlocinfo(Block: v3); /*0x1003b4dc*/
}
savedregs = 268678379; /*0x1003b4e6*/
_unlock(a1: 12); /*0x1003b50d*/
free(Block); /*0x1003b4ec*/
}
}
