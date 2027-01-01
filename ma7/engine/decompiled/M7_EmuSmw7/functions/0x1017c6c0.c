// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C6C0
// address: 0x1017c6c0
// end: 0x1017c6e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017C6C0(int a1)
{
int v1; // eax

if ( a1 == 0 ) /*0x1017c6c6*/
return -2; /*0x1017c6c6*/
v1 = *(_DWORD *)(a1 + 4); /*0x1017c6c8*/
if ( v1 == 0 ) /*0x1017c6cd*/
return -2; /*0x1017c6cf*/
if ( *(_BYTE *)(v1 + 8) != 2 ) /*0x1017c6d9*/
return -1; /*0x1017c6db*/
*(_BYTE *)(v1 + 8) = 0; /*0x1017c6df*/
return 0; /*0x1017c6d4*/
}
