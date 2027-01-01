// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _flsall
// address: 0x100419de
// end: 0x10041ab3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl flsall(int a1)
{
int i; // esi
int v2; // eax
int v3; // ecx
int result; // eax
int v5; // [esp+Ch] [ebp-24h]
int v6; // [esp+14h] [ebp-1Ch]

v6 = 0; /*0x100419ec*/
v5 = 0; /*0x100419ef*/
_lock(a1: 1); /*0x100419f4*/
for ( i = 0; i < (int)Count; ++i ) /*0x100419fd*/
{
v2 = *(_DWORD *)(dword_10238AFC + 4 * i); /*0x10041a13*/
if ( v2 != 0 && (*(_BYTE *)(v2 + 12) & 0x83) != 0 ) /*0x10041a1e*/
{
_lock_file2(a1: i, a2: *(_DWORD *)(dword_10238AFC + 4 * i)); /*0x10041a22*/
v3 = *(_DWORD *)(*(_DWORD *)(dword_10238AFC + 4 * i) + 12); /*0x10041a37*/
if ( (v3 & 0x83) != 0 ) /*0x10041a3d*/
{
if ( a1 == 1 ) /*0x10041a42*/
{
if ( _fflush_lk(a1: *(_DWORD *)(dword_10238AFC + 4 * i)) != -1 ) /*0x10041a4e*/
++v6; /*0x10041a50*/
}
else if ( a1 == 0 && (v3 & 2) != 0 && _fflush_lk(a1: *(_DWORD *)(dword_10238AFC + 4 * i)) == -1 ) /*0x10041a69*/
{
v5 = -1; /*0x10041a6b*/
}
}
_unlock_file2(a1: i, a2: *(_DWORD *)(dword_10238AFC + 4 * i)); /*0x10041a87*/
}
}
_unlock(a1: 1); /*0x10041aac*/
result = v6; /*0x10041a9c*/
if ( a1 != 1 ) /*0x10041a9f*/
return v5; /*0x10041aa1*/
return result; /*0x10041aa4*/
}
