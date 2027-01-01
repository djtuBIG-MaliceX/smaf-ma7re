// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101919B0
// address: 0x101919b0
// end: 0x10191a94
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101919B0@<al>(unsigned __int8 *a1@<ebx>)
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

v1 = a1[7] + (a1[6] << 8); /*0x101919bb*/
LOBYTE(i) = a1[48]; /*0x101919bd*/
if ( (unsigned __int8)i >= 0x3Cu ) /*0x101919c4*/
{
if ( (unsigned __int8)i > 0x3Cu ) /*0x10191a14*/
{
v9 = (unsigned __int16)((unsigned __int8)i - 60) % 12; /*0x10191a26*/
i = (unsigned __int16)((unsigned __int8)i - 60) / 12; /*0x10191a26*/
v8 = v9; /*0x10191a26*/
if ( (_BYTE)i != 0 ) /*0x10191a2a*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x10191a2c*/
v1 >>= 1; /*0x10191a30*/
}
if ( v8 != 0 ) /*0x10191a37*/
{
v10 = v8; /*0x10191a3c*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_105A07E8[v10])) >> 32) /*0x10191a53*/
+ ((unsigned int)(v1 * dword_105A07E8[v10]
- ((1334532239 * (unsigned __int64)(v1 * dword_105A07E8[v10])) >> 32)) >> 1);
v7 = dword_105A07BC[v10]; /*0x10191a55*/
goto LABEL_13; /*0x10191a55*/
}
}
}
else
{
v4 = (unsigned __int16)(60 - (unsigned __int8)i) % 12; /*0x101919da*/
i = (unsigned __int16)(60 - (unsigned __int8)i) / 12; /*0x101919da*/
v3 = v4; /*0x101919da*/
if ( (_BYTE)i != 0 ) /*0x101919de*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x101919e0*/
v1 *= 2; /*0x101919e3*/
}
if ( v3 != 0 ) /*0x101919ea*/
{
v5 = v3; /*0x101919f3*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_105A0790[v5])) >> 32) /*0x10191a0a*/
+ ((unsigned int)(v1 * dword_105A0790[v5] - ((1334532239 * (unsigned __int64)(v1 * dword_105A0790[v5])) >> 32)) >> 1);
v7 = dword_105A0764[v5]; /*0x10191a0c*/
LABEL_13:
v11 = v1 * v7 / 0x64 + HIWORD(v6); /*0x10191a5b*/
LOBYTE(i) = -51 * v11; /*0x10191a72*/
v1 = v11 / 0xA; /*0x10191a77*/
}
}
for ( ; v1 > 0xBB80; v1 >>= 1 ) /*0x10191a81*/
; /*0x10191a83*/
a1[6] = BYTE1(v1); /*0x10191a8d*/
a1[7] = v1; /*0x10191a90*/
return i; /*0x10191a7f*/
}
