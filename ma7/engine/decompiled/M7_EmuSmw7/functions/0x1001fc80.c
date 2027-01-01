// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001FC80
// address: 0x1001fc80
// end: 0x1001ffb8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1001FC80(int a1, int a2, int a3, unsigned int a4, int a5)
{
int v5; // ecx
int result; // eax
unsigned int v7; // edx
char v8; // dl
_WORD *v9; // esi
int i; // edi
unsigned int v11; // edx
__int16 v12; // ax
char v13; // dl
_WORD *v14; // esi
int j; // edi

switch ( a1 ) /*0x1001fc93*/
{
case 0: /*0x1001fc93*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x1001fcca*/
goto LABEL_56; /*0x1001fcca*/
if ( a5 == 0 ) /*0x1001fcd6*/
goto LABEL_3; /*0x1001fcd6*/
v7 = a4 % 0xC; /*0x1001fce5*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x1001fceb*/
{
*(_DWORD *)v5 = 0; /*0x1001fcf1*/
*(_DWORD *)(v5 + 4) = 0; /*0x1001fcf3*/
*(_DWORD *)(v5 + 8) = 0; /*0x1001fcf6*/
*(_DWORD *)(v5 + 12) = 0; /*0x1001fcf9*/
*(_DWORD *)(v5 + 16) = 0; /*0x1001fcfc*/
*(_DWORD *)(v5 + 20) = 0; /*0x1001fcff*/
*(_WORD *)(v5 + 2 * v7) = 1; /*0x1001fd02*/
*(_BYTE *)(v5 + 34) = a4; /*0x1001fd09*/
result = 1 << v7; /*0x1001fd14*/
}
else
{
result = 0; /*0x1001fd18*/
++*(_WORD *)(v5 + 2 * v7); /*0x1001fd1a*/
v8 = 2; /*0x1001fd1e*/
v9 = (_WORD *)(v5 + 4); /*0x1001fd23*/
for ( i = 2; i != 0; --i ) /*0x1001fd26*/
{
if ( *(v9 - 2) != 0 ) /*0x1001fd2d*/
result |= 1 << (v8 - 2); /*0x1001fd39*/
if ( *(v9 - 1) != 0 ) /*0x1001fd40*/
result |= 1 << (v8 - 1); /*0x1001fd4c*/
if ( *v9 != 0 ) /*0x1001fd52*/
result |= 1 << v8; /*0x1001fd5d*/
if ( v9[1] != 0 ) /*0x1001fd64*/
result |= 1 << (v8 + 1); /*0x1001fd70*/
if ( v9[2] != 0 ) /*0x1001fd77*/
result |= 1 << (v8 + 2); /*0x1001fd83*/
if ( v9[3] != 0 ) /*0x1001fd8a*/
result |= 1 << (v8 + 3); /*0x1001fd96*/
v9 += 6; /*0x1001fd98*/
v8 += 6; /*0x1001fd9b*/
}
}
break; /*0x1001fd17*/
case 1: /*0x1001fc93*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x1001fda9*/
goto LABEL_56; /*0x1001fda9*/
v11 = a4 % 0xC; /*0x1001fdbc*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x1001fdc2*/
{
if ( *(_WORD *)(v5 + 2 * v11) == 0 || *(unsigned __int8 *)(v5 + 34) != a4 ) /*0x1001fdd5*/
goto LABEL_3; /*0x1001fdd5*/
*(_DWORD *)v5 = 0; /*0x1001fddf*/
*(_DWORD *)(v5 + 4) = 0; /*0x1001fde1*/
*(_DWORD *)(v5 + 8) = 0; /*0x1001fde4*/
*(_DWORD *)(v5 + 12) = 0; /*0x1001fde7*/
*(_DWORD *)(v5 + 16) = 0; /*0x1001fdeb*/
*(_DWORD *)(v5 + 20) = 0; /*0x1001fdef*/
*(_BYTE *)(v5 + 34) = 0; /*0x1001fdf2*/
result = 0; /*0x1001fddb*/
}
else
{
v12 = *(_WORD *)(v5 + 2 * v11); /*0x1001fdf9*/
if ( v12 == 0 ) /*0x1001fe00*/
goto LABEL_3; /*0x1001fe00*/
*(_WORD *)(v5 + 2 * v11) = v12 - 1; /*0x1001fe07*/
v13 = 2; /*0x1001fe0b*/
result = 0; /*0x1001fe10*/
v14 = (_WORD *)(v5 + 4); /*0x1001fe12*/
for ( j = 2; j != 0; --j ) /*0x1001fe15*/
{
if ( *(v14 - 2) != 0 ) /*0x1001fe1c*/
result |= 1 << (v13 - 2); /*0x1001fe28*/
if ( *(v14 - 1) != 0 ) /*0x1001fe2f*/
result |= 1 << (v13 - 1); /*0x1001fe3b*/
if ( *v14 != 0 ) /*0x1001fe41*/
result |= 1 << v13; /*0x1001fe4c*/
if ( v14[1] != 0 ) /*0x1001fe53*/
result |= 1 << (v13 + 1); /*0x1001fe5f*/
if ( v14[2] != 0 ) /*0x1001fe66*/
result |= 1 << (v13 + 2); /*0x1001fe72*/
if ( v14[3] != 0 ) /*0x1001fe79*/
result |= 1 << (v13 + 3); /*0x1001fe85*/
v14 += 6; /*0x1001fe87*/
v13 += 6; /*0x1001fe8a*/
}
}
break; /*0x1001fdf6*/
case 2: /*0x1001fc93*/
*(_BYTE *)(v5 + 32) = a4 >= 0x80; /*0x1001fca6*/
goto LABEL_3; /*0x1001fca6*/
case 13: /*0x1001fc93*/
if ( a4 <= 0x18 ) /*0x1001fe9b*/
*(_BYTE *)(v5 + 29) = a4; /*0x1001feaa*/
else
*(_BYTE *)(v5 + 29) = 24; /*0x1001fe9f*/
result = -1; /*0x1001fea3*/
break; /*0x1001fea7*/
case 14: /*0x1001fc93*/
*(_WORD *)(v5 + 24) = (a4 >> 4) & 0x3FF; /*0x1001fedc*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x1001feea*/
break; /*0x1001fef0*/
case 15: /*0x1001fc93*/
*(_BYTE *)(v5 + 30) = a4 & 0x7F; /*0x1001fef7*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x1001ff04*/
break; /*0x1001ff0a*/
case 16: /*0x1001fc93*/
case 18: /*0x1001fc93*/
*(_DWORD *)v5 = 0; /*0x1001ff8c*/
*(_DWORD *)(v5 + 4) = 0; /*0x1001ff8e*/
*(_DWORD *)(v5 + 8) = 0; /*0x1001ff91*/
*(_DWORD *)(v5 + 12) = 0; /*0x1001ff94*/
*(_DWORD *)(v5 + 16) = 0; /*0x1001ff98*/
*(_DWORD *)(v5 + 20) = 0; /*0x1001ff9c*/
result = 0; /*0x1001ff9f*/
break; /*0x1001ffa2*/
case 17: /*0x1001fc93*/
*(_BYTE *)(v5 + 28) = 64; /*0x1001ffa3*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x1001ffb1*/
break; /*0x1001ffb1*/
case 19: /*0x1001fc93*/
*(_BYTE *)(v5 + 33) = 1; /*0x1001fcb2*/
result = -1; /*0x1001fcb6*/
break; /*0x1001fcba*/
case 20: /*0x1001fc93*/
*(_BYTE *)(v5 + 33) = 0; /*0x1001fcbd*/
result = -1; /*0x1001fcc1*/
break; /*0x1001fcc5*/
case 21: /*0x1001fc93*/
*(_BYTE *)(v5 + 28) = (a4 >> 7) & 0x7F; /*0x1001febb*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x1001fec8*/
break; /*0x1001fece*/
case 23: /*0x1001fc93*/
*(_BYTE *)(v5 + 31) = a4 & 0x7F; /*0x1001ff33*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x1001ff40*/
break; /*0x1001ff46*/
case 24: /*0x1001fc93*/
*(_WORD *)(v5 + 26) = (a4 >> 4) & 0x3FF; /*0x1001ff18*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x1001ff26*/
break; /*0x1001ff2c*/
case 26: /*0x1001fc93*/
*(_DWORD *)v5 = 0; /*0x1001ff4b*/
*(_DWORD *)(v5 + 4) = 0; /*0x1001ff4d*/
*(_DWORD *)(v5 + 8) = 0; /*0x1001ff50*/
*(_DWORD *)(v5 + 12) = 0; /*0x1001ff53*/
*(_DWORD *)(v5 + 16) = 0; /*0x1001ff56*/
*(_DWORD *)(v5 + 20) = 0; /*0x1001ff59*/
*(_WORD *)(v5 + 24) = 512; /*0x1001ff61*/
*(_WORD *)(v5 + 26) = 512; /*0x1001ff65*/
*(_BYTE *)(v5 + 28) = 64; /*0x1001ff6b*/
*(_BYTE *)(v5 + 29) = 2; /*0x1001ff6e*/
*(_BYTE *)(v5 + 30) = 64; /*0x1001ff72*/
*(_BYTE *)(v5 + 31) = 64; /*0x1001ff75*/
*(_BYTE *)(v5 + 32) = 0; /*0x1001ff78*/
*(_BYTE *)(v5 + 33) = 0; /*0x1001ff7b*/
*(_BYTE *)(v5 + 34) = 0; /*0x1001ff7e*/
LABEL_56:
result = -1; /*0x1001ff81*/
break; /*0x1001ff89*/
default:
LABEL_3:
result = -1; /*0x1001fca9*/
break; /*0x1001fcaf*/
}
return result; /*0x1001fca9*/
}
