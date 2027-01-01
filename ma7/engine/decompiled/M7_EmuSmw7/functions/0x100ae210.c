// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AE210
// address: 0x100ae210
// end: 0x100ae233
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AE210(int a1)
{
int v1; // eax

if ( a1 == 0 ) /*0x100ae216*/
return -2; /*0x100ae216*/
v1 = *(_DWORD *)(a1 + 4); /*0x100ae218*/
if ( v1 == 0 ) /*0x100ae21d*/
return -2; /*0x100ae21f*/
if ( *(_BYTE *)(v1 + 8) == 2 ) /*0x100ae229*/
return *(_DWORD *)(v1 + 36); /*0x100ae22f*/
return -1; /*0x100ae224*/
}
