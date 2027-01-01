// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D4740
// address: 0x100d4740
// end: 0x100d4803
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D4740@<eax>(_BYTE *a1@<eax>, int a2@<ecx>)
{
__int16 v3; // ax
unsigned __int8 v5; // bl
unsigned __int8 v6; // al
int v7; // esi
char v8; // dl
unsigned int v9; // eax

HIBYTE(v3) = *a1; /*0x100d4745*/
LOBYTE(v3) = a1[1]; /*0x100d4747*/
if ( (v3 & 0xFFE0) != 0xFFE0 ) /*0x100d4758*/
return 1; /*0x100d475a*/
if ( (v3 & 0x18) != *(_BYTE *)a2 || (v3 & 6) != *(_BYTE *)(a2 + 1) ) /*0x100d477c*/
return 1; /*0x100d476e*/
v5 = a1[2]; /*0x100d477e*/
v6 = v5 >> 4; /*0x100d4783*/
if ( v5 >> 4 == 0 || v6 == 15 ) /*0x100d478c*/
return -4; /*0x100d47fc*/
v7 = dword_1099A634; /*0x100d4791*/
if ( v6 != *(_BYTE *)(a2 + 3) ) /*0x100d4797*/
{
*(_DWORD *)(dword_1099A634 + 12) = dword_104154AC[14 * *(unsigned __int8 *)(a2 + 2) + v6]; /*0x100d47ad*/
*(_BYTE *)(v7 + 24) = 1; /*0x100d47b0*/
*(_BYTE *)(a2 + 3) = v6; /*0x100d47b4*/
}
if ( ((v5 >> 2) & 3) != *(_BYTE *)(a2 + 4) ) /*0x100d47c4*/
return -3; /*0x100d47c7*/
v8 = *(_BYTE *)(a2 + 1); /*0x100d47da*/
v9 = ((v5 & 2) != 0) + (unsigned int)(*(_DWORD *)(a2 + 8) * *(_DWORD *)(v7 + 12)) / *(_DWORD *)(v7 + 8); /*0x100d47e2*/
*(_DWORD *)(a2 + 16) = v9; /*0x100d47e7*/
if ( v8 == 6 ) /*0x100d47ea*/
*(_DWORD *)(a2 + 16) = 4 * v9; /*0x100d47f3*/
return 0; /*0x100d475f*/
}
