// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173CA0
// address: 0x10173ca0
// end: 0x10173df2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10173CA0@<eax>(char a1@<al>, unsigned int *a2@<esi>)
{
int result; // eax
char v3; // al
_BYTE *v4; // edi
char v5; // al
int v6; // eax
int v7; // ecx
int v8; // ecx
unsigned int v9; // ebp
int v10; // ebx
int v11; // eax
int v12; // [esp+0h] [ebp-8h] BYREF
_BYTE v13[4]; // [esp+4h] [ebp-4h] BYREF

switch ( a1 ) /*0x10173cae*/
{
case 1: /*0x10173cae*/
case 2: /*0x10173cae*/
if ( *(_BYTE *)*a2 == 0 ) /*0x10173cba*/
goto LABEL_11; /*0x10173cba*/
result = -20; /*0x10173cbc*/
break; /*0x10173cc4*/
case 3: /*0x10173cae*/
v3 = *(_BYTE *)*a2; /*0x10173cc7*/
if ( v3 == 1 || v3 == 2 ) /*0x10173ccf*/
goto LABEL_11; /*0x10173ccf*/
result = -20; /*0x10173cd1*/
break; /*0x10173cd9*/
case 5: /*0x10173cae*/
if ( *(_BYTE *)*a2 == 2 ) /*0x10173cdf*/
goto LABEL_11; /*0x10173cdf*/
result = -20; /*0x10173ce1*/
break; /*0x10173ce9*/
case 7: /*0x10173cae*/
if ( *(_BYTE *)*a2 == 3 ) /*0x10173cef*/
goto LABEL_11; /*0x10173cef*/
result = -20; /*0x10173cf1*/
break; /*0x10173cf9*/
default:
LABEL_11:
v4 = (_BYTE *)*a2; /*0x10173cfa*/
if ( *(_BYTE *)(*a2 + 1) != 0 || (v5 = v4[2]) != v4[3] || (v6 = sub_1003D7F0(a1: v5)) == -1 ) /*0x10173d1e*/
{
result = -20; /*0x10173d04*/
}
else
{
a2[13] = v6; /*0x10173d23*/
switch ( v7 ) /*0x10173d28*/
{
case 0: /*0x10173d28*/
case 1: /*0x10173d28*/
v8 = 6; /*0x10173d2f*/
break; /*0x10173d34*/
case 2: /*0x10173d28*/
case 4: /*0x10173d28*/
v8 = 20; /*0x10173d36*/
break; /*0x10173d3b*/
default:
v8 = 36; /*0x10173d3d*/
break; /*0x10173d3d*/
}
v9 = a2[1]; /*0x10173d44*/
v10 = v8 + 8; /*0x10173d47*/
if ( v9 <= v8 + 8 ) /*0x10173d4c*/
{
LABEL_28:
if ( a2[6] != 0 && a2[7] != 0 ) /*0x10173dcf*/
result = 0; /*0x10173dd3*/
else
result = -22; /*0x10173de8*/
}
else
{
while ( 1 ) /*0x10173d64*/
{
v11 = sub_1020D680(a1: &v4[v8], a2: v9 - v8, a3: 3, a4: &v12, a5: v13); /*0x10173d64*/
if ( v11 < 0 ) /*0x10173d6e*/
break; /*0x10173d6e*/
switch ( v12 ) /*0x10173d7e*/
{
case '0': /*0x10173d7e*/
a2[2] = (unsigned int)&v4[v10]; /*0x10173d88*/
a2[3] = v11; /*0x10173d8b*/
break; /*0x10173d8e*/
case '1': /*0x10173d7e*/
a2[4] = (unsigned int)&v4[v10]; /*0x10173d93*/
a2[5] = v11; /*0x10173d96*/
break; /*0x10173d99*/
case '2': /*0x10173d7e*/
a2[6] = (unsigned int)&v4[v10]; /*0x10173d9e*/
a2[7] = v11; /*0x10173da1*/
break; /*0x10173da4*/
case '3': /*0x10173d7e*/
a2[8] = (unsigned int)&v4[v10]; /*0x10173da9*/
a2[9] = v11; /*0x10173dac*/
break; /*0x10173daf*/
case '5': /*0x10173d7e*/
a2[10] = (unsigned int)&v4[v10]; /*0x10173db4*/
a2[11] = v11; /*0x10173db7*/
break; /*0x10173db7*/
default:
break;
}
v8 = v11 + v10; /*0x10173dba*/
v10 = v8 + 8; /*0x10173dbc*/
if ( v9 <= v8 + 8 ) /*0x10173dc1*/
goto LABEL_28; /*0x10173dc1*/
}
result = -20; /*0x10173ddc*/
}
}
break; /*0x10173de5*/
}
return result; /*0x10173cc1*/
}
