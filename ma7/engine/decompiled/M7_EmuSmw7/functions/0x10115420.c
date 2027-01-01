// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10115420
// address: 0x10115420
// end: 0x10115566
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10115420(int a1)
{
int v2; // esi
char v3; // al
int v4; // edi
int v5; // eax
_BYTE *v6; // ecx
int i; // edx
unsigned __int8 v8; // al
unsigned __int8 v9; // al

if ( a1 == 0 ) /*0x10115426*/
return -2; /*0x10115428*/
v2 = *(_DWORD *)(a1 + 4); /*0x1011542f*/
if ( v2 == 0 ) /*0x10115434*/
return -2; /*0x10115436*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x10115441*/
return -1; /*0x10115443*/
v3 = *(_BYTE *)(v2 + 7280); /*0x1011544a*/
if ( v3 == 1 ) /*0x10115455*/
v4 = 4; /*0x10115457*/
else
v4 = v3 == 2; /*0x10115462*/
if ( *(_BYTE *)(v2 + 7282) != 16 ) /*0x1011546e*/
v4 |= 0x40u; /*0x10115470*/
v5 = *(_DWORD *)(v2 + 3116); /*0x10115473*/
switch ( v5 ) /*0x1011547c*/
{
case 2: /*0x1011547c*/
v4 |= 0x1000000u; /*0x1011547e*/
break;
case 3: /*0x1011547c*/
v4 |= 0x2000000u; /*0x1011548e*/
break;
case 5: /*0x1011547c*/
v4 |= 0x4000000u; /*0x101154a7*/
sub_100F4220(a1, a2: *(_BYTE *)(v2 + 7281)); /*0x101154ad*/
break;
case 7: /*0x1011547c*/
v4 |= 0x100u; /*0x101154c2*/
if ( *(_DWORD *)(v2 + 7320) != 0 || *(_DWORD *)(v2 + 7332) != 0 ) /*0x101154d4*/
v4 |= 0x6000u; /*0x101154d6*/
v6 = (_BYTE *)(v2 + 7284); /*0x101154dc*/
for ( i = 32; i != 0; --i ) /*0x101154e2*/
{
switch ( *v6 ) /*0x101154f2*/
{
case 2: /*0x101154f2*/
v4 |= 0x200u; /*0x101154f9*/
break; /*0x101154ff*/
case 3: /*0x101154f2*/
v4 |= 0x400u; /*0x10115501*/
break; /*0x10115507*/
case 4: /*0x101154f2*/
v4 |= 0x800u; /*0x10115509*/
break; /*0x1011550f*/
case 5: /*0x101154f2*/
v4 |= 0x1000u; /*0x10115511*/
break; /*0x10115511*/
default:
break;
}
++v6; /*0x10115517*/
}
break;
default:
break; /*0x1011547c*/
}
v8 = 0; /*0x1011551b*/
while ( (*(_BYTE *)(32 * v8 + v2 + 8607) & 7) == 0 ) /*0x1011552e*/
{
if ( ++v8 >= 0x20u ) /*0x10115534*/
goto LABEL_34; /*0x10115534*/
}
v4 |= 0x8000u; /*0x10115538*/
LABEL_34:
v9 = 0; /*0x1011553e*/
while ( *(_BYTE *)(32 * v9 + v2 + 8608) != 1 ) /*0x1011554e*/
{
if ( ++v9 >= 0x20u ) /*0x10115554*/
return v4; /*0x1011555a*/
}
return v4 | 0x10000; /*0x1011542d*/
}
