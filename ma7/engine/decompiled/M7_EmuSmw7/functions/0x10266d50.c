// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266D50
// address: 0x10266d50
// end: 0x10266e34
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10266D50@<al>(unsigned __int8 *a1@<ebx>)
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

v1 = a1[7] + (a1[6] << 8); /*0x10266d5b*/
LOBYTE(i) = a1[48]; /*0x10266d5d*/
if ( (unsigned __int8)i >= 0x3Cu ) /*0x10266d64*/
{
if ( (unsigned __int8)i > 0x3Cu ) /*0x10266db4*/
{
v9 = (unsigned __int16)((unsigned __int8)i - 60) % 12; /*0x10266dc6*/
i = (unsigned __int16)((unsigned __int8)i - 60) / 12; /*0x10266dc6*/
v8 = v9; /*0x10266dc6*/
if ( (_BYTE)i != 0 ) /*0x10266dca*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x10266dcc*/
v1 >>= 1; /*0x10266dd0*/
}
if ( v8 != 0 ) /*0x10266dd7*/
{
v10 = v8; /*0x10266ddc*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_107373E8[v10])) >> 32) /*0x10266df3*/
+ ((unsigned int)(v1 * dword_107373E8[v10]
- ((1334532239 * (unsigned __int64)(v1 * dword_107373E8[v10])) >> 32)) >> 1);
v7 = dword_107373BC[v10]; /*0x10266df5*/
goto LABEL_13; /*0x10266df5*/
}
}
}
else
{
v4 = (unsigned __int16)(60 - (unsigned __int8)i) % 12; /*0x10266d7a*/
i = (unsigned __int16)(60 - (unsigned __int8)i) / 12; /*0x10266d7a*/
v3 = v4; /*0x10266d7a*/
if ( (_BYTE)i != 0 ) /*0x10266d7e*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x10266d80*/
v1 *= 2; /*0x10266d83*/
}
if ( v3 != 0 ) /*0x10266d8a*/
{
v5 = v3; /*0x10266d93*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_10737390[v5])) >> 32) /*0x10266daa*/
+ ((unsigned int)(v1 * dword_10737390[v5] - ((1334532239 * (unsigned __int64)(v1 * dword_10737390[v5])) >> 32)) >> 1);
v7 = dword_10737364[v5]; /*0x10266dac*/
LABEL_13:
v11 = v1 * v7 / 0x64 + HIWORD(v6); /*0x10266dfb*/
LOBYTE(i) = -51 * v11; /*0x10266e12*/
v1 = v11 / 0xA; /*0x10266e17*/
}
}
for ( ; v1 > 0xBB80; v1 >>= 1 ) /*0x10266e21*/
; /*0x10266e23*/
a1[6] = BYTE1(v1); /*0x10266e2d*/
a1[7] = v1; /*0x10266e30*/
return i; /*0x10266e1f*/
}
