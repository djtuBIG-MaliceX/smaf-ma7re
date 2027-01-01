// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247090
// address: 0x10247090
// end: 0x102470ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247090(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx
int v5; // eax
int v6; // edx

if ( a1 == 0 ) /*0x10247096*/
return -2; /*0x1024709d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1024709f*/
if ( v3 == 0 ) /*0x102470a4*/
return -2; /*0x102470a4*/
if ( a2 == 0 ) /*0x102470ac*/
return -2; /*0x102470ac*/
v4 = *(_DWORD *)(a2 + 8); /*0x102470ae*/
if ( v4 == 0 ) /*0x102470b3*/
return -2; /*0x102470b3*/
v5 = *(_DWORD *)(a2 + 12); /*0x102470b5*/
if ( v5 == 0 ) /*0x102470ba*/
return -2; /*0x102470f8*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x102470bf*/
{
sub_100A3090(a1: v3); /*0x102470d7*/
result = sub_10246F90(a1: *(_BYTE **)(v6 + 8), a2: *(_DWORD *)(v6 + 12), a3: v3); /*0x102470e5*/
if ( result < 0 ) /*0x102470ef*/
return result; /*0x102470ef*/
}
else if ( *(_DWORD *)(v3 + 944) != v4 || *(_DWORD *)(v3 + 948) != v5 ) /*0x102470cf*/
{
return -1; /*0x102470d5*/
}
*(_BYTE *)v3 = 1; /*0x102470f1*/
return 0; /*0x1024709d*/
}
