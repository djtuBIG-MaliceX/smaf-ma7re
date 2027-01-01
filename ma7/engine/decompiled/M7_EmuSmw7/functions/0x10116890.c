// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10116890
// address: 0x10116890
// end: 0x10116bfa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10116890(int a1, int a2, int a3, int a4, unsigned int a5)
{
__int16 v5; // cx
int result; // eax
__int16 v7; // cx
_WORD *v8; // eax
__int16 v9; // cx
int v10; // edx
unsigned __int16 v11; // ax
int v12; // esi
__int16 v13; // cx
unsigned __int16 v14; // ax
__int16 v15; // cx
__int16 v16; // dx

switch ( a4 ) /*0x101168a6*/
{
case 0: /*0x101168a6*/
LOBYTE(v7) = *(_BYTE *)(16 * a3 + a1 + 1304); /*0x101169ce*/
HIBYTE(v7) = a5; /*0x101169d7*/
*(_WORD *)(16 * a3 + a1 + 1304) = v7; /*0x101169e4*/
result = sub_1017D8A0(a1: v7, a2: a1); /*0x101169eb*/
break; /*0x101169eb*/
case 1: /*0x101168a6*/
result = sub_10116790(result: a5, a2: a1, a3: a2, a4: a3); /*0x101169b8*/
break; /*0x101169c2*/
case 6: /*0x101168a6*/
v10 = a1; /*0x10116a25*/
v5 = 16 * a3 + a1 + 1304; /*0x10116a2e*/
switch ( *(_WORD *)(16 * a3 + a1 + 1314) ) /*0x10116a3c*/
{
case 0: /*0x10116a3c*/
result = sub_102531E0(a1: a3); /*0x10116a8a*/
break;
case 1: /*0x10116a3c*/
v11 = (a5 & 0x7F) << 7; /*0x10116a66*/
*(_WORD *)(16 * a3 + a1 + 1316) = v11; /*0x10116a69*/
result = sub_1017DA70(a1: a3, a2: v11); /*0x10116a76*/
break;
case 2: /*0x10116a3c*/
result = sub_1017DAC0(a1: a3, a2: a5); /*0x10116a52*/
break;
default:
goto LABEL_32; /*0x10116a46*/
}
break; /*0x10116a5c*/
case 7: /*0x101168a6*/
result = sub_100AF280(a1: a5, a2, a3: a1, a4: a3); /*0x101168bd*/
break; /*0x101168c4*/
case 10: /*0x101168a6*/
result = sub_1017DA20(a1: a3); /*0x101168ee*/
break; /*0x101168f8*/
case 11: /*0x101168a6*/
result = sub_100AF2E0(a1: a5, a2, a3: a1, a4: a3); /*0x101168d5*/
break; /*0x101168dc*/
case 32: /*0x101168a6*/
v8 = (_WORD *)(16 * a3 + a1 + 1304); /*0x101169ff*/
v9 = a5 | *v8 & 0xFF00; /*0x10116a12*/
*v8 = v9; /*0x10116a14*/
result = sub_1017D8A0(a1: v9, a2: a1); /*0x10116a1c*/
break; /*0x10116a1c*/
case 38: /*0x101168a6*/
v12 = a1; /*0x10116a99*/
v13 = 16 * a3 + a1 + 1304; /*0x10116aab*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 1 ) /*0x10116ab2*/
goto LABEL_25; /*0x10116ab2*/
v14 = a5 & 0x7F | *(_WORD *)(16 * a3 + a1 + 1316) & 0x3F80; /*0x10116acc*/
*(_WORD *)(16 * a3 + a1 + 1316) = v14; /*0x10116ace*/
result = sub_1017DA70(a1: a3, a2: v14); /*0x10116add*/
break; /*0x10116ae7*/
case 64: /*0x101168a6*/
result = sub_100AF340(result: a2, a2: a1, a3, a4: a5); /*0x1011690b*/
break; /*0x10116915*/
case 71: /*0x101168a6*/
result = sub_101167F0(result: a2, a2: a1, a3, a4: a5); /*0x10116928*/
break; /*0x10116932*/
case 74: /*0x101168a6*/
result = sub_10116840(result: a2, a2: a1, a3, a4: a5); /*0x10116945*/
break; /*0x1011694f*/
case 90: /*0x101168a6*/
result = sub_100AF3A0(result: a2, a2: a1, a3, a4: a5); /*0x10116962*/
break; /*0x1011696c*/
case 91: /*0x101168a6*/
result = sub_100AF3F0(result: a2, a2: a1, a3, a4: a5); /*0x1011697f*/
break; /*0x10116989*/
case 93: /*0x101168a6*/
result = sub_100AF440(result: a2, a2: a1, a3, a4: a5); /*0x1011699c*/
break; /*0x101169a6*/
case 98: /*0x101168a6*/
case 99: /*0x101168a6*/
*(_BYTE *)(16 * a3 + a1 + 1315) |= 0x80u; /*0x10116af3*/
result = sub_1017D8A0(a1: 16 * (_WORD)a3, a2: a1); /*0x10116b08*/
break; /*0x10116b08*/
case 100: /*0x101168a6*/
v15 = a5 | *(_WORD *)(16 * a3 + a1 + 1314) & 0x7F00; /*0x10116b30*/
*(_WORD *)(16 * a3 + a1 + 1314) = v15; /*0x10116b32*/
result = sub_1017D8A0(a1: v15, a2: a1); /*0x10116b3b*/
break; /*0x10116b3b*/
case 101: /*0x101168a6*/
v12 = a1; /*0x10116b44*/
LOBYTE(v16) = 0; /*0x10116b57*/
HIBYTE(v16) = a5; /*0x10116b59*/
v13 = v16 | *(_BYTE *)(16 * a3 + a1 + 1314) & 0x7F; /*0x10116b60*/
*(_WORD *)(16 * a3 + a1 + 1314) = v13; /*0x10116b62*/
LABEL_25:
result = sub_1017D8A0(a1: v13, a2: v12); /*0x10116b66*/
break; /*0x10116b6e*/
case 120: /*0x101168a6*/
result = sub_1017DB10(a1: a3); /*0x10116b80*/
break; /*0x10116b8a*/
case 121: /*0x101168a6*/
result = sub_10047050(result: a1, a2, a3); /*0x10116bb0*/
break; /*0x10116bba*/
case 123: /*0x101168a6*/
result = sub_1017DB60(a1: a3); /*0x10116b98*/
break; /*0x10116ba2*/
case 126: /*0x101168a6*/
result = sub_1017DBB0(a1: a3); /*0x10116bc8*/
break; /*0x10116bd2*/
case 127: /*0x101168a6*/
result = sub_1017DC00(a1: a3); /*0x10116be0*/
break; /*0x10116bea*/
default:
v10 = a1; /*0x10116bef*/
LABEL_32:
result = sub_1017D8A0(a1: v5, a2: v10); /*0x10116bf3*/
break; /*0x10116bf5*/
}
return result; /*0x101168c2*/
}
