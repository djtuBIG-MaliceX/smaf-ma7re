// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181AB0
// address: 0x10181ab0
// end: 0x10181b46
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10181AB0@<eax>(int result@<eax>)
{
char v1; // cl
char v2; // dl
int v3; // ecx
char v4; // dl
int v5; // [esp+0h] [ebp-14h]
__int64 v6; // [esp+8h] [ebp-Ch]

BYTE2(v5) = *(_BYTE *)(result + 2) & 0xF8; /*0x10181ac7*/
v1 = *(_BYTE *)(result + 3); /*0x10181acb*/
if ( (v1 & 4) != 0 ) /*0x10181ad1*/
{
HIBYTE(v5) = (v1 & 0xC3) + 48; /*0x10181ad9*/
}
else
{
v2 = *(_BYTE *)(result + 2) & 1; /*0x10181adf*/
if ( v2 == 0 ) /*0x10181ae2*/
BYTE2(v5) = 0x80; /*0x10181ae4*/
HIBYTE(v5) = (*(_BYTE *)(result + 3) & 0xC3) + 4 * (8 * v2 + (*(_BYTE *)(result + 3) & 4)); /*0x10181aff*/
}
v3 = *(_DWORD *)(result + 4); /*0x10181b07*/
LOWORD(v6) = *(unsigned __int8 *)(result + 8); /*0x10181b0a*/
*(_DWORD *)((char *)&v6 + 2) = *(_DWORD *)(result + 9); /*0x10181b11*/
HIWORD(v6) = *(_WORD *)(result + 13); /*0x10181b1e*/
v4 = *(_BYTE *)(result + 15); /*0x10181b23*/
LOWORD(v5) = *(_WORD *)result; /*0x10181ab8*/
*(_DWORD *)result = v5; /*0x10181b26*/
*(_DWORD *)(result + 4) = v3; /*0x10181b28*/
*(_QWORD *)(result + 8) = v6; /*0x10181b34*/
*(_BYTE *)(result + 16) = v4; /*0x10181b3e*/
return result; /*0x10181b42*/
}
