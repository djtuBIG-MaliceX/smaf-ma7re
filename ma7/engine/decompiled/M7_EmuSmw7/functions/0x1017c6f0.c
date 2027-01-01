// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C6F0
// address: 0x1017c6f0
// end: 0x1017c836
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017C6F0(int a1)
{
int v2; // esi
char v3; // al
int v4; // edi
int v5; // eax
_BYTE *v6; // ecx
int i; // edx
unsigned __int8 v8; // al
unsigned __int8 v9; // al

if ( a1 == 0 ) /*0x1017c6f6*/
return -2; /*0x1017c6f8*/
v2 = *(_DWORD *)(a1 + 4); /*0x1017c6ff*/
if ( v2 == 0 ) /*0x1017c704*/
return -2; /*0x1017c706*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x1017c711*/
return -1; /*0x1017c713*/
v3 = *(_BYTE *)(v2 + 7280); /*0x1017c71a*/
if ( v3 == 1 ) /*0x1017c725*/
v4 = 4; /*0x1017c727*/
else
v4 = v3 == 2; /*0x1017c732*/
if ( *(_BYTE *)(v2 + 7282) != 16 ) /*0x1017c73e*/
v4 |= 0x40u; /*0x1017c740*/
v5 = *(_DWORD *)(v2 + 3116); /*0x1017c743*/
switch ( v5 ) /*0x1017c74c*/
{
case 2: /*0x1017c74c*/
v4 |= 0x1000000u; /*0x1017c74e*/
break;
case 3: /*0x1017c74c*/
v4 |= 0x2000000u; /*0x1017c75e*/
break;
case 5: /*0x1017c74c*/
v4 |= 0x4000000u; /*0x1017c777*/
sub_1015B860(a1, a2: *(_BYTE *)(v2 + 7281)); /*0x1017c77d*/
break;
case 7: /*0x1017c74c*/
v4 |= 0x100u; /*0x1017c792*/
if ( *(_DWORD *)(v2 + 7320) != 0 || *(_DWORD *)(v2 + 7332) != 0 ) /*0x1017c7a4*/
v4 |= 0x6000u; /*0x1017c7a6*/
v6 = (_BYTE *)(v2 + 7284); /*0x1017c7ac*/
for ( i = 32; i != 0; --i ) /*0x1017c7b2*/
{
switch ( *v6 ) /*0x1017c7c2*/
{
case 2: /*0x1017c7c2*/
v4 |= 0x200u; /*0x1017c7c9*/
break; /*0x1017c7cf*/
case 3: /*0x1017c7c2*/
v4 |= 0x400u; /*0x1017c7d1*/
break; /*0x1017c7d7*/
case 4: /*0x1017c7c2*/
v4 |= 0x800u; /*0x1017c7d9*/
break; /*0x1017c7df*/
case 5: /*0x1017c7c2*/
v4 |= 0x1000u; /*0x1017c7e1*/
break; /*0x1017c7e1*/
default:
break;
}
++v6; /*0x1017c7e7*/
}
break;
default:
break; /*0x1017c74c*/
}
v8 = 0; /*0x1017c7eb*/
while ( (*(_BYTE *)(32 * v8 + v2 + 8607) & 7) == 0 ) /*0x1017c7fe*/
{
if ( ++v8 >= 0x20u ) /*0x1017c804*/
goto LABEL_34; /*0x1017c804*/
}
v4 |= 0x8000u; /*0x1017c808*/
LABEL_34:
v9 = 0; /*0x1017c80e*/
while ( *(_BYTE *)(32 * v9 + v2 + 8608) != 1 ) /*0x1017c81e*/
{
if ( ++v9 >= 0x20u ) /*0x1017c824*/
return v4; /*0x1017c82a*/
}
return v4 | 0x10000; /*0x1017c6fd*/
}
