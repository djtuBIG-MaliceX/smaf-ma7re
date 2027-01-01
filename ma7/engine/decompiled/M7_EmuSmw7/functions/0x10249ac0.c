// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249AC0
// address: 0x10249ac0
// end: 0x10249c12
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10249AC0@<eax>(char a1@<al>, unsigned int *a2@<esi>)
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
signed int v11; // eax
int v12; // [esp+0h] [ebp-8h] BYREF
int v13; // [esp+4h] [ebp-4h] BYREF

switch ( a1 ) /*0x10249ace*/
{
case 1: /*0x10249ace*/
case 2: /*0x10249ace*/
if ( *(_BYTE *)*a2 == 0 ) /*0x10249ada*/
goto LABEL_11; /*0x10249ada*/
result = -20; /*0x10249adc*/
break; /*0x10249ae4*/
case 3: /*0x10249ace*/
v3 = *(_BYTE *)*a2; /*0x10249ae7*/
if ( v3 == 1 || v3 == 2 ) /*0x10249aef*/
goto LABEL_11; /*0x10249aef*/
result = -20; /*0x10249af1*/
break; /*0x10249af9*/
case 5: /*0x10249ace*/
if ( *(_BYTE *)*a2 == 2 ) /*0x10249aff*/
goto LABEL_11; /*0x10249aff*/
result = -20; /*0x10249b01*/
break; /*0x10249b09*/
case 7: /*0x10249ace*/
if ( *(_BYTE *)*a2 == 3 ) /*0x10249b0f*/
goto LABEL_11; /*0x10249b0f*/
result = -20; /*0x10249b11*/
break; /*0x10249b19*/
default:
LABEL_11:
v4 = (_BYTE *)*a2; /*0x10249b1a*/
if ( *(_BYTE *)(*a2 + 1) != 0 || (v5 = v4[2]) != v4[3] || (v6 = sub_1003D7F0(a1: v5)) == -1 ) /*0x10249b3e*/
{
result = -20; /*0x10249b24*/
}
else
{
a2[13] = v6; /*0x10249b43*/
switch ( v7 ) /*0x10249b48*/
{
case 0: /*0x10249b48*/
case 1: /*0x10249b48*/
v8 = 6; /*0x10249b4f*/
break; /*0x10249b54*/
case 2: /*0x10249b48*/
case 4: /*0x10249b48*/
v8 = 20; /*0x10249b56*/
break; /*0x10249b5b*/
default:
v8 = 36; /*0x10249b5d*/
break; /*0x10249b5d*/
}
v9 = a2[1]; /*0x10249b64*/
v10 = v8 + 8; /*0x10249b67*/
if ( v9 <= v8 + 8 ) /*0x10249b6c*/
{
LABEL_28:
if ( a2[6] != 0 && a2[7] != 0 ) /*0x10249bef*/
result = 0; /*0x10249bf3*/
else
result = -22; /*0x10249c08*/
}
else
{
while ( 1 ) /*0x10249b84*/
{
v11 = sub_1020D680(a1: &v4[v8], a2: v9 - v8, a3: 3, a4: &v12, a5: &v13); /*0x10249b84*/
if ( v11 < 0 ) /*0x10249b8e*/
break; /*0x10249b8e*/
switch ( v12 ) /*0x10249b9e*/
{
case '0': /*0x10249b9e*/
a2[2] = (unsigned int)&v4[v10]; /*0x10249ba8*/
a2[3] = v11; /*0x10249bab*/
break; /*0x10249bae*/
case '1': /*0x10249b9e*/
a2[4] = (unsigned int)&v4[v10]; /*0x10249bb3*/
a2[5] = v11; /*0x10249bb6*/
break; /*0x10249bb9*/
case '2': /*0x10249b9e*/
a2[6] = (unsigned int)&v4[v10]; /*0x10249bbe*/
a2[7] = v11; /*0x10249bc1*/
break; /*0x10249bc4*/
case '3': /*0x10249b9e*/
a2[8] = (unsigned int)&v4[v10]; /*0x10249bc9*/
a2[9] = v11; /*0x10249bcc*/
break; /*0x10249bcf*/
case '5': /*0x10249b9e*/
a2[10] = (unsigned int)&v4[v10]; /*0x10249bd4*/
a2[11] = v11; /*0x10249bd7*/
break; /*0x10249bd7*/
default:
break;
}
v8 = v11 + v10; /*0x10249bda*/
v10 = v8 + 8; /*0x10249bdc*/
if ( v9 <= v8 + 8 ) /*0x10249be1*/
goto LABEL_28; /*0x10249be1*/
}
result = -20; /*0x10249bfc*/
}
}
break; /*0x10249c05*/
}
return result; /*0x10249ae1*/
}
