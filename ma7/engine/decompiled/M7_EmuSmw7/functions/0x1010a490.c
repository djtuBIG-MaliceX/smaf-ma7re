// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A490
// address: 0x1010a490
// end: 0x1010a4ff
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010A490(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx
int v5; // eax
int v6; // edx

if ( a1 == 0 ) /*0x1010a496*/
return -2; /*0x1010a49d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1010a49f*/
if ( v3 == 0 ) /*0x1010a4a4*/
return -2; /*0x1010a4a4*/
if ( a2 == 0 ) /*0x1010a4ac*/
return -2; /*0x1010a4ac*/
v4 = *(_DWORD *)(a2 + 8); /*0x1010a4ae*/
if ( v4 == 0 ) /*0x1010a4b3*/
return -2; /*0x1010a4b3*/
v5 = *(_DWORD *)(a2 + 12); /*0x1010a4b5*/
if ( v5 == 0 ) /*0x1010a4ba*/
return -2; /*0x1010a4f8*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x1010a4bf*/
{
sub_100A3090(a1: v3); /*0x1010a4d7*/
result = sub_1010A390(a1: *(_BYTE **)(v6 + 8), a2: *(_DWORD *)(v6 + 12), a3: v3); /*0x1010a4e5*/
if ( result < 0 ) /*0x1010a4ef*/
return result; /*0x1010a4ef*/
}
else if ( *(_DWORD *)(v3 + 944) != v4 || *(_DWORD *)(v3 + 948) != v5 ) /*0x1010a4cf*/
{
return -1; /*0x1010a4d5*/
}
*(_BYTE *)v3 = 1; /*0x1010a4f1*/
return 0; /*0x1010a49d*/
}
