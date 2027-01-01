// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182300
// address: 0x10182300
// end: 0x101825ed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10182300@<eax>(_DWORD *a1@<eax>, int a2@<ebx>)
{
unsigned int v2; // edi
int result; // eax
_BYTE *v4; // ecx
int v5; // edx
unsigned __int8 v6; // dl
unsigned int v7; // esi
char v8; // dl
unsigned __int8 v9; // dl
unsigned int v10; // ebp
__int16 v11; // ax
__int16 v12; // di
unsigned int v13; // eax
__int16 v14; // ax
__int16 v15; // ax
__int16 v16; // di
unsigned int v17; // eax
unsigned int v18; // [esp-10h] [ebp-54h]
unsigned int v19; // [esp-Ch] [ebp-50h]
char v20; // [esp+4h] [ebp-40h]
unsigned __int8 v21; // [esp+8h] [ebp-3Ch] BYREF
unsigned __int8 v22; // [esp+9h] [ebp-3Bh] BYREF
char v23; // [esp+Ah] [ebp-3Ah] BYREF
char v24; // [esp+Bh] [ebp-39h]
int v25; // [esp+18h] [ebp-2Ch]
int v26; // [esp+1Ch] [ebp-28h]
int v27; // [esp+20h] [ebp-24h]
int v28; // [esp+24h] [ebp-20h]
char v29; // [esp+28h] [ebp-1Ch]
char v30; // [esp+31h] [ebp-13h]

v2 = a1[1]; /*0x10182304*/
if ( v2 < 0x21 ) /*0x1018230a*/
return -24; /*0x10182315*/
v4 = (_BYTE *)*a1; /*0x10182316*/
v5 = *(unsigned __int8 *)(*a1 + 6) - 124; /*0x10182320*/
v20 = *(_BYTE *)(*a1 + 11); /*0x10182324*/
result = -24; /*0x10182329*/
if ( v4[6] == 124 ) /*0x1018232e*/
{
v9 = v4[7]; /*0x1018235e*/
if ( v9 <= 9u ) /*0x10182364*/
{
v7 = v9 + 1; /*0x1018236d*/
v8 = v4[8]; /*0x10182370*/
goto LABEL_10; /*0x10182370*/
}
}
else if ( v5 == 1 && v4[7] == 0 ) /*0x1018233c*/
{
v6 = v4[8]; /*0x10182342*/
if ( v6 <= 9u ) /*0x10182348*/
{
v7 = v6 + 129; /*0x10182351*/
v8 = v4[9]; /*0x10182359*/
LABEL_10:
v10 = v8 & 0x7F; /*0x10182376*/
switch ( v2 ) /*0x1018238b*/
{
case '!': /*0x1018238b*/
if ( (v20 & 1) == 0 || (v20 & 6) != 0 ) /*0x101823a0*/
return -24; /*0x101823a0*/
sub_1017D7F0(a1: 20, a2: v4 + 12, a3: (int)&v21, a4: 0x11u); /*0x101823b4*/
LOBYTE(v11) = 0; /*0x101823be*/
HIBYTE(v11) = v21; /*0x101823c0*/
v12 = v22 | v11; /*0x101823c9*/
if ( (v25 & 0x80u) == 0 ) /*0x101823d3*/
{
v13 = (unsigned __int8)v25 | 0x80; /*0x101823ec*/
}
else
{
v13 = v25 & 0x7F; /*0x101823d5*/
if ( v13 > 0x1C ) /*0x101823db*/
return -24; /*0x101823e8*/
}
v19 = 14; /*0x101823f1*/
goto LABEL_18; /*0x101823f1*/
case '(': /*0x1018238b*/
if ( (v20 & 1) != 0 || (v20 & 2) != 0 ) /*0x10182516*/
return -24; /*0x10182516*/
sub_1017D7F0(a1: 27, a2: v4 + 12, a3: (int)&v21, a4: 0x17u); /*0x10182526*/
v23 &= ~0x10u; /*0x1018252b*/
return sub_1015A0C0(a1: a2, a2: v7, a3: v10, a4: 0, a5: v21, a6: 0, a7: 0, a8: 0, a9: (int)&v22, a10: 0x16u); /*0x10182537*/
case '3': /*0x1018238b*/
if ( (v20 & 1) == 0 || (v20 & 6) != 2 ) /*0x1018242d*/
return -24; /*0x1018242d*/
sub_1017D7F0(a1: 38, a2: v4 + 12, a3: (int)&v21, a4: 0x21u); /*0x10182441*/
LOBYTE(v14) = 0; /*0x1018244b*/
HIBYTE(v14) = v21; /*0x1018244d*/
v12 = v22 | v14; /*0x10182456*/
if ( v29 >= 0 ) /*0x10182460*/
{
v13 = (unsigned __int8)v29 | 0x80; /*0x10182479*/
}
else
{
v13 = v29 & 0x7F; /*0x10182462*/
if ( v13 > 0x1C ) /*0x10182468*/
return -24; /*0x10182475*/
}
v19 = 30; /*0x1018247e*/
LABEL_18:
v24 &= ~0x10u; /*0x101823f3*/
return sub_1015A0C0(a1: a2, a2: v7, a3: v10, a4: 1, a5: v12, a6: v13, a7: 0, a8: 0, a9: (int)&v23, a10: v19); /*0x1018241c*/
case ':': /*0x1018238b*/
if ( (v20 & 1) != 0 || (v20 & 2) == 0 ) /*0x10182546*/
return -24; /*0x10182546*/
sub_1017D7F0(a1: 45, a2: v4 + 12, a3: (int)&v21, a4: 0x27u); /*0x10182556*/
v18 = 38; /*0x1018255b*/
goto LABEL_47; /*0x1018255d*/
case '=': /*0x1018238b*/
if ( (v20 & 1) == 0 || (v20 & 4) == 0 ) /*0x1018248f*/
return -24; /*0x1018248f*/
sub_1017D7F0(a1: 48, a2: v4 + 12, a3: (int)&v21, a4: 0x2Au); /*0x1018249f*/
LOBYTE(v15) = 0; /*0x101824a9*/
HIBYTE(v15) = v21; /*0x101824ab*/
v16 = v22 | v15; /*0x101824b4*/
if ( v30 >= 0 ) /*0x101824be*/
{
v17 = (unsigned __int8)v30 | 0x80; /*0x101824d7*/
}
else
{
v17 = v30 & 0x7F; /*0x101824c0*/
if ( v17 > 0x1C ) /*0x101824c6*/
return -24; /*0x101824c6*/
}
if ( (v20 & 2) == 0 ) /*0x101824e1*/
{
v25 = 0; /*0x101824e5*/
v26 = 0; /*0x101824e9*/
v27 = 0; /*0x101824ed*/
v28 = 0; /*0x101824f1*/
}
v24 &= ~0x10u; /*0x10182502*/
return sub_1015A0C0(a1: a2, a2: v7, a3: v10, a4: 1, a5: v16, a6: v17, a7: 0, a8: 0, a9: (int)&v23, a10: 0x27u); /*0x10182507*/
case '?': /*0x1018238b*/
if ( (v20 & 1) != 0 || (v20 & 2) != 0 ) /*0x1018256d*/
return -24; /*0x1018256d*/
sub_1017D7F0(a1: 50, a2: v4 + 12, a3: (int)&v21, a4: 0x2Bu); /*0x10182581*/
v23 &= ~0x10u; /*0x10182586*/
return sub_1015A0C0(a1: a2, a2: v7, a3: v10, a4: 0, a5: v21, a6: 0, a7: 0, a8: 0, a9: (int)&v22, a10: 0x2Au); /*0x10182592*/
case 'Q': /*0x1018238b*/
if ( (v20 & 1) != 0 || (v20 & 2) == 0 ) /*0x101825a2*/
return -24; /*0x101825a2*/
sub_1017D7F0(a1: 68, a2: v4 + 12, a3: (int)&v21, a4: 0x3Bu); /*0x101825b6*/
v18 = 58; /*0x101825bb*/
LABEL_47:
v23 &= ~0x10u; /*0x101825bd*/
return sub_1015A0C0(a1: a2, a2: v7, a3: v10, a4: 0, a5: v21, a6: 0, a7: 0, a8: 0, a9: (int)&v22, a10: v18); /*0x101825de*/
default:
return result;
}
}
}
return -24; /*0x10182311*/
}
