// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10116460
// address: 0x10116460
// end: 0x101164cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10116460(int a1)
{
int v1; // ecx
unsigned int v3; // ebx
int v4; // edi
unsigned int v5; // esi
unsigned int v6; // edx

if ( ((*(_DWORD *)(a1 + 72) >> v1) & 1) == 0 ) /*0x1011646c*/
return -1; /*0x1011646e*/
v3 = *(_DWORD *)(a1 + 20 * v1 + 80); /*0x10116477*/
v4 = 0; /*0x10116480*/
while ( 1 ) /*0x10116483*/
{
v5 = *(_DWORD *)(a1 + 20 * v1 + 88); /*0x10116483*/
if ( v5 >= v3 ) /*0x10116488*/
break; /*0x10116488*/
v6 = *(unsigned __int8 *)(*(_DWORD *)(a1 + 20 * v1 + 84) + v5); /*0x1011648d*/
*(_DWORD *)(a1 + 20 * v1 + 88) = v5 + 1; /*0x10116492*/
v4 = (v6 & 0x7F) + (v4 << 7); /*0x1011649d*/
if ( v6 < 0x80 ) /*0x101164a5*/
{
*(_DWORD *)(a1 + 20 * v1 + 92) += v4; /*0x101164af*/
return 0; /*0x101164b5*/
}
}
*(_DWORD *)(a1 + 72) &= ~(1 << v1); /*0x101164c7*/
return -1; /*0x10116471*/
}
