// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C2B0
// address: 0x1005c2b0
// end: 0x1005c3e9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C2B0(char *a1, unsigned __int8 *a2)
{
unsigned __int8 v3; // al
unsigned int v4; // ebx
int v5; // ebp
_BYTE *v6; // eax
int v7; // ebp
unsigned __int8 v9; // [esp+Ch] [ebp+4h]

v3 = *a1; /*0x1005c2b6*/
v9 = *a1; /*0x1005c2ba*/
if ( v9 >= 0x40u ) /*0x1005c2be*/
return -1; /*0x1005c2be*/
if ( *((_DWORD *)a1 + 1) == 0 ) /*0x1005c2c9*/
return -1; /*0x1005c2c9*/
v4 = *((_DWORD *)a1 + 2); /*0x1005c2cf*/
if ( v4 == 0 ) /*0x1005c2d4*/
return -1; /*0x1005c3e4*/
v5 = 2 * v3; /*0x1005c2de*/
if ( dword_10954D90[v5] != 0 ) /*0x1005c2e9*/
return -1; /*0x1005c3de*/
v6 = malloc(Size: v4 + 8); /*0x1005c2f4*/
dword_10954D90[v5] = (int)v6; /*0x1005c2fd*/
dword_10954D94[v5] = v6 != nullptr ? v4 + 8 : 0;
*v6 = 77; /*0x1005c314*/
*(_BYTE *)(dword_10954D90[v5] + 1) = 115; /*0x1005c31d*/
*(_BYTE *)(dword_10954D90[v5] + 2) = 99; /*0x1005c327*/
*(_BYTE *)(dword_10954D90[v5] + 3) = v9; /*0x1005c331*/
*(_BYTE *)(dword_10954D90[v5] + 4) = HIBYTE(v4); /*0x1005c33f*/
*(_BYTE *)(dword_10954D90[v5] + 5) = BYTE2(v4); /*0x1005c34d*/
*(_BYTE *)(dword_10954D90[v5] + 6) = BYTE1(v4); /*0x1005c35b*/
*(_BYTE *)(dword_10954D90[v5] + 7) = v4; /*0x1005c364*/
qmemcpy((void *)(dword_10954D90[v5] + 8), *((const void **)a1 + 1), v4); /*0x1005c37a*/
v7 = dword_10954D90[v5]; /*0x1005c383*/
if ( *(_DWORD *)(v7 + 8) == 1260607048 )
{
dword_10954D8C = 1; /*0x1005c39f*/
*a2 = v9; /*0x1005c3a9*/
return 1; /*0x1005c3ab*/
}
else
{
dword_10954D8C = *(_DWORD *)(v7 + 8) != 1126389320 ? 0 : 2;
*a2 = v9; /*0x1005c3d8*/
return 1; /*0x1005c3c9*/
}
}
