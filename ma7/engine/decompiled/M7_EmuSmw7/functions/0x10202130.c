// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202130
// address: 0x10202130
// end: 0x10202214
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10202130@<al>(unsigned __int8 *a1@<ebx>)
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

v1 = a1[7] + (a1[6] << 8); /*0x1020213b*/
LOBYTE(i) = a1[48]; /*0x1020213d*/
if ( (unsigned __int8)i >= 0x3Cu ) /*0x10202144*/
{
if ( (unsigned __int8)i > 0x3Cu ) /*0x10202194*/
{
v9 = (unsigned __int16)((unsigned __int8)i - 60) % 12; /*0x102021a6*/
i = (unsigned __int16)((unsigned __int8)i - 60) / 12; /*0x102021a6*/
v8 = v9; /*0x102021a6*/
if ( (_BYTE)i != 0 ) /*0x102021aa*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x102021ac*/
v1 >>= 1; /*0x102021b0*/
}
if ( v8 != 0 ) /*0x102021b7*/
{
v10 = v8; /*0x102021bc*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_1066E820[v10])) >> 32) /*0x102021d3*/
+ ((unsigned int)(v1 * dword_1066E820[v10]
- ((1334532239 * (unsigned __int64)(v1 * dword_1066E820[v10])) >> 32)) >> 1);
v7 = dword_1066E7F4[v10]; /*0x102021d5*/
goto LABEL_13; /*0x102021d5*/
}
}
}
else
{
v4 = (unsigned __int16)(60 - (unsigned __int8)i) % 12; /*0x1020215a*/
i = (unsigned __int16)(60 - (unsigned __int8)i) / 12; /*0x1020215a*/
v3 = v4; /*0x1020215a*/
if ( (_BYTE)i != 0 ) /*0x1020215e*/
{
for ( i = (unsigned __int8)i; i != 0; --i ) /*0x10202160*/
v1 *= 2; /*0x10202163*/
}
if ( v3 != 0 ) /*0x1020216a*/
{
v5 = v3; /*0x10202173*/
v6 = ((1334532239 * (unsigned __int64)(v1 * dword_1066E7C8[v5])) >> 32) /*0x1020218a*/
+ ((unsigned int)(v1 * dword_1066E7C8[v5] - ((1334532239 * (unsigned __int64)(v1 * dword_1066E7C8[v5])) >> 32)) >> 1);
v7 = dword_1066E79C[v5]; /*0x1020218c*/
LABEL_13:
v11 = v1 * v7 / 0x64 + HIWORD(v6); /*0x102021db*/
LOBYTE(i) = -51 * v11; /*0x102021f2*/
v1 = v11 / 0xA; /*0x102021f7*/
}
}
for ( ; v1 > 0xBB80; v1 >>= 1 ) /*0x10202201*/
; /*0x10202203*/
a1[6] = BYTE1(v1); /*0x1020220d*/
a1[7] = v1; /*0x10202210*/
return i; /*0x102021ff*/
}
