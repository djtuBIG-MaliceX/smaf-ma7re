// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3B80
// address: 0x101e3b80
// end: 0x101e3cd2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E3B80@<eax>(char a1@<al>, unsigned int *a2@<esi>)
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

switch ( a1 ) /*0x101e3b8e*/
{
case 1: /*0x101e3b8e*/
case 2: /*0x101e3b8e*/
if ( *(_BYTE *)*a2 == 0 ) /*0x101e3b9a*/
goto LABEL_11; /*0x101e3b9a*/
result = -20; /*0x101e3b9c*/
break; /*0x101e3ba4*/
case 3: /*0x101e3b8e*/
v3 = *(_BYTE *)*a2; /*0x101e3ba7*/
if ( v3 == 1 || v3 == 2 ) /*0x101e3baf*/
goto LABEL_11; /*0x101e3baf*/
result = -20; /*0x101e3bb1*/
break; /*0x101e3bb9*/
case 5: /*0x101e3b8e*/
if ( *(_BYTE *)*a2 == 2 ) /*0x101e3bbf*/
goto LABEL_11; /*0x101e3bbf*/
result = -20; /*0x101e3bc1*/
break; /*0x101e3bc9*/
case 7: /*0x101e3b8e*/
if ( *(_BYTE *)*a2 == 3 ) /*0x101e3bcf*/
goto LABEL_11; /*0x101e3bcf*/
result = -20; /*0x101e3bd1*/
break; /*0x101e3bd9*/
default:
LABEL_11:
v4 = (_BYTE *)*a2; /*0x101e3bda*/
if ( *(_BYTE *)(*a2 + 1) != 0 || (v5 = v4[2]) != v4[3] || (v6 = sub_1003D7F0(a1: v5)) == -1 ) /*0x101e3bfe*/
{
result = -20; /*0x101e3be4*/
}
else
{
a2[13] = v6; /*0x101e3c03*/
switch ( v7 ) /*0x101e3c08*/
{
case 0: /*0x101e3c08*/
case 1: /*0x101e3c08*/
v8 = 6; /*0x101e3c0f*/
break; /*0x101e3c14*/
case 2: /*0x101e3c08*/
case 4: /*0x101e3c08*/
v8 = 20; /*0x101e3c16*/
break; /*0x101e3c1b*/
default:
v8 = 36; /*0x101e3c1d*/
break; /*0x101e3c1d*/
}
v9 = a2[1]; /*0x101e3c24*/
v10 = v8 + 8; /*0x101e3c27*/
if ( v9 <= v8 + 8 ) /*0x101e3c2c*/
{
LABEL_28:
if ( a2[6] != 0 && a2[7] != 0 ) /*0x101e3caf*/
result = 0; /*0x101e3cb3*/
else
result = -22; /*0x101e3cc8*/
}
else
{
while ( 1 ) /*0x101e3c44*/
{
v11 = sub_1020D680(a1: &v4[v8], a2: v9 - v8, a3: 3, a4: &v12, a5: v13); /*0x101e3c44*/
if ( v11 < 0 ) /*0x101e3c4e*/
break; /*0x101e3c4e*/
switch ( v12 ) /*0x101e3c5e*/
{
case '0': /*0x101e3c5e*/
a2[2] = (unsigned int)&v4[v10]; /*0x101e3c68*/
a2[3] = v11; /*0x101e3c6b*/
break; /*0x101e3c6e*/
case '1': /*0x101e3c5e*/
a2[4] = (unsigned int)&v4[v10]; /*0x101e3c73*/
a2[5] = v11; /*0x101e3c76*/
break; /*0x101e3c79*/
case '2': /*0x101e3c5e*/
a2[6] = (unsigned int)&v4[v10]; /*0x101e3c7e*/
a2[7] = v11; /*0x101e3c81*/
break; /*0x101e3c84*/
case '3': /*0x101e3c5e*/
a2[8] = (unsigned int)&v4[v10]; /*0x101e3c89*/
a2[9] = v11; /*0x101e3c8c*/
break; /*0x101e3c8f*/
case '5': /*0x101e3c5e*/
a2[10] = (unsigned int)&v4[v10]; /*0x101e3c94*/
a2[11] = v11; /*0x101e3c97*/
break; /*0x101e3c97*/
default:
break;
}
v8 = v11 + v10; /*0x101e3c9a*/
v10 = v8 + 8; /*0x101e3c9c*/
if ( v9 <= v8 + 8 ) /*0x101e3ca1*/
goto LABEL_28; /*0x101e3ca1*/
}
result = -20; /*0x101e3cbc*/
}
}
break; /*0x101e3cc5*/
}
return result; /*0x101e3ba1*/
}
