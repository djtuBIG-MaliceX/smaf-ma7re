// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10119AF0
// address: 0x10119af0
// end: 0x10119bdb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10119AF0(int a1, int a2, int a3)
{
int v4; // edi
int v5; // ecx
_BYTE *v6; // ecx
_BYTE *v7; // eax
int i; // esi

if ( a1 == 0 ) /*0x10119af7*/
return -2; /*0x10119af9*/
v4 = *(_DWORD *)(a1 + 4); /*0x10119b01*/
if ( v4 == 0 ) /*0x10119b06*/
return -2; /*0x10119b09*/
if ( a3 == 0 ) /*0x10119b17*/
return -2; /*0x10119b1b*/
if ( *(_BYTE *)v4 != 1 ) /*0x10119b25*/
return -1; /*0x10119b29*/
if ( *(int *)(v4 + 52) >> 10 < a2 ) /*0x10119b3d*/
return -2; /*0x10119b3d*/
v5 = *(int *)(v4 + 56) >> 10; /*0x10119b4c*/
if ( v5 < a2 ) /*0x10119b51*/
return -2; /*0x10119b42*/
*(_BYTE *)(v4 + 1820) = 0; /*0x10119b55*/
*(_BYTE *)(v4 + 1821) = 0; /*0x10119b5c*/
sub_10046E10(a1: v5, a2: v4); /*0x10119b63*/
sub_10046E90(a1: a3); /*0x10119b68*/
sub_10119160(a1, a2: a2 << 10, a3); /*0x10119b74*/
*(_BYTE *)a3 = *(_BYTE *)(v4 + 2825); /*0x10119b7f*/
*(_BYTE *)(a3 + 4) = *(_BYTE *)(v4 + 2826); /*0x10119b87*/
*(_WORD *)(a3 + 2) = *(_WORD *)(v4 + 2828); /*0x10119b91*/
*(_BYTE *)(a3 + 5) = *(_BYTE *)(v4 + 2824); /*0x10119b9b*/
v6 = (_BYTE *)(a3 + 8); /*0x10119b9e*/
v7 = (_BYTE *)(v4 + 1312); /*0x10119ba4*/
for ( i = 16; i != 0; --i ) /*0x10119baa*/
{
v6[18] = *(v7 - 1); /*0x10119bb3*/
*v6 = *v7; /*0x10119bb8*/
v6[1] = v7[1]; /*0x10119bbd*/
v7 += 16; /*0x10119bc0*/
v6 += 26; /*0x10119bc3*/
}
*(_BYTE *)(v4 + 1) = 1; /*0x10119bcb*/
*(_BYTE *)(v4 + 2830) = 0; /*0x10119bcf*/
return 0; /*0x10119afe*/
}
