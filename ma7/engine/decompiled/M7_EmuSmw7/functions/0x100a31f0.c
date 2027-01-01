// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A31F0
// address: 0x100a31f0
// end: 0x100a325f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A31F0(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx
int v5; // eax
int v6; // edx

if ( a1 == 0 ) /*0x100a31f6*/
return -2; /*0x100a31fd*/
v3 = *(_DWORD *)(a1 + 4); /*0x100a31ff*/
if ( v3 == 0 ) /*0x100a3204*/
return -2; /*0x100a3204*/
if ( a2 == 0 ) /*0x100a320c*/
return -2; /*0x100a320c*/
v4 = *(_DWORD *)(a2 + 8); /*0x100a320e*/
if ( v4 == 0 ) /*0x100a3213*/
return -2; /*0x100a3213*/
v5 = *(_DWORD *)(a2 + 12); /*0x100a3215*/
if ( v5 == 0 ) /*0x100a321a*/
return -2; /*0x100a3258*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x100a321f*/
{
sub_100A3090(a1: v3); /*0x100a3237*/
result = sub_100A30F0(a1: *(_BYTE **)(v6 + 8), a2: *(_DWORD *)(v6 + 12), a3: v3); /*0x100a3245*/
if ( result < 0 ) /*0x100a324f*/
return result; /*0x100a324f*/
}
else if ( *(_DWORD *)(v3 + 944) != v4 || *(_DWORD *)(v3 + 948) != v5 ) /*0x100a322f*/
{
return -1; /*0x100a3235*/
}
*(_BYTE *)v3 = 1; /*0x100a3251*/
return 0; /*0x100a31fd*/
}
