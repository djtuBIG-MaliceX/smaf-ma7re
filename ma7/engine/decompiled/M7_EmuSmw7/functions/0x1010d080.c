// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D080
// address: 0x1010d080
// end: 0x1010d1d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010D080@<eax>(char a1@<al>, unsigned int *a2@<esi>)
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

switch ( a1 ) /*0x1010d08e*/
{
case 1: /*0x1010d08e*/
case 2: /*0x1010d08e*/
if ( *(_BYTE *)*a2 == 0 ) /*0x1010d09a*/
goto LABEL_11; /*0x1010d09a*/
result = -20; /*0x1010d09c*/
break; /*0x1010d0a4*/
case 3: /*0x1010d08e*/
v3 = *(_BYTE *)*a2; /*0x1010d0a7*/
if ( v3 == 1 || v3 == 2 ) /*0x1010d0af*/
goto LABEL_11; /*0x1010d0af*/
result = -20; /*0x1010d0b1*/
break; /*0x1010d0b9*/
case 5: /*0x1010d08e*/
if ( *(_BYTE *)*a2 == 2 ) /*0x1010d0bf*/
goto LABEL_11; /*0x1010d0bf*/
result = -20; /*0x1010d0c1*/
break; /*0x1010d0c9*/
case 7: /*0x1010d08e*/
if ( *(_BYTE *)*a2 == 3 ) /*0x1010d0cf*/
goto LABEL_11; /*0x1010d0cf*/
result = -20; /*0x1010d0d1*/
break; /*0x1010d0d9*/
default:
LABEL_11:
v4 = (_BYTE *)*a2; /*0x1010d0da*/
if ( *(_BYTE *)(*a2 + 1) != 0 || (v5 = v4[2]) != v4[3] || (v6 = sub_1003D7F0(a1: v5)) == -1 ) /*0x1010d0fe*/
{
result = -20; /*0x1010d0e4*/
}
else
{
a2[13] = v6; /*0x1010d103*/
switch ( v7 ) /*0x1010d108*/
{
case 0: /*0x1010d108*/
case 1: /*0x1010d108*/
v8 = 6; /*0x1010d10f*/
break; /*0x1010d114*/
case 2: /*0x1010d108*/
case 4: /*0x1010d108*/
v8 = 20; /*0x1010d116*/
break; /*0x1010d11b*/
default:
v8 = 36; /*0x1010d11d*/
break; /*0x1010d11d*/
}
v9 = a2[1]; /*0x1010d124*/
v10 = v8 + 8; /*0x1010d127*/
if ( v9 <= v8 + 8 ) /*0x1010d12c*/
{
LABEL_28:
if ( a2[6] != 0 && a2[7] != 0 ) /*0x1010d1af*/
result = 0; /*0x1010d1b3*/
else
result = -22; /*0x1010d1c8*/
}
else
{
while ( 1 ) /*0x1010d144*/
{
v11 = sub_1020D680(a1: &v4[v8], a2: v9 - v8, a3: 3, a4: &v12, a5: v13); /*0x1010d144*/
if ( v11 < 0 ) /*0x1010d14e*/
break; /*0x1010d14e*/
switch ( v12 ) /*0x1010d15e*/
{
case '0': /*0x1010d15e*/
a2[2] = (unsigned int)&v4[v10]; /*0x1010d168*/
a2[3] = v11; /*0x1010d16b*/
break; /*0x1010d16e*/
case '1': /*0x1010d15e*/
a2[4] = (unsigned int)&v4[v10]; /*0x1010d173*/
a2[5] = v11; /*0x1010d176*/
break; /*0x1010d179*/
case '2': /*0x1010d15e*/
a2[6] = (unsigned int)&v4[v10]; /*0x1010d17e*/
a2[7] = v11; /*0x1010d181*/
break; /*0x1010d184*/
case '3': /*0x1010d15e*/
a2[8] = (unsigned int)&v4[v10]; /*0x1010d189*/
a2[9] = v11; /*0x1010d18c*/
break; /*0x1010d18f*/
case '5': /*0x1010d15e*/
a2[10] = (unsigned int)&v4[v10]; /*0x1010d194*/
a2[11] = v11; /*0x1010d197*/
break; /*0x1010d197*/
default:
break;
}
v8 = v11 + v10; /*0x1010d19a*/
v10 = v8 + 8; /*0x1010d19c*/
if ( v9 <= v8 + 8 ) /*0x1010d1a1*/
goto LABEL_28; /*0x1010d1a1*/
}
result = -20; /*0x1010d1bc*/
}
}
break; /*0x1010d1c5*/
}
return result; /*0x1010d0a1*/
}
