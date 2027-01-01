// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _flsall
// address: 0x1028a57e
// end: 0x1028a653
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl flsall(int a1)
{
int i; // esi
int v2; // eax
int v3; // ecx
int result; // eax
int v5; // [esp+Ch] [ebp-24h]
int v6; // [esp+14h] [ebp-1Ch]

v6 = 0; /*0x1028a58c*/
v5 = 0; /*0x1028a58f*/
_lock(a1: 1); /*0x1028a594*/
for ( i = 0; i < (int)Count; ++i ) /*0x1028a59d*/
{
v2 = *(_DWORD *)(dword_10AB7978 + 4 * i); /*0x1028a5b3*/
if ( v2 != 0 && (*(_BYTE *)(v2 + 12) & 0x83) != 0 ) /*0x1028a5be*/
{
_lock_file2(a1: i, a2: *(_DWORD *)(dword_10AB7978 + 4 * i)); /*0x1028a5c2*/
v3 = *(_DWORD *)(*(_DWORD *)(dword_10AB7978 + 4 * i) + 12); /*0x1028a5d7*/
if ( (v3 & 0x83) != 0 ) /*0x1028a5dd*/
{
if ( a1 == 1 ) /*0x1028a5e2*/
{
if ( _fflush_lk(a1: *(_DWORD *)(dword_10AB7978 + 4 * i)) != -1 ) /*0x1028a5ee*/
++v6; /*0x1028a5f0*/
}
else if ( a1 == 0 && (v3 & 2) != 0 && _fflush_lk(a1: *(_DWORD *)(dword_10AB7978 + 4 * i)) == -1 ) /*0x1028a609*/
{
v5 = -1; /*0x1028a60b*/
}
}
_unlock_file2(a1: i, a2: *(_DWORD *)(dword_10AB7978 + 4 * i)); /*0x1028a627*/
}
}
_unlock(a1: 1); /*0x1028a64c*/
result = v6; /*0x1028a63c*/
if ( a1 != 1 ) /*0x1028a63f*/
return v5; /*0x1028a641*/
return result; /*0x1028a644*/
}
