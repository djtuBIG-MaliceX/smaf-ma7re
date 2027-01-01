// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ADF40
// address: 0x100adf40
// end: 0x100ae086
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ADF40(int a1)
{
int v2; // esi
char v3; // al
int v4; // edi
int v5; // eax
_BYTE *v6; // ecx
int i; // edx
unsigned __int8 v8; // al
unsigned __int8 v9; // al

if ( a1 == 0 ) /*0x100adf46*/
return -2; /*0x100adf48*/
v2 = *(_DWORD *)(a1 + 4); /*0x100adf4f*/
if ( v2 == 0 ) /*0x100adf54*/
return -2; /*0x100adf56*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x100adf61*/
return -1; /*0x100adf63*/
v3 = *(_BYTE *)(v2 + 7280); /*0x100adf6a*/
if ( v3 == 1 ) /*0x100adf75*/
v4 = 4; /*0x100adf77*/
else
v4 = v3 == 2; /*0x100adf82*/
if ( *(_BYTE *)(v2 + 7282) != 16 ) /*0x100adf8e*/
v4 |= 0x40u; /*0x100adf90*/
v5 = *(_DWORD *)(v2 + 3116); /*0x100adf93*/
switch ( v5 ) /*0x100adf9c*/
{
case 2: /*0x100adf9c*/
v4 |= 0x1000000u; /*0x100adf9e*/
break;
case 3: /*0x100adf9c*/
v4 |= 0x2000000u; /*0x100adfae*/
break;
case 5: /*0x100adf9c*/
v4 |= 0x4000000u; /*0x100adfc7*/
sub_1008CF80(a1, a2: *(_BYTE *)(v2 + 7281)); /*0x100adfcd*/
break;
case 7: /*0x100adf9c*/
v4 |= 0x100u; /*0x100adfe2*/
if ( *(_DWORD *)(v2 + 7320) != 0 || *(_DWORD *)(v2 + 7332) != 0 ) /*0x100adff4*/
v4 |= 0x6000u; /*0x100adff6*/
v6 = (_BYTE *)(v2 + 7284); /*0x100adffc*/
for ( i = 32; i != 0; --i ) /*0x100ae002*/
{
switch ( *v6 ) /*0x100ae012*/
{
case 2: /*0x100ae012*/
v4 |= 0x200u; /*0x100ae019*/
break; /*0x100ae01f*/
case 3: /*0x100ae012*/
v4 |= 0x400u; /*0x100ae021*/
break; /*0x100ae027*/
case 4: /*0x100ae012*/
v4 |= 0x800u; /*0x100ae029*/
break; /*0x100ae02f*/
case 5: /*0x100ae012*/
v4 |= 0x1000u; /*0x100ae031*/
break; /*0x100ae031*/
default:
break;
}
++v6; /*0x100ae037*/
}
break;
default:
break; /*0x100adf9c*/
}
v8 = 0; /*0x100ae03b*/
while ( (*(_BYTE *)(32 * v8 + v2 + 8607) & 7) == 0 ) /*0x100ae04e*/
{
if ( ++v8 >= 0x20u ) /*0x100ae054*/
goto LABEL_34; /*0x100ae054*/
}
v4 |= 0x8000u; /*0x100ae058*/
LABEL_34:
v9 = 0; /*0x100ae05e*/
while ( *(_BYTE *)(32 * v9 + v2 + 8608) != 1 ) /*0x100ae06e*/
{
if ( ++v9 >= 0x20u ) /*0x100ae074*/
return v4; /*0x100ae07a*/
}
return v4 | 0x10000; /*0x100adf4d*/
}
