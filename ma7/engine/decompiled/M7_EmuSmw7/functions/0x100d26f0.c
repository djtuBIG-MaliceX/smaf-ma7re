// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D26F0
// address: 0x100d26f0
// end: 0x100d2744
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D26F0(int *a1)
{
int v1; // edi
int v2; // esi
int v3; // ecx
int v4; // esi
int v6; // eax

v1 = *(_DWORD *)(dword_1099A5A8 + 4); /*0x100d26fc*/
v2 = 0; /*0x100d26ff*/
v3 = 1; /*0x100d2701*/
while ( 1 ) /*0x100d2710*/
{
v4 = (*(_BYTE *)(v1 + v3) & 0x7F) + v2; /*0x100d2710*/
if ( *(char *)(v1 + v3) >= 0 ) /*0x100d2714*/
break; /*0x100d2714*/
v2 = v4 << 7; /*0x100d2716*/
if ( ++v3 > 4 ) /*0x100d271d*/
return -3; /*0x100d2727*/
}
v6 = v3 + *a1; /*0x100d2739*/
*a1 = v6; /*0x100d273b*/
return v4 + v6; /*0x100d271f*/
}
