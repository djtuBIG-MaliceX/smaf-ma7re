// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AC090
// address: 0x100ac090
// end: 0x100ac28a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AC090@<eax>(int a1@<esi>)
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

v1 = (_BYTE *)(a1 + 8608); /*0x100ac093*/
for ( i = 32; i != 0; --i ) /*0x100ac099*/
{
*(v1 - 1) = 0; /*0x100ac0a0*/
*v1 = 0; /*0x100ac0a4*/
v1 += 32; /*0x100ac0a7*/
}
v7 = 0; /*0x100ac0b7*/
switch ( *(_DWORD *)(a1 + 24) ) /*0x100ac0c1*/
{
case 1: /*0x100ac0c1*/
LOBYTE(v8) = 0; /*0x100ac0c8*/
v10 = 76; /*0x100ac0cc*/
goto LABEL_6; /*0x100ac0d4*/
case 2: /*0x100ac0c1*/
v10 = 127; /*0x100ac0e3*/
LOBYTE(v8) = *(_DWORD *)(a1 + 564) != 0; /*0x100ac0eb*/
LABEL_6:
v9 = -1; /*0x100ac0ef*/
sub_100A7050(this: a1); /*0x100ac0f9*/
sub_1003EF40((_DWORD *)a1); /*0x100ac0ff*/
goto LABEL_19; /*0x100ac107*/
case 3: /*0x100ac0c1*/
LOBYTE(v8) = sub_100A72E0(a1: (_DWORD *)(a1 + 420), a2: 6); /*0x100ac119*/
v9 = -1; /*0x100ac122*/
v10 = 45; /*0x100ac12a*/
sub_10175970(); /*0x100ac132*/
sub_100A71F0(a1: v3, a2: a1); /*0x100ac139*/
goto LABEL_19; /*0x100ac13e*/
case 5: /*0x100ac0c1*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 8 ) /*0x100ac14f*/
{
LOBYTE(v8) = 0; /*0x100ac151*/
v9 = -1; /*0x100ac155*/
}
else
{
v8 = sub_100A72E0(a1: (_DWORD *)(a1 + 492), a2: 7); /*0x100ac174*/
if ( v8 != 0 ) /*0x100ac178*/
LOBYTE(v8) = 2; /*0x100ac17a*/
v9 = sub_100A7370(a1: a1 + 492, a2: 7); /*0x100ac18b*/
}
v10 = 100; /*0x100ac194*/
sub_10175970(); /*0x100ac19c*/
sub_100A71F0(a1: v4, a2: a1); /*0x100ac1a3*/
goto LABEL_19; /*0x100ac1a8*/
case 7: /*0x100ac0c1*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 0xA ) /*0x100ac1b4*/
{
v7 = 1; /*0x100ac1b6*/
LOBYTE(v8) = 0; /*0x100ac1bb*/
}
else
{
v8 = sub_100A72E0(a1: (_DWORD *)(a1 + 564), a2: 8); /*0x100ac1d3*/
if ( v8 != 0 ) /*0x100ac1d7*/
LOBYTE(v8) = 2; /*0x100ac1d9*/
}
v9 = -1; /*0x100ac1e3*/
v10 = 100; /*0x100ac1eb*/
sub_100A73F0(a1); /*0x100ac1f3*/
sub_100A7480(a1); /*0x100ac1f8*/
sub_100A7510(a1); /*0x100ac1fd*/
sub_100A75A0(a1); /*0x100ac202*/
sub_10175970(); /*0x100ac209*/
sub_100A71F0(a1: v5, a2: a1); /*0x100ac210*/
LABEL_19:
*(_DWORD *)(a1 + 3116) = *(_DWORD *)(a1 + 24); /*0x100ac217*/
*(_DWORD *)(a1 + 3124) = *(_DWORD *)(a1 + 28); /*0x100ac227*/
*(_DWORD *)(a1 + 3128) = *(_DWORD *)(a1 + 32); /*0x100ac234*/
*(_DWORD *)(a1 + 3132) = 0; /*0x100ac23e*/
*(_DWORD *)(a1 + 3136) = 0; /*0x100ac244*/
*(_BYTE *)(a1 + 7280) = v8; /*0x100ac24a*/
*(_BYTE *)(a1 + 7281) = v9; /*0x100ac254*/
*(_BYTE *)(a1 + 3149) = v10; /*0x100ac25a*/
*(_BYTE *)(a1 + 7282) = *(_BYTE *)(a1 + 3096); /*0x100ac266*/
*(_BYTE *)(a1 + 3148) = v7; /*0x100ac26c*/
*(_BYTE *)(a1 + 7283) = *(_BYTE *)(a1 + 40); /*0x100ac275*/
result = 0; /*0x100ac27b*/
break; /*0x100ac281*/
default:
result = -1; /*0x100ac282*/
break; /*0x100ac282*/
}
return result; /*0x100ac27e*/
}
