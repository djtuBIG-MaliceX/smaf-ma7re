// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10113570
// address: 0x10113570
// end: 0x1011376a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10113570@<eax>(int a1@<esi>)
{
_BYTE *v1; // eax
int i; // ecx
int v3; // ecx
int v4; // ecx
int v5; // ecx
int result; // eax
char v7; // [esp+3h] [ebp-Dh]
int v8; // [esp+4h] [ebp-Ch]
char v9; // [esp+8h] [ebp-8h]
char v10; // [esp+Ch] [ebp-4h]

v1 = (_BYTE *)(a1 + 8608); /*0x10113573*/
for ( i = 32; i != 0; --i ) /*0x10113579*/
{
*(v1 - 1) = 0; /*0x10113580*/
*v1 = 0; /*0x10113584*/
v1 += 32; /*0x10113587*/
}
v7 = 0; /*0x10113597*/
switch ( *(_DWORD *)(a1 + 24) ) /*0x101135a1*/
{
case 1: /*0x101135a1*/
LOBYTE(v8) = 0; /*0x101135a8*/
v10 = 76; /*0x101135ac*/
goto LABEL_6; /*0x101135b4*/
case 2: /*0x101135a1*/
v10 = 127; /*0x101135c3*/
LOBYTE(v8) = *(_DWORD *)(a1 + 564) != 0; /*0x101135cb*/
LABEL_6:
v9 = -1; /*0x101135cf*/
sub_1010E740(this: a1); /*0x101135d9*/
sub_1003EF40((_DWORD *)a1); /*0x101135df*/
goto LABEL_19; /*0x101135e7*/
case 3: /*0x101135a1*/
LOBYTE(v8) = sub_1010E970(a1: (_DWORD *)(a1 + 420), a2: 6); /*0x101135f9*/
v9 = -1; /*0x10113602*/
v10 = 45; /*0x1011360a*/
sub_10175970(); /*0x10113612*/
sub_100A71F0(a1: v3, a2: a1); /*0x10113619*/
goto LABEL_19; /*0x1011361e*/
case 5: /*0x101135a1*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 8 ) /*0x1011362f*/
{
LOBYTE(v8) = 0; /*0x10113631*/
v9 = -1; /*0x10113635*/
}
else
{
v8 = sub_1010E970(a1: (_DWORD *)(a1 + 492), a2: 7); /*0x10113654*/
if ( v8 != 0 ) /*0x10113658*/
LOBYTE(v8) = 2; /*0x1011365a*/
v9 = sub_1010EA00(a1: a1 + 492, a2: 7); /*0x1011366b*/
}
v10 = 100; /*0x10113674*/
sub_10175970(); /*0x1011367c*/
sub_100A71F0(a1: v4, a2: a1); /*0x10113683*/
goto LABEL_19; /*0x10113688*/
case 7: /*0x101135a1*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 0xA ) /*0x10113694*/
{
v7 = 1; /*0x10113696*/
LOBYTE(v8) = 0; /*0x1011369b*/
}
else
{
v8 = sub_1010E970(a1: (_DWORD *)(a1 + 564), a2: 8); /*0x101136b3*/
if ( v8 != 0 ) /*0x101136b7*/
LOBYTE(v8) = 2; /*0x101136b9*/
}
v9 = -1; /*0x101136c3*/
v10 = 100; /*0x101136cb*/
sub_1010EA80(a1); /*0x101136d3*/
sub_1010EB10(a1); /*0x101136d8*/
sub_1010EBA0(a1); /*0x101136dd*/
sub_1010EC30(a1); /*0x101136e2*/
sub_10175970(); /*0x101136e9*/
sub_100A71F0(a1: v5, a2: a1); /*0x101136f0*/
LABEL_19:
*(_DWORD *)(a1 + 3116) = *(_DWORD *)(a1 + 24); /*0x101136f7*/
*(_DWORD *)(a1 + 3124) = *(_DWORD *)(a1 + 28); /*0x10113707*/
*(_DWORD *)(a1 + 3128) = *(_DWORD *)(a1 + 32); /*0x10113714*/
*(_DWORD *)(a1 + 3132) = 0; /*0x1011371e*/
*(_DWORD *)(a1 + 3136) = 0; /*0x10113724*/
*(_BYTE *)(a1 + 7280) = v8; /*0x1011372a*/
*(_BYTE *)(a1 + 7281) = v9; /*0x10113734*/
*(_BYTE *)(a1 + 3149) = v10; /*0x1011373a*/
*(_BYTE *)(a1 + 7282) = *(_BYTE *)(a1 + 3096); /*0x10113746*/
*(_BYTE *)(a1 + 3148) = v7; /*0x1011374c*/
*(_BYTE *)(a1 + 7283) = *(_BYTE *)(a1 + 40); /*0x10113755*/
result = 0; /*0x1011375b*/
break; /*0x10113761*/
default:
result = -1; /*0x10113762*/
break; /*0x10113762*/
}
return result; /*0x1011375e*/
}
