// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B580
// address: 0x1005b580
// end: 0x1005b664
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005B580@<al>(unsigned __int8 *a1@<ebx>)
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

v1 = a1[7] + (a1[6] << 8); /*0x1005b58b*/
LOBYTE(i) = a1[48]; /*0x1005b58d*/
if ( (unsigned __int8)i >= 0x3Cu ) /*0x1005b594*/
{
if ( (unsigned __int8)i > 0x3Cu ) /*0x1005b5e4*/
{
v9 = (unsigned __int16)((unsigned __int8)i - 60) % 12; /*0x1005b5f6*/
i = (unsigned __int16)((unsigned __int8)i - 60) / 12; /*0x1005b5f6*/
v8 = v9; /*0x1005b5f6*/
if ( (_BYTE)i != 0 ) /*0x1005b5fa*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x1005b5fc*/
v1 >>= 1; /*0x1005b600*/
}
if ( v8 != 0 ) /*0x1005b607*/
{
v10 = v8; /*0x1005b60c*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_1033A488[v10])) >> 32) /*0x1005b623*/
+ ((unsigned int)(v1 * dword_1033A488[v10]
- ((1334532239 * (unsigned __int64)(v1 * dword_1033A488[v10])) >> 32)) >> 1);
v7 = dword_1033A45C[v10]; /*0x1005b625*/
goto LABEL_13; /*0x1005b625*/
}
}
}
else
{
v4 = (unsigned __int16)(60 - (unsigned __int8)i) % 12; /*0x1005b5aa*/
i = (unsigned __int16)(60 - (unsigned __int8)i) / 12; /*0x1005b5aa*/
v3 = v4; /*0x1005b5aa*/
if ( (_BYTE)i != 0 ) /*0x1005b5ae*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x1005b5b0*/
v1 *= 2; /*0x1005b5b3*/
}
if ( v3 != 0 ) /*0x1005b5ba*/
{
v5 = v3; /*0x1005b5c3*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_1033A430[v5])) >> 32) /*0x1005b5da*/
+ ((unsigned int)(v1 * dword_1033A430[v5] - ((1334532239 * (unsigned __int64)(v1 * dword_1033A430[v5])) >> 32)) >> 1);
v7 = dword_1033A404[v5]; /*0x1005b5dc*/
LABEL_13:
v11 = v1 * v7 / 0x64 + HIWORD(v6); /*0x1005b62b*/
LOBYTE(i) = -51 * v11; /*0x1005b642*/
v1 = v11 / 0xA; /*0x1005b647*/
}
}
for ( ; v1 > 0xBB80; v1 >>= 1 ) /*0x1005b651*/
; /*0x1005b653*/
a1[6] = BYTE1(v1); /*0x1005b65d*/
a1[7] = v1; /*0x1005b660*/
return i; /*0x1005b64f*/
}
