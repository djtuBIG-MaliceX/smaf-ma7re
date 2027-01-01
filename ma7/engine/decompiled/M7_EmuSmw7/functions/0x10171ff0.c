// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171FF0
// address: 0x10171ff0
// end: 0x1017201f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171FF0(int a1)
{
int v1; // eax

if ( a1 == 0 ) /*0x10171ff6*/
return -2; /*0x10171ff6*/
v1 = *(_DWORD *)(a1 + 4); /*0x10171ff8*/
if ( v1 == 0 ) /*0x10171ffd*/
return -2; /*0x10171fff*/
if ( *(_BYTE *)(v1 + 8) == 1 )
return (*(_BYTE *)(v1 + 16) & 0x40) != 64 ? 4 : 1;
return -1; /*0x10172004*/
}
