// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011AAA0
// address: 0x1011aaa0
// end: 0x1011aca4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011AAA0(int a1, _DWORD *a2)
{
unsigned int v2; // ebp
int result; // eax
_BYTE *v4; // ecx
unsigned __int8 v5; // dl
unsigned int v6; // esi
char v7; // bl
unsigned __int8 v8; // dl
unsigned int v9; // ebx
__int16 v10; // ax
__int16 v11; // bp
unsigned int v12; // edi
unsigned __int8 v13; // [esp+4h] [ebp-30h] BYREF
unsigned __int8 v14; // [esp+5h] [ebp-2Fh] BYREF
_BYTE v15[13]; // [esp+6h] [ebp-2Eh] BYREF
char v16; // [esp+13h] [ebp-21h]

v2 = a2[1]; /*0x1011aab1*/
if ( v2 < 0x1F ) /*0x1011aab7*/
return -24; /*0x1011aacb*/
v4 = (_BYTE *)*a2; /*0x1011aacc*/
result = -24; /*0x1011aadc*/
if ( *(_BYTE *)(*a2 + 6) == 124 ) /*0x1011aae1*/
{
v8 = v4[7]; /*0x1011ab11*/
if ( v8 > 9u ) /*0x1011ab17*/
return -24; /*0x1011ab17*/
v6 = v8 + 1; /*0x1011ab20*/
v7 = v4[8]; /*0x1011ab23*/
}
else
{
if ( *(_BYTE *)(*a2 + 6) != 125 ) /*0x1011aae4*/
return -24; /*0x1011aae4*/
if ( v4[7] != 0 ) /*0x1011aaef*/
return -24; /*0x1011aaef*/
v5 = v4[8]; /*0x1011aaf5*/
if ( v5 > 9u ) /*0x1011aafb*/
return -24; /*0x1011aafb*/
v6 = v5 + 129; /*0x1011ab04*/
v7 = v4[9]; /*0x1011ab0c*/
}
v9 = v7 & 0x7F; /*0x1011ab28*/
if ( v2 != 31 ) /*0x1011ab2e*/
{
if ( v2 == 32 ) /*0x1011ab35*/
{
if ( v4[10] == 0 ) /*0x1011aba9*/
{
sub_1017D7F0(a1: 17); /*0x1011abbd*/
sub_101F1D00(a1: 2); /*0x1011abcd*/
sub_100F3650(a1: (int)&v14, a2: 0x16u); /*0x1011abd9*/
return sub_100F2A70(a1, a2: v6, a3: v9, a4: 0, a5: v13, a6: 0, a7: 0, a8: 0, a9: (int)&v14, a10: 0x16u); /*0x1011ac0d*/
}
}
else
{
if ( v2 != 48 ) /*0x1011ab3a*/
return result; /*0x1011ab3a*/
if ( v4[10] == 0 ) /*0x1011ab42*/
{
sub_1017D7F0(a1: 31); /*0x1011ab56*/
sub_101F1D00(a1: 4); /*0x1011ab66*/
sub_100F3650(a1: (int)&v14, a2: 0x2Au); /*0x1011ab72*/
return sub_100F2A70(a1, a2: v6, a3: v9, a4: 0, a5: v13, a6: 0, a7: 0, a8: 0, a9: (int)&v14, a10: 0x2Au); /*0x1011aba6*/
}
}
return -24; /*0x1011ab42*/
}
if ( *(_BYTE *)(*a2 + 10) != 1 ) /*0x1011ac11*/
return -24; /*0x1011ac61*/
sub_1017D7F0(a1: 16); /*0x1011ac21*/
LOBYTE(v10) = 0; /*0x1011ac2b*/
HIBYTE(v10) = v13; /*0x1011ac2d*/
v11 = v14 | v10; /*0x1011ac36*/
if ( v16 >= 0 ) /*0x1011ac40*/
{
v12 = (unsigned __int8)v16 | 0x80; /*0x1011ac65*/
}
else
{
v12 = v16 & 0x7F; /*0x1011ac45*/
if ( v12 > 0x1C ) /*0x1011ac4a*/
return -24; /*0x1011ac4a*/
}
sub_1011A530(a1: (int)&v13); /*0x1011ac70*/
return sub_100F2A70(a1, a2: v6, a3: v9, a4: 1, a5: v11, a6: v12, a7: 0, a8: 0, a9: (int)v15, a10: 0xEu); /*0x1011aabe*/
}
