// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FEC70
// address: 0x101fec70
// end: 0x101fed3b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FEC70(char a1)
{
char v1; // bl
int v2; // esi
int v3; // edi
int v5; // ebp
int v6; // esi
char v7; // al
char v8; // dl
_BYTE v9[8]; // [esp+Ch] [ebp-Ch] BYREF

v1 = a1 & 3; /*0x101fec7e*/
v2 = 112 * (a1 & 3); /*0x101fec83*/
v3 = v2 + dword_10A6C2F0; /*0x101fec94*/
if ( *(_DWORD *)(v2 + dword_10A6C2F0 + 68) == 0 ) /*0x101fec9b*/
return -1; /*0x101fec9f*/
v9[0] = -35; /*0x101fecbd*/
v9[1] = v1 | 0x80; /*0x101fecc2*/
v9[2] = -32; /*0x101fecc6*/
v9[3] = 0; /*0x101feccb*/
v9[4] = 0; /*0x101feccf*/
v9[5] = 0x80; /*0x101fecd3*/
v5 = sub_101CC8D0(a1: (int)v9, a2: 6u); /*0x101fecdd*/
if ( (*(_BYTE *)(v3 + 58) & 0x10) != 0 ) /*0x101fece7*/
{
v6 = dword_10A6C2F0 + v2; /*0x101fecf3*/
v7 = sub_101CC850(); /*0x101fecf5*/
v8 = 1; /*0x101fecfd*/
if ( (*(_BYTE *)(v6 + 58) & 0x40) != 0 ) /*0x101fed09*/
v8 = 3; /*0x101fed0b*/
sub_101CC7D0(a1: 142, a2: v7 & ~(v8 << v1)); /*0x101fed19*/
}
*(_DWORD *)(v3 + 68) = 1; /*0x101fed28*/
return v5; /*0x101fec9d*/
}
