// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A5AC0
// address: 0x100a5ac0
// end: 0x100a5c12
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A5AC0@<eax>(char a1@<al>, unsigned int *a2@<esi>)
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

switch ( a1 ) /*0x100a5ace*/
{
case 1: /*0x100a5ace*/
case 2: /*0x100a5ace*/
if ( *(_BYTE *)*a2 == 0 ) /*0x100a5ada*/
goto LABEL_11; /*0x100a5ada*/
result = -20; /*0x100a5adc*/
break; /*0x100a5ae4*/
case 3: /*0x100a5ace*/
v3 = *(_BYTE *)*a2; /*0x100a5ae7*/
if ( v3 == 1 || v3 == 2 ) /*0x100a5aef*/
goto LABEL_11; /*0x100a5aef*/
result = -20; /*0x100a5af1*/
break; /*0x100a5af9*/
case 5: /*0x100a5ace*/
if ( *(_BYTE *)*a2 == 2 ) /*0x100a5aff*/
goto LABEL_11; /*0x100a5aff*/
result = -20; /*0x100a5b01*/
break; /*0x100a5b09*/
case 7: /*0x100a5ace*/
if ( *(_BYTE *)*a2 == 3 ) /*0x100a5b0f*/
goto LABEL_11; /*0x100a5b0f*/
result = -20; /*0x100a5b11*/
break; /*0x100a5b19*/
default:
LABEL_11:
v4 = (_BYTE *)*a2; /*0x100a5b1a*/
if ( *(_BYTE *)(*a2 + 1) != 0 || (v5 = v4[2]) != v4[3] || (v6 = sub_1003D7F0(a1: v5)) == -1 ) /*0x100a5b3e*/
{
result = -20; /*0x100a5b24*/
}
else
{
a2[13] = v6; /*0x100a5b43*/
switch ( v7 ) /*0x100a5b48*/
{
case 0: /*0x100a5b48*/
case 1: /*0x100a5b48*/
v8 = 6; /*0x100a5b4f*/
break; /*0x100a5b54*/
case 2: /*0x100a5b48*/
case 4: /*0x100a5b48*/
v8 = 20; /*0x100a5b56*/
break; /*0x100a5b5b*/
default:
v8 = 36; /*0x100a5b5d*/
break; /*0x100a5b5d*/
}
v9 = a2[1]; /*0x100a5b64*/
v10 = v8 + 8; /*0x100a5b67*/
if ( v9 <= v8 + 8 ) /*0x100a5b6c*/
{
LABEL_28:
if ( a2[6] != 0 && a2[7] != 0 ) /*0x100a5bef*/
result = 0; /*0x100a5bf3*/
else
result = -22; /*0x100a5c08*/
}
else
{
while ( 1 ) /*0x100a5b84*/
{
v11 = sub_1020D680(a1: &v4[v8], a2: v9 - v8, a3: 3, a4: &v12, a5: v13); /*0x100a5b84*/
if ( v11 < 0 ) /*0x100a5b8e*/
break; /*0x100a5b8e*/
switch ( v12 ) /*0x100a5b9e*/
{
case '0': /*0x100a5b9e*/
a2[2] = (unsigned int)&v4[v10]; /*0x100a5ba8*/
a2[3] = v11; /*0x100a5bab*/
break; /*0x100a5bae*/
case '1': /*0x100a5b9e*/
a2[4] = (unsigned int)&v4[v10]; /*0x100a5bb3*/
a2[5] = v11; /*0x100a5bb6*/
break; /*0x100a5bb9*/
case '2': /*0x100a5b9e*/
a2[6] = (unsigned int)&v4[v10]; /*0x100a5bbe*/
a2[7] = v11; /*0x100a5bc1*/
break; /*0x100a5bc4*/
case '3': /*0x100a5b9e*/
a2[8] = (unsigned int)&v4[v10]; /*0x100a5bc9*/
a2[9] = v11; /*0x100a5bcc*/
break; /*0x100a5bcf*/
case '5': /*0x100a5b9e*/
a2[10] = (unsigned int)&v4[v10]; /*0x100a5bd4*/
a2[11] = v11; /*0x100a5bd7*/
break; /*0x100a5bd7*/
default:
break;
}
v8 = v11 + v10; /*0x100a5bda*/
v10 = v8 + 8; /*0x100a5bdc*/
if ( v9 <= v8 + 8 ) /*0x100a5be1*/
goto LABEL_28; /*0x100a5be1*/
}
result = -20; /*0x100a5bfc*/
}
}
break; /*0x100a5c05*/
}
return result; /*0x100a5ae1*/
}
