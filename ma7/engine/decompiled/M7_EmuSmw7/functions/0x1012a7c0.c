// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A7C0
// address: 0x1012a7c0
// end: 0x1012a8a4
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A7C0@<al>(unsigned __int8 *a1@<ebx>)
{
unsigned int v1; // ecx
int i; // eax
unsigned __int8 v3; // dl
int v4; // et2
int v5; // edi
unsigned int v6; // esi
int v7; // edx
unsigned __int8 v8; // dl
int v9; // et2
int v10; // edi
unsigned int v11; // esi

v1 = a1[7] + (a1[6] << 8); /*0x1012a7cb*/
LOBYTE(i) = a1[48]; /*0x1012a7cd*/
if ( (unsigned __int8)i >= 0x3Cu ) /*0x1012a7d4*/
{
if ( (unsigned __int8)i > 0x3Cu ) /*0x1012a824*/
{
v9 = (unsigned __int16)((unsigned __int8)i - 60) % 12; /*0x1012a836*/
i = (unsigned __int16)((unsigned __int8)i - 60) / 12; /*0x1012a836*/
v8 = v9; /*0x1012a836*/
if ( (_BYTE)i != 0 ) /*0x1012a83a*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x1012a83c*/
v1 >>= 1; /*0x1012a840*/
}
if ( v8 != 0 ) /*0x1012a847*/
{
v10 = v8; /*0x1012a84c*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_104D3C20[v10])) >> 32) /*0x1012a863*/
+ ((unsigned int)(v1 * dword_104D3C20[v10]
- ((1334532239 * (unsigned __int64)(v1 * dword_104D3C20[v10])) >> 32)) >> 1);
v7 = dword_104D3BF4[v10]; /*0x1012a865*/
goto LABEL_13; /*0x1012a865*/
}
}
}
else
{
v4 = (unsigned __int16)(60 - (unsigned __int8)i) % 12; /*0x1012a7ea*/
i = (unsigned __int16)(60 - (unsigned __int8)i) / 12; /*0x1012a7ea*/
v3 = v4; /*0x1012a7ea*/
if ( (_BYTE)i != 0 ) /*0x1012a7ee*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x1012a7f0*/
v1 *= 2; /*0x1012a7f3*/
}
if ( v3 != 0 ) /*0x1012a7fa*/
{
v5 = v3; /*0x1012a803*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_104D3BC8[v5])) >> 32) /*0x1012a81a*/
+ ((unsigned int)(v1 * dword_104D3BC8[v5] - ((1334532239 * (unsigned __int64)(v1 * dword_104D3BC8[v5])) >> 32)) >> 1);
v7 = dword_104D3B9C[v5]; /*0x1012a81c*/
LABEL_13:
v11 = v1 * v7 / 0x64 + HIWORD(v6); /*0x1012a86b*/
LOBYTE(i) = -51 * v11; /*0x1012a882*/
v1 = v11 / 0xA; /*0x1012a887*/
}
}
for ( ; v1 > 0xBB80; v1 >>= 1 ) /*0x1012a891*/
; /*0x1012a893*/
a1[6] = BYTE1(v1); /*0x1012a89d*/
a1[7] = v1; /*0x1012a8a0*/
return i; /*0x1012a88f*/
}
