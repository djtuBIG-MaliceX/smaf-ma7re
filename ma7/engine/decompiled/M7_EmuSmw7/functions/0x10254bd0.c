// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10254BD0
// address: 0x10254bd0
// end: 0x10254c14
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10254BD0(int a1, unsigned int a2)
{
int v2; // ecx

if ( a1 == 0 ) /*0x10254bd6*/
return -2; /*0x10254bd6*/
v2 = *(_DWORD *)(a1 + 4); /*0x10254bd8*/
if ( v2 == 0 ) /*0x10254bdd*/
return -2; /*0x10254bdf*/
if ( a2 == 0 ) /*0x10254bec*/
return -2; /*0x10254bee*/
if ( *(_BYTE *)v2 != 1 ) /*0x10254bf8*/
return -1; /*0x10254bfa*/
*(_DWORD *)(v2 + 76) = a2; /*0x10254c0a*/
*(_DWORD *)(v2 + 80) = 0x400 / a2; /*0x10254c0e*/
return 0; /*0x10254be4*/
}
