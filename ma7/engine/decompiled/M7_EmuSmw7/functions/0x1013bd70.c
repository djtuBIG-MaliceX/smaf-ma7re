// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013BD70
// address: 0x1013bd70
// end: 0x1013be33
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1013BD70@<eax>(_BYTE *a1@<eax>, int a2@<ecx>)
{
__int16 v3; // ax
unsigned __int8 v5; // bl
unsigned __int8 v6; // al
int v7; // esi
char v8; // dl
unsigned int v9; // eax

HIBYTE(v3) = *a1; /*0x1013bd75*/
LOBYTE(v3) = a1[1]; /*0x1013bd77*/
if ( (v3 & 0xFFE0) != 0xFFE0 ) /*0x1013bd88*/
return 1; /*0x1013bd8a*/
if ( (v3 & 0x18) != *(_BYTE *)a2 || (v3 & 6) != *(_BYTE *)(a2 + 1) ) /*0x1013bdac*/
return 1; /*0x1013bd9e*/
v5 = a1[2]; /*0x1013bdae*/
v6 = v5 >> 4; /*0x1013bdb3*/
if ( v5 >> 4 == 0 || v6 == 15 ) /*0x1013bdbc*/
return -4; /*0x1013be2c*/
v7 = dword_109DA89C; /*0x1013bdc1*/
if ( v6 != *(_BYTE *)(a2 + 3) ) /*0x1013bdc7*/
{
*(_DWORD *)(dword_109DA89C + 12) = dword_104E2074[14 * *(unsigned __int8 *)(a2 + 2) + v6]; /*0x1013bddd*/
*(_BYTE *)(v7 + 24) = 1; /*0x1013bde0*/
*(_BYTE *)(a2 + 3) = v6; /*0x1013bde4*/
}
if ( ((v5 >> 2) & 3) != *(_BYTE *)(a2 + 4) ) /*0x1013bdf4*/
return -3; /*0x1013bdf7*/
v8 = *(_BYTE *)(a2 + 1); /*0x1013be0a*/
v9 = ((v5 & 2) != 0) + (unsigned int)(*(_DWORD *)(a2 + 8) * *(_DWORD *)(v7 + 12)) / *(_DWORD *)(v7 + 8); /*0x1013be12*/
*(_DWORD *)(a2 + 16) = v9; /*0x1013be17*/
if ( v8 == 6 ) /*0x1013be1a*/
*(_DWORD *)(a2 + 16) = 4 * v9; /*0x1013be23*/
return 0; /*0x1013bd8f*/
}
