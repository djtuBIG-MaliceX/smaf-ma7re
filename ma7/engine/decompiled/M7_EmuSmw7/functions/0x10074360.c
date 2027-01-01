// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10074360
// address: 0x10074360
// end: 0x10074923
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10074360(unsigned __int8 a1)
{
int v1; // eax
unsigned __int8 *v2; // edx
int j; // ebx
int v4; // ecx
int v5; // esi
int v6; // edi
int v7; // eax
int v8; // eax
unsigned __int8 *v9; // ecx
int i; // esi
int v11; // edx
int v12; // eax
unsigned __int8 v13; // bl
int v14; // edx
int v15; // esi
__int16 v16; // ax
int v17; // eax
int v18; // eax
unsigned __int16 v19; // ax
int v20; // eax
unsigned __int8 *v21; // ecx
int k; // esi
int v23; // edx
int v24; // eax
unsigned __int8 v25; // bl
int v26; // edx
unsigned __int8 v28[8]; // [esp+0h] [ebp-8h] BYREF

v1 = a1; /*0x10074360*/
switch ( a1 ) /*0x10074375*/
{
case 0u: /*0x10074375*/
if ( (unsigned __int16)word_1095A1CE > 0x45u ) /*0x1007440f*/
word_1095A1CE = 69; /*0x10074411*/
goto LABEL_7; /*0x10074411*/
case 1u: /*0x10074375*/
if ( (unsigned __int16)dword_1095A1D0 > 0xAu ) /*0x100744ff*/
LOWORD(dword_1095A1D0) = 10; /*0x10074501*/
case 2u: /*0x10074375*/
if ( (unsigned int)HIWORD(dword_1095A1D0) > (unsigned __int8)byte_1076F010[dword_10959EE8] ) /*0x10074517*/
HIWORD(dword_1095A1D0) = (unsigned __int8)byte_1076F010[dword_10959EE8]; /*0x10074519*/
goto LABEL_21; /*0x10074519*/
case 3u: /*0x10074375*/
sub_100778E0(a1: 3, a2: 3); /*0x10074395*/
LOBYTE(v1) = sub_10076EF0( /*0x100743c4*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_1095A1D4,
a4: byte_10347AEC[dword_10959EE8] + 64,
a5: 0,
a6: byte_10349720,
a7: byte_10349720);
return v1; /*0x100743d1*/
case 4u: /*0x10074375*/
sub_100778E0(a1: 4, a2: 4); /*0x100743d6*/
LOBYTE(v1) = sub_10076EF0( /*0x100743f5*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_1095A1D6,
a4: 64,
a5: 0,
a6: byte_10349724,
a7: byte_10349724);
return v1; /*0x10074402*/
case 0xAu: /*0x10074375*/
LABEL_21:
if ( (unsigned int)word_1095A1E2[0] > (unsigned __int8)byte_1076F01C[dword_10959EE8] ) /*0x1007452e*/
word_1095A1E2[0] = (unsigned __int8)byte_1076F01C[dword_10959EE8]; /*0x10074530*/
sub_10078380(a1: dword_1095A1D0, a2: word_10347988[dword_10959EE8], a3: &unk_103498B0); /*0x1007454f*/
v8 = 0; /*0x10074557*/
v9 = (unsigned __int8 *)&unk_103498B3; /*0x10074559*/
for ( i = 4; i != 0; --i ) /*0x1007455e*/
{
v11 = (unsigned __int16)v8; /*0x10074566*/
v12 = v8 + 1; /*0x10074569*/
v28[v11] = *(v9 - 1); /*0x1007456a*/
v13 = *v9; /*0x1007456e*/
v14 = (unsigned __int16)v12; /*0x10074570*/
v8 = v12 + 1; /*0x10074573*/
v9 += 4; /*0x10074574*/
v28[v14] = v13; /*0x10074578*/
}
sub_1006E7E0(a1: 8u, a2: v28); /*0x10074585*/
v15 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10347788[HIWORD(dword_1095A1D0)])) >> 32; /*0x100745b9*/
LOWORD(v15) = unk_1095A1B2 + v15; /*0x100745bb*/
v16 = v15; /*0x100745cb*/
if ( (unsigned __int16)v15 >= 0xFFFu ) /*0x100745cd*/
v16 = 4095; /*0x100745cf*/
unk_1095A1B8 = v16; /*0x100745db*/
v17 = v15 /*0x100745ff*/
+ ((1431655766 * (unsigned __int64)(unsigned __int8)byte_103485EC[(unsigned __int16)dword_1095A1D0]) >> 32);
if ( (unsigned __int16)v17 >= 0xFFFu ) /*0x10074605*/
LOWORD(v17) = 4095; /*0x10074607*/
unk_1095A1BA = v17; /*0x10074613*/
v18 = v15 /*0x10074643*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_10347788[(unsigned __int16)word_1095A1E2[0]])) >> 32);
if ( (unsigned __int16)v18 >= 0xFFFu ) /*0x1007464c*/
LOWORD(v18) = 4095; /*0x1007464e*/
unk_1095A1A0 = v18; /*0x10074661*/
sub_1006E7E0(a1: 3u, a2: (unsigned __int8 *)&byte_103498ED); /*0x10074669*/
LOBYTE(v1) = sub_1006EFE0(); /*0x10074671*/
return v1; /*0x1007467b*/
case 0xBu: /*0x10074375*/
LOWORD(v1) = word_1095A1E4; /*0x1007467c*/
if ( (unsigned __int16)word_1095A1E4 > 3u ) /*0x10074686*/
{
LOWORD(v1) = 3; /*0x10074688*/
word_1095A1E4 = 3; /*0x1007468c*/
}
sub_10078690( /*0x100746bc*/
a1: v1,
a2: dword_1095A1D0,
a3: word_10347988[dword_10959EE8],
a4: 12,
a5: byte_103498D8,
a6: "3*8+?0",
3);
LOBYTE(v1) = sub_1006E6E0(a1: 0xCu, a2: byte_103498D8); /*0x100746c8*/
return v1; /*0x100746d5*/
case 0xCu: /*0x10074375*/
v19 = word_1095A1E6; /*0x100746d6*/
if ( word_1095A1E6 != 0 ) /*0x100746e0*/
{
if ( (unsigned __int16)word_1095A1E6 <= 0x7Fu ) /*0x100746ec*/
goto LABEL_40; /*0x100746ec*/
v19 = 127; /*0x100746ee*/
}
else
{
v19 = 1; /*0x100746e2*/
}
word_1095A1E6 = v19; /*0x100746f2*/
LABEL_40:
word_1095A01A = ((unsigned __int16)word_10348430[dword_10959EE8] * *((__int16 *)&unk_10347680 - v19)) >> 15; /*0x100746f8*/
word_1095A004 = word_1095A01A; /*0x10074731*/
word_1095A022 = word_10347580[(unsigned __int16)word_1095A1E6]; /*0x10074756*/
unk_1095A020 = word_1095A022; /*0x10074765*/
word_1095A01E = word_1095A022; /*0x10074774*/
word_1095A01C = word_1095A022; /*0x10074783*/
unk_1095A00C = word_1095A022; /*0x10074792*/
word_1095A00A = word_1095A022; /*0x100747a1*/
word_1095A008 = word_1095A022; /*0x100747b5*/
word_1095A006 = word_1095A022; /*0x100747bf*/
LOBYTE(v1) = sub_1006E6E0(a1: 0xAu, a2: (unsigned __int8 *)&byte_1034990C); /*0x100747c7*/
break; /*0x100747d4*/
case 0xDu: /*0x10074375*/
LABEL_7:
if ( word_1095A1E8 != 0 ) /*0x10074421*/
{
if ( (unsigned __int16)word_1095A1E8 > 0xAu ) /*0x10074436*/
word_1095A1E8 = 10; /*0x10074438*/
}
else
{
word_1095A1E8 = 1; /*0x10074423*/
}
sub_100781D0(a1: word_1095A1CE, a2: word_10347988[dword_10959EE8], a3: &unk_103498C0); /*0x1007445e*/
v2 = (unsigned __int8 *)&unk_103498C1; /*0x10074466*/
for ( j = 4; j != 0; --j ) /*0x1007446b*/
{
v4 = *v2; /*0x10074471*/
v5 = dword_103470B0[(unsigned __int16)word_1095A1E8]; /*0x10074483*/
v6 = word_10959F0E[v4]; /*0x1007448a*/
v7 = (v5 * v6) >> 14; /*0x10074492*/
if ( v7 <= 0x7FFF ) /*0x1007449a*/
{
word_10959F0E[v4] = v7; /*0x100744b6*/
word_10959F0E[v2[1]] = (v6 * (0x8000 - v5)) >> 14; /*0x100744cf*/
}
else
{
word_10959F0E[v4] = 0x7FFF; /*0x1007449c*/
word_10959F0E[v2[1]] = 0; /*0x100744aa*/
}
v2 += 3; /*0x100744d7*/
}
LOBYTE(v1) = sub_1006E6E0(a1: 0xCu, a2: (unsigned __int8 *)&unk_103498C0); /*0x100744e4*/
return v1; /*0x100744f2*/
case 0xEu: /*0x10074375*/
word_1095A1EA[0] = 64; /*0x100747d7*/
unk_1095A086 = sub_10146940(a1: 64); /*0x100747f3*/
LOBYTE(v1) = sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_103498FB); /*0x100747fb*/
return v1; /*0x10074808*/
case 0xFFu: /*0x10074375*/
word_1095A084 = 2368; /*0x1007480e*/
word_1095A060 = 2368; /*0x10074814*/
byte_1095A250 = 1; /*0x1007482b*/
word_1095A07A = 0x7FFF; /*0x10074832*/
word_1095A066 = 0x7FFF; /*0x1007483b*/
word_1095A062 = 4736; /*0x10074844*/
word_1095A05E = 0; /*0x1007484d*/
word_1095A06A = 32704; /*0x10074856*/
word_1095A068 = -9408; /*0x1007485f*/
word_1095A04A = 16640; /*0x10074868*/
word_1095A046 = 16576; /*0x1007486f*/
word_1095A048 = 16128; /*0x10074876*/
word_1095A050 = 16640; /*0x1007487c*/
word_1095A04C = 16576; /*0x10074883*/
word_1095A0A6 = 16128; /*0x1007488a*/
word_1095A04E = 16128; /*0x10074890*/
sub_10074360(a1: 0); /*0x10074896*/
sub_10074360(a1: 1); /*0x1007489d*/
sub_10074360(a1: 3); /*0x100748a4*/
sub_10074360(a1: 4); /*0x100748ab*/
sub_10074360(a1: 11); /*0x100748b2*/
sub_10074360(a1: 12); /*0x100748b9*/
sub_10074360(a1: 14); /*0x100748c0*/
v20 = 0; /*0x100748c8*/
v21 = (unsigned __int8 *)&unk_103498B1; /*0x100748ca*/
for ( k = 4; k != 0; --k ) /*0x100748cf*/
{
v23 = (unsigned __int16)v20; /*0x100748d7*/
v24 = v20 + 1; /*0x100748da*/
v28[v23] = *(v21 - 1); /*0x100748db*/
v25 = *v21; /*0x100748df*/
v26 = (unsigned __int16)v24; /*0x100748e1*/
v20 = v24 + 1; /*0x100748e4*/
v21 += 4; /*0x100748e5*/
v28[v26] = v25; /*0x100748e9*/
}
sub_1006E7E0(a1: 8u, a2: v28); /*0x100748f6*/
sub_1006E7E0(a1: 1u, a2: (unsigned __int8 *)&byte_103498EC); /*0x10074902*/
LOBYTE(v1) = sub_1006E7E0(a1: 6u, a2: "3*8+?0"); /*0x1007490e*/
byte_1095A250 = 0; /*0x10074916*/
break;
default:
return v1;
}
return v1; /*0x100743ce*/
}
