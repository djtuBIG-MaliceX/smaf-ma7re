// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213880
// address: 0x10213880
// end: 0x10213943
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10213880@<eax>(_BYTE *a1@<eax>, int a2@<ecx>)
{
__int16 v3; // ax
unsigned __int8 v5; // bl
unsigned __int8 v6; // al
int v7; // esi
char v8; // dl
unsigned int v9; // eax

HIBYTE(v3) = *a1; /*0x10213885*/
LOBYTE(v3) = a1[1]; /*0x10213887*/
if ( (v3 & 0xFFE0) != 0xFFE0 ) /*0x10213898*/
return 1; /*0x1021389a*/
if ( (v3 & 0x18) != *(_BYTE *)a2 || (v3 & 6) != *(_BYTE *)(a2 + 1) ) /*0x102138bc*/
return 1; /*0x102138ae*/
v5 = a1[2]; /*0x102138be*/
v6 = v5 >> 4; /*0x102138c3*/
if ( v5 >> 4 == 0 || v6 == 15 ) /*0x102138cc*/
return -4; /*0x1021393c*/
v7 = dword_10A75424; /*0x102138d1*/
if ( v6 != *(_BYTE *)(a2 + 3) ) /*0x102138d7*/
{
*(_DWORD *)(dword_10A75424 + 12) = dword_1067CC74[14 * *(unsigned __int8 *)(a2 + 2) + v6]; /*0x102138ed*/
*(_BYTE *)(v7 + 24) = 1; /*0x102138f0*/
*(_BYTE *)(a2 + 3) = v6; /*0x102138f4*/
}
if ( ((v5 >> 2) & 3) != *(_BYTE *)(a2 + 4) ) /*0x10213904*/
return -3; /*0x10213907*/
v8 = *(_BYTE *)(a2 + 1); /*0x1021391a*/
v9 = ((v5 & 2) != 0) + (unsigned int)(*(_DWORD *)(a2 + 8) * *(_DWORD *)(v7 + 12)) / *(_DWORD *)(v7 + 8); /*0x10213922*/
*(_DWORD *)(a2 + 16) = v9; /*0x10213927*/
if ( v8 == 6 ) /*0x1021392a*/
*(_DWORD *)(a2 + 16) = 4 * v9; /*0x10213933*/
return 0; /*0x1021389f*/
}
