// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10002A34
// address: 0x10002a34
// end: 0x10002bb3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10002A34@<eax>(int a1@<eax>, unsigned __int8 *a2@<edx>)
{
int v2; // ebx
int v3; // ebx
unsigned __int8 v4; // bl
int v5; // ebx
int v6; // ebx

if ( a1 == 0 || a2 == nullptr ) /*0x10002a3f*/
return 0; /*0x10002baf*/
*(_BYTE *)a1 = ((int)*a2 >> 3) & 1; /*0x10002a4e*/
*(_BYTE *)(a1 + 1) = ((int)*a2 >> 2) & 1; /*0x10002a59*/
*(_BYTE *)(a1 + 2) = ((int)*a2 >> 1) & 1; /*0x10002a64*/
*(_BYTE *)(a1 + 3) = *a2 & 1; /*0x10002a6d*/
v2 = *a2; /*0x10002a70*/
if ( (v2 & 0xF0) != 0 ) /*0x10002a79*/
*(_BYTE *)(a1 + 6) = ((int)a2[5] >> 1) & 1 | (v2 >> 3) & 0x1E; /*0x10002a92*/
else
*(_BYTE *)(a1 + 6) = 0; /*0x10002a7b*/
v3 = a2[1]; /*0x10002a95*/
if ( (v3 & 0xF0) != 0 ) /*0x10002a9f*/
*(_BYTE *)(a1 + 7) = a2[5] & 1 | (v3 >> 3) & 0x1E; /*0x10002ab6*/
else
*(_BYTE *)(a1 + 7) = 0; /*0x10002aa1*/
v4 = a2[1]; /*0x10002ab9*/
if ( (v4 & 0xF) != 0 ) /*0x10002ac0*/
*(_BYTE *)(a1 + 5) = ((int)a2[5] >> 2) & 1 | (2 * v4) & 0x1E; /*0x10002ad9*/
else
*(_BYTE *)(a1 + 5) = 0; /*0x10002ac2*/
v5 = a2[2]; /*0x10002adc*/
if ( (v5 & 0xF0) != 0 ) /*0x10002ae6*/
*(_BYTE *)(a1 + 4) = ((int)a2[5] >> 3) & 1 | (v5 >> 3) & 0x1E; /*0x10002b00*/
else
*(_BYTE *)(a1 + 4) = 0; /*0x10002ae8*/
*(_BYTE *)(a1 + 8) = a2[2] & 0xF; /*0x10002b0a*/
*(_BYTE *)(a1 + 9) = (int)a2[3] >> 2; /*0x10002b17*/
*(_BYTE *)(a1 + 10) = a2[3] & 3; /*0x10002b21*/
*(_BYTE *)(a1 + 11) = ((int)a2[4] >> 5) & 3; /*0x10002b2e*/
*(_BYTE *)(a1 + 12) = ((int)a2[4] >> 4) & 1; /*0x10002b3b*/
*(_BYTE *)(a1 + 13) = ((int)a2[4] >> 1) & 3; /*0x10002b47*/
*(_BYTE *)(a1 + 14) = a2[4] & 1; /*0x10002b51*/
*(_BYTE *)(a1 + 17) = (int)a2[6] >> 3; /*0x10002b5e*/
*(_BYTE *)(a1 + 18) = a2[6] & 7; /*0x10002b68*/
*(_BYTE *)(a1 + 19) = ((int)a2[7] >> 2) & 7; /*0x10002b75*/
v6 = a2[8]; /*0x10002b78*/
*(_DWORD *)(a1 + 20) = v6; /*0x10002b7c*/
*(_DWORD *)(a1 + 20) = (a2[7] << 8) & 0x300 | v6; /*0x10002b8e*/
*(_BYTE *)(a1 + 15) = (int)a2[9] >> 4; /*0x10002b9b*/
*(_BYTE *)(a1 + 16) = a2[9] & 0xF; /*0x10002ba5*/
return 1; /*0x10002bad*/
}
