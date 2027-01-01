// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007DDC0
// address: 0x1007ddc0
// end: 0x1007dfcf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1007DDC0@<eax>(int a1@<esi>, int a2, int a3, unsigned int a4)
{
int result; // eax
char v5; // al
int v6; // ecx
int v7; // [esp+4h] [ebp-14h] BYREF
int v8; // [esp+8h] [ebp-10h]
int v9; // [esp+Ch] [ebp-Ch]
int v10; // [esp+10h] [ebp-8h]
unsigned int v11; // [esp+14h] [ebp-4h]

if ( a1 == 0 ) /*0x1007ddc8*/
return -2; /*0x1007ddd3*/
v5 = *(_BYTE *)(a1 + 2); /*0x1007ddd4*/
v7 = 0; /*0x1007ddda*/
v8 = 0; /*0x1007ddde*/
v9 = 0; /*0x1007dde2*/
v10 = 0; /*0x1007dde6*/
v11 = 0; /*0x1007ddea*/
if ( v5 == 83 && *(_BYTE *)(a1 + 3) == 84 && *(_DWORD *)(a1 + 8) != 0 ) /*0x1007ddfe*/
{
v7 = 0; /*0x1007de00*/
}
else
{
if ( v5 != 65 || *(_BYTE *)(a1 + 3) != 78 || *(_DWORD *)(a1 + 8) == 0 ) /*0x1007de13*/
{
if ( v5 == 87 ) /*0x1007de1d*/
{
if ( *(_BYTE *)(a1 + 3) == 50 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x1007de2d*/
{
v7 = 8; /*0x1007de2f*/
goto LABEL_18; /*0x1007de37*/
}
if ( *(_BYTE *)(a1 + 3) == 49 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x1007de4f*/
{
v7 = 9; /*0x1007de55*/
goto LABEL_18; /*0x1007de55*/
}
}
return -2; /*0x1007dfc4*/
}
v7 = 1; /*0x1007de15*/
}
LABEL_18:
result = sub_1009B100(a1: dword_1076F508, a2, a3: 65546, a4: &v7); /*0x1007de5d*/
if ( result < 0 ) /*0x1007de7d*/
return -1; /*0x1007deae*/
switch ( v7 ) /*0x1007de93*/
{
case 0: /*0x1007de93*/
case 1: /*0x1007de93*/
if ( v8 != 0 ) /*0x1007dea0*/
{
if ( v8 != 1 ) /*0x1007dea4*/
return -1; /*0x1007dea4*/
if ( v9 != 0 ) /*0x1007dec3*/
{
if ( v9 == 1 && *(_WORD *)a1 != 35 && *(_WORD *)a1 != 36 ) /*0x1007ded5*/
return -1; /*0x1007dee1*/
}
else if ( *(_WORD *)a1 != 1 ) /*0x1007dee5*/
{
return -1; /*0x1007dee5*/
}
}
else if ( *(_WORD *)a1 != 1 ) /*0x1007deb2*/
{
return -1; /*0x1007debc*/
}
if ( a3 == 0 || a4 < v11 + v10 ) /*0x1007df00*/
return -1; /*0x1007df00*/
v6 = a3 + v10; /*0x1007df05*/
if ( *(_DWORD *)(a1 + 8) >= v11 ) /*0x1007df09*/
{
sub_1009A630(a1: *(_DWORD *)(a1 + 4), a2: v6, a3: v11); /*0x1007df28*/
result = v11; /*0x1007df2d*/
}
else
{
sub_1009A630(a1: *(_DWORD *)(a1 + 4), a2: v6, a3: *(_DWORD *)(a1 + 8)); /*0x1007df11*/
result = -1; /*0x1007df1a*/
}
break; /*0x1007df21*/
case 8: /*0x1007de93*/
if ( v8 != 2 ) /*0x1007df3f*/
return -1; /*0x1007df3f*/
**(_DWORD **)(a1 + 4) = v10; /*0x1007df4d*/
result = 4; /*0x1007df4f*/
break; /*0x1007df58*/
case 9: /*0x1007de93*/
if ( v8 != 2 ) /*0x1007df5e*/
return -1; /*0x1007df5e*/
switch ( v10 ) /*0x1007df71*/
{
case 0: /*0x1007df71*/
case 1: /*0x1007df71*/
case 2: /*0x1007df71*/
**(_DWORD **)(a1 + 4) = 2; /*0x1007df7c*/
result = 4; /*0x1007df82*/
break; /*0x1007df8b*/
case 3: /*0x1007df71*/
**(_DWORD **)(a1 + 4) = 1; /*0x1007dfb7*/
result = 4; /*0x1007dfba*/
break; /*0x1007dfc3*/
default:
return -1;
}
break; /*0x1007dfc3*/
default:
return result;
}
return result; /*0x1007ddcf*/
}
