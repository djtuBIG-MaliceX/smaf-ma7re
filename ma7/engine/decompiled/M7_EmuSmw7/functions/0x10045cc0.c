// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045CC0
// address: 0x10045cc0
// end: 0x10045e06
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10045CC0(int a1)
{
int v2; // esi
char v3; // al
int v4; // edi
int v5; // eax
_BYTE *v6; // ecx
int i; // edx
unsigned __int8 v8; // al
unsigned __int8 v9; // al

if ( a1 == 0 ) /*0x10045cc6*/
return -2; /*0x10045cc8*/
v2 = *(_DWORD *)(a1 + 4); /*0x10045ccf*/
if ( v2 == 0 ) /*0x10045cd4*/
return -2; /*0x10045cd6*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x10045ce1*/
return -1; /*0x10045ce3*/
v3 = *(_BYTE *)(v2 + 7280); /*0x10045cea*/
if ( v3 == 1 ) /*0x10045cf5*/
v4 = 4; /*0x10045cf7*/
else
v4 = v3 == 2; /*0x10045d02*/
if ( *(_BYTE *)(v2 + 7282) != 16 ) /*0x10045d0e*/
v4 |= 0x40u; /*0x10045d10*/
v5 = *(_DWORD *)(v2 + 3116); /*0x10045d13*/
switch ( v5 ) /*0x10045d1c*/
{
case 2: /*0x10045d1c*/
v4 |= 0x1000000u; /*0x10045d1e*/
break;
case 3: /*0x10045d1c*/
v4 |= 0x2000000u; /*0x10045d2e*/
break;
case 5: /*0x10045d1c*/
v4 |= 0x4000000u; /*0x10045d47*/
sub_1001A9C0(a1, a2: *(_BYTE *)(v2 + 7281)); /*0x10045d4d*/
break;
case 7: /*0x10045d1c*/
v4 |= 0x100u; /*0x10045d62*/
if ( *(_DWORD *)(v2 + 7320) != 0 || *(_DWORD *)(v2 + 7332) != 0 ) /*0x10045d74*/
v4 |= 0x6000u; /*0x10045d76*/
v6 = (_BYTE *)(v2 + 7284); /*0x10045d7c*/
for ( i = 32; i != 0; --i ) /*0x10045d82*/
{
switch ( *v6 ) /*0x10045d92*/
{
case 2: /*0x10045d92*/
v4 |= 0x200u; /*0x10045d99*/
break; /*0x10045d9f*/
case 3: /*0x10045d92*/
v4 |= 0x400u; /*0x10045da1*/
break; /*0x10045da7*/
case 4: /*0x10045d92*/
v4 |= 0x800u; /*0x10045da9*/
break; /*0x10045daf*/
case 5: /*0x10045d92*/
v4 |= 0x1000u; /*0x10045db1*/
break; /*0x10045db1*/
default:
break;
}
++v6; /*0x10045db7*/
}
break;
default:
break; /*0x10045d1c*/
}
v8 = 0; /*0x10045dbb*/
while ( (*(_BYTE *)(32 * v8 + v2 + 8607) & 7) == 0 ) /*0x10045dce*/
{
if ( ++v8 >= 0x20u ) /*0x10045dd4*/
goto LABEL_34; /*0x10045dd4*/
}
v4 |= 0x8000u; /*0x10045dd8*/
LABEL_34:
v9 = 0; /*0x10045dde*/
while ( *(_BYTE *)(32 * v9 + v2 + 8608) != 1 ) /*0x10045dee*/
{
if ( ++v9 >= 0x20u ) /*0x10045df4*/
return v4; /*0x10045dfa*/
}
return v4 | 0x10000; /*0x10045ccd*/
}
