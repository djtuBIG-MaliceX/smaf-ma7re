// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EBEF0
// address: 0x101ebef0
// end: 0x101ec036
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EBEF0(int a1)
{
int v2; // esi
char v3; // al
int v4; // edi
int v5; // eax
_BYTE *v6; // ecx
int i; // edx
unsigned __int8 v8; // al
unsigned __int8 v9; // al

if ( a1 == 0 ) /*0x101ebef6*/
return -2; /*0x101ebef8*/
v2 = *(_DWORD *)(a1 + 4); /*0x101ebeff*/
if ( v2 == 0 ) /*0x101ebf04*/
return -2; /*0x101ebf06*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x101ebf11*/
return -1; /*0x101ebf13*/
v3 = *(_BYTE *)(v2 + 7280); /*0x101ebf1a*/
if ( v3 == 1 ) /*0x101ebf25*/
v4 = 4; /*0x101ebf27*/
else
v4 = v3 == 2; /*0x101ebf32*/
if ( *(_BYTE *)(v2 + 7282) != 16 ) /*0x101ebf3e*/
v4 |= 0x40u; /*0x101ebf40*/
v5 = *(_DWORD *)(v2 + 3116); /*0x101ebf43*/
switch ( v5 ) /*0x101ebf4c*/
{
case 2: /*0x101ebf4c*/
v4 |= 0x1000000u; /*0x101ebf4e*/
break;
case 3: /*0x101ebf4c*/
v4 |= 0x2000000u; /*0x101ebf5e*/
break;
case 5: /*0x101ebf4c*/
v4 |= 0x4000000u; /*0x101ebf77*/
sub_101C2B40(a1, a2: *(_BYTE *)(v2 + 7281)); /*0x101ebf7d*/
break;
case 7: /*0x101ebf4c*/
v4 |= 0x100u; /*0x101ebf92*/
if ( *(_DWORD *)(v2 + 7320) != 0 || *(_DWORD *)(v2 + 7332) != 0 ) /*0x101ebfa4*/
v4 |= 0x6000u; /*0x101ebfa6*/
v6 = (_BYTE *)(v2 + 7284); /*0x101ebfac*/
for ( i = 32; i != 0; --i ) /*0x101ebfb2*/
{
switch ( *v6 ) /*0x101ebfc2*/
{
case 2: /*0x101ebfc2*/
v4 |= 0x200u; /*0x101ebfc9*/
break; /*0x101ebfcf*/
case 3: /*0x101ebfc2*/
v4 |= 0x400u; /*0x101ebfd1*/
break; /*0x101ebfd7*/
case 4: /*0x101ebfc2*/
v4 |= 0x800u; /*0x101ebfd9*/
break; /*0x101ebfdf*/
case 5: /*0x101ebfc2*/
v4 |= 0x1000u; /*0x101ebfe1*/
break; /*0x101ebfe1*/
default:
break;
}
++v6; /*0x101ebfe7*/
}
break;
default:
break; /*0x101ebf4c*/
}
v8 = 0; /*0x101ebfeb*/
while ( (*(_BYTE *)(32 * v8 + v2 + 8607) & 7) == 0 ) /*0x101ebffe*/
{
if ( ++v8 >= 0x20u ) /*0x101ec004*/
goto LABEL_34; /*0x101ec004*/
}
v4 |= 0x8000u; /*0x101ec008*/
LABEL_34:
v9 = 0; /*0x101ec00e*/
while ( *(_BYTE *)(32 * v9 + v2 + 8608) != 1 ) /*0x101ec01e*/
{
if ( ++v9 >= 0x20u ) /*0x101ec024*/
return v4; /*0x101ec02a*/
}
return v4 | 0x10000; /*0x101ebefd*/
}
