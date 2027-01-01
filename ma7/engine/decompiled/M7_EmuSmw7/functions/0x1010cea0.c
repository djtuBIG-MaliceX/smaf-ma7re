// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CEA0
// address: 0x1010cea0
// end: 0x1010cec3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010CEA0(int a1)
{
int v1; // esi
_DWORD *v2; // ecx
int i; // edx
_DWORD *v4; // ecx

if ( a1 == 0 ) /*0x1010cea6*/
return -2; /*0x1010cea6*/
v4 = *(_DWORD **)(a1 + 4); /*0x1010cea8*/
if ( v4 == nullptr ) /*0x1010cead*/
return -2; /*0x1010ceaf*/
if ( *v4 != 1 ) /*0x1010ceb8*/
return -1; /*0x1010ceba*/
v1 = *(_DWORD *)(a1 + 4); /*0x1010cc71*/
v2 = (_DWORD *)(v1 + 4324); /*0x1010cc74*/
for ( i = 16; i != 0; --i ) /*0x1010cc7a*/
{
*v2 = -1; /*0x1010cc80*/
v2 += 2; /*0x1010cc86*/
}
if ( *(_DWORD *)(v1 + 20) == 1 ) /*0x1010cc91*/
return sub_1010C680(a1); /*0x1010cca0*/
if ( *(_DWORD *)(v1 + 20) == 2 ) /*0x1010cc94*/
return sub_1010CBA0(a1); /*0x1010cc9a*/
return -1; /*0x1010ceb4*/
}
