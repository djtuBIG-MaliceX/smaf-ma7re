// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3350
// address: 0x100c3350
// end: 0x100c3434
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C3350@<al>(unsigned __int8 *a1@<ebx>)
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

v1 = a1[7] + (a1[6] << 8); /*0x100c335b*/
LOBYTE(i) = a1[48]; /*0x100c335d*/
if ( (unsigned __int8)i >= 0x3Cu ) /*0x100c3364*/
{
if ( (unsigned __int8)i > 0x3Cu ) /*0x100c33b4*/
{
v9 = (unsigned __int16)((unsigned __int8)i - 60) % 12; /*0x100c33c6*/
i = (unsigned __int16)((unsigned __int8)i - 60) / 12; /*0x100c33c6*/
v8 = v9; /*0x100c33c6*/
if ( (_BYTE)i != 0 ) /*0x100c33ca*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x100c33cc*/
v1 >>= 1; /*0x100c33d0*/
}
if ( v8 != 0 ) /*0x100c33d7*/
{
v10 = v8; /*0x100c33dc*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_10407058[v10])) >> 32) /*0x100c33f3*/
+ ((unsigned int)(v1 * dword_10407058[v10]
- ((1334532239 * (unsigned __int64)(v1 * dword_10407058[v10])) >> 32)) >> 1);
v7 = dword_1040702C[v10]; /*0x100c33f5*/
goto LABEL_13; /*0x100c33f5*/
}
}
}
else
{
v4 = (unsigned __int16)(60 - (unsigned __int8)i) % 12; /*0x100c337a*/
i = (unsigned __int16)(60 - (unsigned __int8)i) / 12; /*0x100c337a*/
v3 = v4; /*0x100c337a*/
if ( (_BYTE)i != 0 ) /*0x100c337e*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x100c3380*/
v1 *= 2; /*0x100c3383*/
}
if ( v3 != 0 ) /*0x100c338a*/
{
v5 = v3; /*0x100c3393*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_10407000[v5])) >> 32) /*0x100c33aa*/
+ ((unsigned int)(v1 * dword_10407000[v5] - ((1334532239 * (unsigned __int64)(v1 * dword_10407000[v5])) >> 32)) >> 1);
v7 = dword_10406FD4[v5]; /*0x100c33ac*/
LABEL_13:
v11 = v1 * v7 / 0x64 + HIWORD(v6); /*0x100c33fb*/
LOBYTE(i) = -51 * v11; /*0x100c3412*/
v1 = v11 / 0xA; /*0x100c3417*/
}
}
for ( ; v1 > 0xBB80; v1 >>= 1 ) /*0x100c3421*/
; /*0x100c3423*/
a1[6] = BYTE1(v1); /*0x100c342d*/
a1[7] = v1; /*0x100c3430*/
return i; /*0x100c341f*/
}
