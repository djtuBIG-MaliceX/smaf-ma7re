// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017E5F0
// address: 0x1017e5f0
// end: 0x1017e93b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017E5F0@<eax>(_DWORD *a1@<eax>, int a2)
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

v2 = a1[1]; /*0x1017e5f1*/
if ( v2 < 0x21 ) /*0x1017e5f7*/
return -24; /*0x1017e5ff*/
v4 = (_BYTE *)*a1; /*0x1017e600*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x1017e606*/
v6 = *(_BYTE *)(*a1 + 11); /*0x1017e60a*/
result = -24; /*0x1017e610*/
if ( v5 != 0 ) /*0x1017e615*/
{
if ( v5 == 1 && v4[7] == 0 ) /*0x1017e623*/
{
v7 = v4[8]; /*0x1017e629*/
if ( v7 <= 9u ) /*0x1017e62f*/
{
v8 = v7 + 129; /*0x1017e638*/
v9 = v4[9]; /*0x1017e640*/
goto LABEL_10; /*0x1017e643*/
}
}
return -24; /*0x1017e6c5*/
}
v10 = v4[7]; /*0x1017e645*/
if ( v10 > 9u ) /*0x1017e64b*/
return -24; /*0x1017e64b*/
v8 = v10 + 1; /*0x1017e650*/
v9 = v4[8]; /*0x1017e653*/
LABEL_10:
v11 = v9 & 0x7F; /*0x1017e659*/
switch ( v2 ) /*0x1017e66e*/
{
case '!': /*0x1017e66e*/
if ( (v6 & 1) == 0 || (v6 & 6) != 0 ) /*0x1017e67d*/
return -24; /*0x1017e67d*/
sub_1017D7F0(a1: 20, a2: v4 + 12, a3: (int)&byte_109F5F80, a4: 0x11u); /*0x1017e68e*/
LOBYTE(v12) = 0; /*0x1017e69a*/
HIBYTE(v12) = byte_109F5F80; /*0x1017e69c*/
v13 = (unsigned __int8)byte_109F5F81 | v12; /*0x1017e6a7*/
if ( (dword_109F5F90 & 0x80u) == 0 ) /*0x1017e6b2*/
{
v14 = (unsigned __int8)dword_109F5F90 | 0x80; /*0x1017e6c9*/
}
else
{
v14 = dword_109F5F90 & 0x7F; /*0x1017e6b4*/
if ( v14 > 0x1C ) /*0x1017e6ba*/
return -24; /*0x1017e6ba*/
}
v25 = 14; /*0x1017e6ce*/
goto LABEL_18; /*0x1017e6ce*/
case '(': /*0x1017e66e*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x1017e81f*/
return -24; /*0x1017e81f*/
sub_1017D7F0(a1: 27, a2: v4 + 12, a3: (int)&byte_109F5F80, a4: 0x17u); /*0x1017e834*/
v24 = 22; /*0x1017e839*/
goto LABEL_47; /*0x1017e83b*/
case '3': /*0x1017e66e*/
if ( (v6 & 1) == 0 || (v6 & 6) != 2 ) /*0x1017e70a*/
return -24; /*0x1017e70a*/
sub_1017D7F0(a1: 38, a2: v4 + 12, a3: (int)&byte_109F5F80, a4: 0x21u); /*0x1017e71b*/
LOBYTE(v15) = 0; /*0x1017e727*/
HIBYTE(v15) = byte_109F5F80; /*0x1017e729*/
v16 = (unsigned __int8)byte_109F5F81 | v15; /*0x1017e739*/
if ( byte_109F5FA0 >= 0 ) /*0x1017e73f*/
{
v17 = (unsigned __int8)byte_109F5FA0 | 0x80; /*0x1017e756*/
}
else
{
v17 = byte_109F5FA0 & 0x7F; /*0x1017e741*/
if ( v17 > 0x1C ) /*0x1017e747*/
return -24; /*0x1017e752*/
}
byte_109F5F83 &= ~0x10u; /*0x1017e779*/
return sub_1015A0C0( /*0x1017e78b*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v16,
a6: v17,
a7: 0,
a8: 0,
a9: (int)&byte_109F5F82,
a10: 0x1Eu);
case ':': /*0x1017e66e*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x1017e84c*/
return -24; /*0x1017e84c*/
sub_1017D7F0(a1: 45, a2: v4 + 12, a3: (int)&byte_109F5F80, a4: 0x27u); /*0x1017e861*/
byte_109F5F82 &= ~0x10u; /*0x1017e886*/
return sub_1015A0C0( /*0x1017e89e*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: (unsigned __int8)byte_109F5F80,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_109F5F81,
a10: 0x26u);
case '=': /*0x1017e66e*/
if ( (v6 & 1) == 0 || (v6 & 4) == 0 ) /*0x1017e798*/
return -24; /*0x1017e798*/
sub_1017D7F0(a1: 48, a2: v4 + 12, a3: (int)&byte_109F5F80, a4: 0x2Au); /*0x1017e7ad*/
LOBYTE(v18) = 0; /*0x1017e7b9*/
HIBYTE(v18) = byte_109F5F80; /*0x1017e7bb*/
v13 = (unsigned __int8)byte_109F5F81 | v18; /*0x1017e7cf*/
if ( byte_109F5FA9 >= 0 ) /*0x1017e7d1*/
{
v14 = (unsigned __int8)byte_109F5FA9 | 0x80; /*0x1017e7e8*/
}
else
{
v14 = byte_109F5FA9 & 0x7F; /*0x1017e7d3*/
if ( v14 > 0x1C ) /*0x1017e7d9*/
return -24; /*0x1017e7e4*/
}
if ( (v6 & 2) == 0 ) /*0x1017e7f0*/
{
dword_109F5F90 = 0; /*0x1017e7f4*/
dword_109F5F94 = 0; /*0x1017e7fa*/
dword_109F5F98 = 0; /*0x1017e800*/
dword_109F5F9C = 0; /*0x1017e806*/
}
v25 = 39; /*0x1017e80c*/
LABEL_18:
byte_109F5F83 &= ~0x10u; /*0x1017e6d0*/
result = sub_1015A0C0( /*0x1017e6f2*/
a1: a2,
a2: v8,
a3: v11,
a4: v6,
a5: v13,
a6: v14,
a7: 0,
a8: 0,
a9: (int)&byte_109F5F82,
a10: v25);
break; /*0x1017e6fe*/
case '?': /*0x1017e66e*/
if ( (v6 & 1) != 0 || (v6 & 2) != 0 ) /*0x1017e8ab*/
return -24; /*0x1017e8ab*/
sub_1017D7F0(a1: 50, a2: v4 + 12, a3: (int)&byte_109F5F80, a4: 0x2Bu); /*0x1017e8c0*/
v24 = 42; /*0x1017e8d0*/
v23 = (unsigned __int8)byte_109F5F80; /*0x1017e8dd*/
v22 = v6; /*0x1017e8de*/
v21 = v11; /*0x1017e8df*/
v20 = v8; /*0x1017e8e0*/
v19 = a2; /*0x1017e8e1*/
goto LABEL_48; /*0x1017e8e2*/
case 'Q': /*0x1017e66e*/
if ( (v6 & 1) != 0 || (v6 & 2) == 0 ) /*0x1017e8f0*/
return -24; /*0x1017e8f0*/
sub_1017D7F0(a1: 68, a2: v4 + 12, a3: (int)&byte_109F5F80, a4: 0x3Bu); /*0x1017e905*/
v24 = 58; /*0x1017e90a*/
LABEL_47:
v23 = (unsigned __int8)byte_109F5F80; /*0x1017e90c*/
v22 = v6; /*0x1017e923*/
v21 = v11; /*0x1017e924*/
v20 = v8; /*0x1017e925*/
v19 = a2; /*0x1017e926*/
LABEL_48:
byte_109F5F82 &= ~0x10u; /*0x1017e927*/
return sub_1015A0C0( /*0x1017e92e*/
a1: v19,
a2: v20,
a3: v21,
a4: v22,
a5: v23,
a6: 0,
a7: 0,
a8: 0,
a9: (int)&byte_109F5F81,
a10: v24);
default:
return result;
}
return result; /*0x1017e5fe*/
}
