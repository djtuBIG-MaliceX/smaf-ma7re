// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3010
// address: 0x101a3010
// end: 0x101a30d3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101A3010@<eax>(_BYTE *a1@<eax>, int a2@<ecx>)
{
__int16 v3; // ax
unsigned __int8 v5; // bl
unsigned __int8 v6; // al
int v7; // esi
char v8; // dl
unsigned int v9; // eax

HIBYTE(v3) = *a1; /*0x101a3015*/
LOBYTE(v3) = a1[1]; /*0x101a3017*/
if ( (v3 & 0xFFE0) != 0xFFE0 ) /*0x101a3028*/
return 1; /*0x101a302a*/
if ( (v3 & 0x18) != *(_BYTE *)a2 || (v3 & 6) != *(_BYTE *)(a2 + 1) ) /*0x101a304c*/
return 1; /*0x101a303e*/
v5 = a1[2]; /*0x101a304e*/
v6 = v5 >> 4; /*0x101a3053*/
if ( v5 >> 4 == 0 || v6 == 15 ) /*0x101a305c*/
return -4; /*0x101a30cc*/
v7 = dword_10A1AB04; /*0x101a3061*/
if ( v6 != *(_BYTE *)(a2 + 3) ) /*0x101a3067*/
{
*(_DWORD *)(dword_10A1AB04 + 12) = dword_105AEC3C[14 * *(unsigned __int8 *)(a2 + 2) + v6]; /*0x101a307d*/
*(_BYTE *)(v7 + 24) = 1; /*0x101a3080*/
*(_BYTE *)(a2 + 3) = v6; /*0x101a3084*/
}
if ( ((v5 >> 2) & 3) != *(_BYTE *)(a2 + 4) ) /*0x101a3094*/
return -3; /*0x101a3097*/
v8 = *(_BYTE *)(a2 + 1); /*0x101a30aa*/
v9 = ((v5 & 2) != 0) + (unsigned int)(*(_DWORD *)(a2 + 8) * *(_DWORD *)(v7 + 12)) / *(_DWORD *)(v7 + 8); /*0x101a30b2*/
*(_DWORD *)(a2 + 16) = v9; /*0x101a30b7*/
if ( v8 == 6 ) /*0x101a30ba*/
*(_DWORD *)(a2 + 16) = 4 * v9; /*0x101a30c3*/
return 0; /*0x101a302f*/
}
