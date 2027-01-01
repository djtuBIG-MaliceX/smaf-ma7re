// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A430
// address: 0x1011a430
// end: 0x1011a4da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011A430(int a1, int *a2)
{
_DWORD *v3; // edi
unsigned int v4; // ecx
int v5; // eax
_DWORD *v6; // ecx
BOOL v7; // ebx

if ( a1 == 0 ) /*0x1011a436*/
return -2; /*0x1011a438*/
v3 = *(_DWORD **)(a1 + 4); /*0x1011a43f*/
if ( v3 == nullptr ) /*0x1011a444*/
return -2; /*0x1011a446*/
if ( a2 == nullptr ) /*0x1011a454*/
return -2; /*0x1011a457*/
if ( *v3 != 1 ) /*0x1011a461*/
return -1; /*0x1011a464*/
v4 = v3[15]; /*0x1011a469*/
if ( v4 != 0 && (v5 = v4 / v3[8], v3[9] += v4, v3[15] = 0, v5 != 0) ) /*0x1011a483*/
{
sub_1004A530(result: a2, a2: v5); /*0x1011a489*/
return 1; /*0x1011a48f*/
}
else if ( v3[403] == 1 ) /*0x1011a49e*/
{
sub_100B2D80(a1: 1, a2: v3, a3: a2); /*0x1011a4a7*/
return 1; /*0x1011a4b1*/
}
else
{
sub_101F1620(a1: v3 + 3); /*0x1011a4bc*/
v7 = *v6 != 1; /*0x1011a4cc*/
sub_100B2D80(a1: *a2, a2: v3, a3: a2); /*0x1011a4cf*/
return v7; /*0x1011a4d4*/
}
}
