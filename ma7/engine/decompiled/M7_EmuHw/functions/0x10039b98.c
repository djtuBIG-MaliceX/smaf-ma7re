// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10039B98
// address: 0x10039b98
// end: 0x10039f5c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10039B98@<eax>(unsigned __int8 a1@<al>, unsigned int a2@<edx>, int a3@<ecx>, int a4@<esi>)
{
int v5; // ebx
char *v7; // ebp
unsigned int v8; // ebx
int v9; // edi
int v10; // edx
int v11; // edx
_DWORD v12[5]; // [esp+0h] [ebp-14h]

v12[0] = a4; /*0x10039b9c*/
LOBYTE(v12[0]) = 0; /*0x10039b9f*/
if ( a2 > 0x13FFF ) /*0x10039ba9*/
return 0; /*0x10039ba9*/
v5 = a1; /*0x10039baf*/
if ( a1 >= 0x40u ) /*0x10039bb5*/
return 0; /*0x10039bbe*/
BYTE1(v12[0]) = 2; /*0x10039bbf*/
HIWORD(v12[0]) = 257; /*0x10039bcd*/
v7 = sub_10032640(a1: a2); /*0x10039bd7*/
*(_BYTE *)a3 = (int)(unsigned __int8)*v7 >> 3; /*0x10039be7*/
*(_BYTE *)(a3 + 3) = *v7 & 7; /*0x10039bf0*/
*(_BYTE *)(a3 + 5) = (int)(unsigned __int8)v7[1] >> 6; /*0x10039bfd*/
*(_BYTE *)(a3 + 1) = ((int)(unsigned __int8)v7[1] >> 5) & 1; /*0x10039c0a*/
*(_BYTE *)(a3 + 2) = ((int)(unsigned __int8)v7[1] >> 4) & 1; /*0x10039c17*/
*(_BYTE *)(a3 + 9) = ((int)(unsigned __int8)v7[1] >> 2) & 1; /*0x10039c24*/
if ( (sub_100327B4(a1: 0, a2: 2u) & 0x80) == 0x80 && v5 >= 32 ) /*0x10039f4d*/
*(_BYTE *)(a3 + 4) = 0; /*0x10039f53*/
else
*(_BYTE *)(a3 + 4) = ((int)(unsigned __int8)v7[1] >> 3) & 1; /*0x10039c49*/
*(_BYTE *)(a3 + 6) = v7[1] & 3; /*0x10039c53*/
*(_BYTE *)(a3 + 36) = ((int)(unsigned __int8)v7[2] >> 2) & 1; /*0x10039c60*/
*(_BYTE *)(a3 + 7) = ((int)(unsigned __int8)v7[2] >> 3) & 1; /*0x10039c6d*/
*(_BYTE *)(a3 + 8) = ((int)(unsigned __int8)v7[2] >> 1) & 1; /*0x10039c79*/
*(_BYTE *)(a3 + 10) = v7[2] & 1; /*0x10039c83*/
*(_BYTE *)(a3 + 14) = ((int)(unsigned __int8)v7[7] >> 1) & 1 | ((int)(unsigned __int8)v7[2] >> 3) & 0x1E; /*0x10039c9b*/
*(_BYTE *)(a3 + 15) = v7[7] & 1 | ((int)(unsigned __int8)v7[3] >> 3) & 0x1E; /*0x10039cb1*/
*(_BYTE *)(a3 + 13) = ((int)(unsigned __int8)v7[7] >> 2) & 1 | (2 * v7[3]) & 0x1E; /*0x10039cc9*/
*(_BYTE *)(a3 + 12) = ((int)(unsigned __int8)v7[7] >> 3) & 1 | ((int)(unsigned __int8)v7[4] >> 3) & 0x1E; /*0x10039ce2*/
*(_BYTE *)(a3 + 16) = v7[4] & 0xF; /*0x10039cec*/
*(_BYTE *)(a3 + 17) = (int)(unsigned __int8)v7[5] >> 2; /*0x10039cf9*/
*(_BYTE *)(a3 + 11) = v7[5] & 3; /*0x10039d03*/
*(_BYTE *)(a3 + 20) = ((int)(unsigned __int8)v7[6] >> 5) & 3; /*0x10039d10*/
*(_BYTE *)(a3 + 21) = ((int)(unsigned __int8)v7[6] >> 4) & 1; /*0x10039d1d*/
*(_BYTE *)(a3 + 18) = ((int)(unsigned __int8)v7[6] >> 1) & 3; /*0x10039d29*/
*(_BYTE *)(a3 + 19) = v7[6] & 1; /*0x10039d33*/
*(_DWORD *)(a3 + 24) = 0; /*0x10039d38*/
*(_DWORD *)(a3 + 28) = 0; /*0x10039d3b*/
*(_DWORD *)(a3 + 32) = 0; /*0x10039d3e*/
v8 = (2 * (unsigned __int8)v7[9]) | ((unsigned __int8)v7[8] << 9); /*0x10039d50*/
if ( v8 > 0x13FFF ) /*0x10039d5c*/
return 0; /*0x10039d65*/
*(_DWORD *)(a3 + 24) = sub_10032640(a1: (2 * (unsigned __int8)v7[9]) | ((unsigned __int8)v7[8] << 9)); /*0x10039d6d*/
v9 = *(unsigned __int8 *)(a3 + 6); /*0x10039d7d*/
v10 = _byteswap_ushort(*((_WORD *)v7 + 5)) & 0x7FFF; /*0x10039d85*/
if ( v8 + ((unsigned int)((v10 << *((_BYTE *)v12 + v9)) + 1) >> 1) > 0x13FFF ) /*0x10039d9b*/
return 0; /*0x10039d9b*/
*(_DWORD *)(a3 + 28) = v10; /*0x10039d9d*/
v11 = _byteswap_ushort(*((_WORD *)v7 + 6)) & 0x7FFF; /*0x10039db1*/
if ( ((unsigned int)((v11 << *((_BYTE *)v12 + v9)) + 1) >> 1) + v8 > 0x13FFF ) /*0x10039dc8*/
return 0; /*0x10039dca*/
*(_DWORD *)(a3 + 32) = v11; /*0x10039dd2*/
*(_BYTE *)(a3 + 52) = v7[14] & 0x1F; /*0x10039ddc*/
*(_BYTE *)(a3 + 80) = (int)(unsigned __int8)v7[15] >> 5; /*0x10039de9*/
*(_BYTE *)(a3 + 81) = ((int)(unsigned __int8)v7[15] >> 4) & 1; /*0x10039df6*/
*(_BYTE *)(a3 + 83) = ((int)(unsigned __int8)v7[15] >> 3) & 1; /*0x10039e03*/
*(_BYTE *)(a3 + 82) = v7[15] & 7; /*0x10039e0d*/
*(_DWORD *)(a3 + 56) = _byteswap_ushort(*((_WORD *)v7 + 8)) & 0x1FFF; /*0x10039e23*/
*(_DWORD *)(a3 + 60) = _byteswap_ushort(*((_WORD *)v7 + 9)) & 0x1FFF; /*0x10039e39*/
*(_DWORD *)(a3 + 64) = _byteswap_ushort(*((_WORD *)v7 + 10)) & 0x1FFF; /*0x10039e4f*/
*(_DWORD *)(a3 + 68) = _byteswap_ushort(*((_WORD *)v7 + 11)) & 0x1FFF; /*0x10039e65*/
*(_DWORD *)(a3 + 72) = _byteswap_ushort(*((_WORD *)v7 + 12)) & 0x1FFF; /*0x10039e7b*/
*(_BYTE *)(a3 + 48) = (int)(unsigned __int8)v7[26] >> 7; /*0x10039e88*/
*(_BYTE *)(a3 + 76) = v7[26] & 0x1F; /*0x10039e92*/
*(_BYTE *)(a3 + 49) = (int)(unsigned __int8)v7[27] >> 7; /*0x10039e9f*/
*(_BYTE *)(a3 + 77) = v7[27] & 0x1F; /*0x10039ea9*/
*(_BYTE *)(a3 + 50) = (int)(unsigned __int8)v7[28] >> 7; /*0x10039eb6*/
*(_BYTE *)(a3 + 78) = v7[28] & 0x1F; /*0x10039ec0*/
*(_BYTE *)(a3 + 51) = (int)(unsigned __int8)v7[29] >> 7; /*0x10039ecd*/
*(_BYTE *)(a3 + 79) = v7[29] & 0x1F; /*0x10039ed7*/
*(_BYTE *)(a3 + 37) = (int)(unsigned __int8)v7[30] >> 7; /*0x10039ee4*/
*(_BYTE *)(a3 + 39) = v7[30] & 0x1F; /*0x10039eee*/
*(_BYTE *)(a3 + 38) = (int)(unsigned __int8)v7[31] >> 7; /*0x10039efb*/
*(_BYTE *)(a3 + 40) = v7[31] & 0x1F; /*0x10039f05*/
*(_BYTE *)(a3 + 41) = v7[32] & 0x1F; /*0x10039f0f*/
*(_BYTE *)(a3 + 42) = v7[33] & 0x1F; /*0x10039f19*/
*(_BYTE *)(a3 + 43) = v7[34]; /*0x10039f20*/
*(_BYTE *)(a3 + 44) = v7[35]; /*0x10039f27*/
*(_BYTE *)(a3 + 45) = v7[36]; /*0x10039f2e*/
*(_BYTE *)(a3 + 46) = v7[37]; /*0x10039f35*/
*(_BYTE *)(a3 + 47) = v7[38]; /*0x10039f3c*/
return 1; /*0x10039bba*/
}
