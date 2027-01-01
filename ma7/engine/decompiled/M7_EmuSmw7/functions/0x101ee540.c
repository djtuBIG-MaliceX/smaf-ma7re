// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EE540
// address: 0x101ee540
// end: 0x101ee88b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EE540@<eax>(_DWORD *a1@<eax>, int a2)
{
unsigned int v2; // edi
int result; // eax
_BYTE *v4; // ecx
int v5; // edx
char v6; // bl
unsigned __int8 v7; // dl
unsigned int v8; // esi
char v9; // dl
unsigned __int8 v10; // dl
unsigned int v11; // ebp
__int16 v12; // ax
__int16 v13; // di
unsigned int v14; // eax
__int16 v15; // cx
__int16 v16; // cx
unsigned int v17; // eax
__int16 v18; // cx
int v19; // [esp-38h] [ebp-3Ch]
unsigned int v20; // [esp-34h] [ebp-38h]
unsigned int v21; // [esp-30h] [ebp-34h]
char v22; // [esp-2Ch] [ebp-30h]
__int16 v23; // [esp-28h] [ebp-2Ch]
unsigned int v24; // [esp-14h] [ebp-18h]
unsigned int v25; // [esp-10h] [ebp-14h]

v2 = a1[1]; /*0x101ee541*/
if ( v2 < 0x21 ) /*0x101ee547*/
return -24; /*0x101ee54f*/
v4 = (_BYTE *)*a1; /*0x101ee550*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x101ee556*/
v6 = *(_BYTE *)(*a1 + 11); /*0x101ee55a*/
result = -24; /*0x101ee560*/
if ( v5 != 0 ) /*0x101ee565*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x101ee573*/
{
v7 = v4[8]; /*0x101ee579*/
if ( v7 <= 9u ) /*0x101ee57f*/
{
v8 = v7 + 129; /*0x101ee588*/
v9 = v4[9]; /*0x101ee590*/
goto LABEL_10; /*0x101ee593*/
}
}
return -24; /*0x101ee615*/
}
v10 = v4[7]; /*0x101ee595*/
if ( v10 > 9u ) /*0x101ee59b*/
return -24; /*0x101ee59b*/
v8 = v10 + 1; /*0x101ee5a0*/
v9 = v4[8]; /*0x101ee5a3*/
LABEL_10:
v11 = v9 & 0x7F; /*0x101ee5a9*/
switch ( v2 ) /*0x101ee5be*/
{
case '!': /*0x101ee5be*/
if ( (v6 & 1) == 0 || (v6 & 6) != 0 ) /*0x101ee5cd*/
return -24; /*0x101ee5cd*/
sub_1017D7F0(a1: 20, a2: v4 + 12, a3: (int)&byte_10A508A4, a4: 0x11u); /*0x101ee5de*/
LOBYTE(v12) = 0; /*0x101ee5ea*/
HIBYTE(v12) = byte_10A508A4; /*0x101ee5ec*/
v13 = (unsigned __int8)byte_10A508A5 | v12; /*0x101ee5f7*/
if ( (dword_10A508B4 & 0x80u) == 0 ) /*0x101ee602*/
{
v14 = (unsigned __int8)dword_10A508B4 | 0x80; /*0x101ee619*/
}
else
{
v14 = dword_10A508B4 & 0x7F; /*0x101ee604*/
if ( v14 > 0x1C ) /*0x101ee60a*/
return -24; /*0x101ee60a*/
}
v25 = 14; /*0x101ee61e*/
goto LABEL_18; /*0x101ee61e*/
case '(': /*0x101ee5be*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x101ee76f*/
return -24; /*0x101ee76f*/
sub_1017D7F0(a1: 27, a2: v4 + 12, a3: (int)&byte_10A508A4, a4: 0x17u); /*0x101ee784*/
v24 = 22; /*0x101ee789*/
goto LABEL_47; /*0x101ee78b*/
case '3': /*0x101ee5be*/
if ( (v6 & 1) == 0 || (v6 & 6) != 2 ) /*0x101ee65a*/
return -24; /*0x101ee65a*/
sub_1017D7F0(a1: 38, a2: v4 + 12, a3: (int)&byte_10A508A4, a4: 0x21u); /*0x101ee66b*/
LOBYTE(v15) = 0; /*0x101ee677*/
HIBYTE(v15) = byte_10A508A4; /*0x101ee679*/
v16 = (unsigned __int8)byte_10A508A5 | v15; /*0x101ee689*/
if ( byte_10A508C4 >= 0 ) /*0x101ee68f*/
{
v17 = (unsigned __int8)byte_10A508C4 | 0x80; /*0x101ee6a6*/
}
else
{
v17 = byte_10A508C4 & 0x7F; /*0x101ee691*/
if ( v17 > 0x1C ) /*0x101ee697*/
return -24; /*0x101ee6a2*/
}
byte_10A508A7 &= ~0x10u; /*0x101ee6c9*/
return sub_101C1170( /*0x101ee6db*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v16,
a6: v17,
a7: 0,
a8: 0,
a9: (int)&byte_10A508A6,
a10: 0x1Eu);
case ':': /*0x101ee5be*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x101ee79c*/
return -24; /*0x101ee79c*/
sub_1017D7F0(a1: 45, a2: v4 + 12, a3: (int)&byte_10A508A4, a4: 0x27u); /*0x101ee7b1*/
byte_10A508A6 &= ~0x10u; /*0x101ee7d6*/
return sub_101C1170( /*0x101ee7ee*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: (unsigned __int8)byte_10A508A4,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_10A508A5,
a10: 0x26u);
case '=': /*0x101ee5be*/
if ( (v6 & 1) == 0 || (v6 & 4) == 0 ) /*0x101ee6e8*/
return -24; /*0x101ee6e8*/
sub_1017D7F0(a1: 48, a2: v4 + 12, a3: (int)&byte_10A508A4, a4: 0x2Au); /*0x101ee6fd*/
LOBYTE(v18) = 0; /*0x101ee709*/
HIBYTE(v18) = byte_10A508A4; /*0x101ee70b*/
v13 = (unsigned __int8)byte_10A508A5 | v18; /*0x101ee71f*/
if ( byte_10A508CD >= 0 ) /*0x101ee721*/
{
v14 = (unsigned __int8)byte_10A508CD | 0x80; /*0x101ee738*/
}
else
{
v14 = byte_10A508CD & 0x7F; /*0x101ee723*/
if ( v14 > 0x1C ) /*0x101ee729*/
return -24; /*0x101ee734*/
}
if ( (v6 & 2) == 0 ) /*0x101ee740*/
{
dword_10A508B4 = 0; /*0x101ee744*/
dword_10A508B8 = 0; /*0x101ee74a*/
dword_10A508BC = 0; /*0x101ee750*/
dword_10A508C0 = 0; /*0x101ee756*/
}
v25 = 39; /*0x101ee75c*/
LABEL_18:
byte_10A508A7 &= ~0x10u; /*0x101ee620*/
result = sub_101C1170( /*0x101ee642*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v13,
a6: v14,
a7: 0,
a8: 0,
a9: (int)&byte_10A508A6,
a10: v25);
break; /*0x101ee64e*/
case '?': /*0x101ee5be*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x101ee7fb*/
return -24; /*0x101ee7fb*/
sub_1017D7F0(a1: 50, a2: v4 + 12, a3: (int)&byte_10A508A4, a4: 0x2Bu); /*0x101ee810*/
v24 = 42; /*0x101ee820*/
v23 = (unsigned __int8)byte_10A508A4; /*0x101ee82d*/
v22 = v6; /*0x101ee82e*/
v21 = v11; /*0x101ee82f*/
v20 = v8; /*0x101ee830*/
v19 = a2; /*0x101ee831*/
goto LABEL_48; /*0x101ee832*/
case 'Q': /*0x101ee5be*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x101ee840*/
return -24; /*0x101ee840*/
sub_1017D7F0(a1: 68, a2: v4 + 12, a3: (int)&byte_10A508A4, a4: 0x3Bu); /*0x101ee855*/
v24 = 58; /*0x101ee85a*/
LABEL_47:
v23 = (unsigned __int8)byte_10A508A4; /*0x101ee85c*/
v22 = v6; /*0x101ee873*/
v21 = v11; /*0x101ee874*/
v20 = v8; /*0x101ee875*/
v19 = a2; /*0x101ee876*/
LABEL_48:
byte_10A508A6 &= ~0x10u; /*0x101ee877*/
return sub_101C1170( /*0x101ee87e*/
a1: v19,
a2: v20,
a3: v21,
a4: v22,
a5: v23,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_10A508A5,
a10: v24);
default:
return result;
}
return result; /*0x101ee54e*/
}
