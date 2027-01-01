// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251F40
// address: 0x10251f40
// end: 0x10252086
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10251F40(int a1)
{
int v2; // esi
char v3; // al
int v4; // edi
int v5; // eax
_BYTE *v6; // ecx
int i; // edx
unsigned __int8 v8; // al
unsigned __int8 v9; // al

if ( a1 == 0 ) /*0x10251f46*/
return -2; /*0x10251f48*/
v2 = *(_DWORD *)(a1 + 4); /*0x10251f4f*/
if ( v2 == 0 ) /*0x10251f54*/
return -2; /*0x10251f56*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x10251f61*/
return -1; /*0x10251f63*/
v3 = *(_BYTE *)(v2 + 7280); /*0x10251f6a*/
if ( v3 == 1 ) /*0x10251f75*/
v4 = 4; /*0x10251f77*/
else
v4 = v3 == 2; /*0x10251f82*/
if ( *(_BYTE *)(v2 + 7282) != 16 ) /*0x10251f8e*/
v4 |= 0x40u; /*0x10251f90*/
v5 = *(_DWORD *)(v2 + 3116); /*0x10251f93*/
switch ( v5 ) /*0x10251f9c*/
{
case 2: /*0x10251f9c*/
v4 |= 0x1000000u; /*0x10251f9e*/
break;
case 3: /*0x10251f9c*/
v4 |= 0x2000000u; /*0x10251fae*/
break;
case 5: /*0x10251f9c*/
v4 |= 0x4000000u; /*0x10251fc7*/
sub_10232A90(a1, a2: *(_BYTE *)(v2 + 7281)); /*0x10251fcd*/
break;
case 7: /*0x10251f9c*/
v4 |= 0x100u; /*0x10251fe2*/
if ( *(_DWORD *)(v2 + 7320) != 0 || *(_DWORD *)(v2 + 7332) != 0 ) /*0x10251ff4*/
v4 |= 0x6000u; /*0x10251ff6*/
v6 = (_BYTE *)(v2 + 7284); /*0x10251ffc*/
for ( i = 32; i != 0; --i ) /*0x10252002*/
{
switch ( *v6 ) /*0x10252012*/
{
case 2: /*0x10252012*/
v4 |= 0x200u; /*0x10252019*/
break; /*0x1025201f*/
case 3: /*0x10252012*/
v4 |= 0x400u; /*0x10252021*/
break; /*0x10252027*/
case 4: /*0x10252012*/
v4 |= 0x800u; /*0x10252029*/
break; /*0x1025202f*/
case 5: /*0x10252012*/
v4 |= 0x1000u; /*0x10252031*/
break; /*0x10252031*/
default:
break;
}
++v6; /*0x10252037*/
}
break;
default:
break; /*0x10251f9c*/
}
v8 = 0; /*0x1025203b*/
while ( (*(_BYTE *)(32 * v8 + v2 + 8607) & 7) == 0 ) /*0x1025204e*/
{
if ( ++v8 >= 0x20u ) /*0x10252054*/
goto LABEL_34; /*0x10252054*/
}
v4 |= 0x8000u; /*0x10252058*/
LABEL_34:
v9 = 0; /*0x1025205e*/
while ( *(_BYTE *)(32 * v9 + v2 + 8608) != 1 ) /*0x1025206e*/
{
if ( ++v9 >= 0x20u ) /*0x10252074*/
return v4; /*0x1025207a*/
}
return v4 | 0x10000; /*0x10251f4d*/
}
