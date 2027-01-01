// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___updatetmbcinfo
// address: 0x10282cc9
// end: 0x10282d38
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__updatetmbcinfo()
{
int v0; // edi
_DWORD *v1; // esi

_lock(a1: 13); /*0x10282cd7*/
v0 = _getptd(); /*0x10282ce6*/
v1 = *(_DWORD **)(v0 + 96); /*0x10282ceb*/
if ( v1 != Block ) /*0x10282cf7*/
{
if ( v1 != nullptr && (*v1)-- == 1 ) /*0x10282cfd*/
free(Block: v1); /*0x10282d02*/
*(_DWORD *)(v0 + 96) = Block; /*0x10282d0d*/
v1 = Block; /*0x10282d10*/
++*(_DWORD *)Block; /*0x10282d19*/
}
_unlock(a1: 13); /*0x10282d31*/
return v1; /*0x10282d26*/
}
