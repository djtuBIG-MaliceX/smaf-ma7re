// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AF490
// address: 0x100af490
// end: 0x100af7fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100AF490(int a1, int a2, int a3, int a4, unsigned int a5)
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

switch ( a4 ) /*0x100af4a6*/
{
case 0: /*0x100af4a6*/
LOBYTE(v7) = *(_BYTE *)(16 * a3 + a1 + 1304); /*0x100af5ce*/
HIBYTE(v7) = a5; /*0x100af5d7*/
*(_WORD *)(16 * a3 + a1 + 1304) = v7; /*0x100af5e4*/
result = sub_1017D8A0(a1: v7, a2: a1); /*0x100af5eb*/
break; /*0x100af5eb*/
case 1: /*0x100af4a6*/
result = sub_100AF220(result: a5, a2: a1, a3: a2, a4: a3); /*0x100af5b8*/
break; /*0x100af5c2*/
case 6: /*0x100af4a6*/
v10 = a1; /*0x100af625*/
v5 = 16 * a3 + a1 + 1304; /*0x100af62e*/
switch ( *(_WORD *)(16 * a3 + a1 + 1314) ) /*0x100af63c*/
{
case 0: /*0x100af63c*/
result = sub_102531E0(a1: a3); /*0x100af68a*/
break;
case 1: /*0x100af63c*/
v11 = (a5 & 0x7F) << 7; /*0x100af666*/
*(_WORD *)(16 * a3 + a1 + 1316) = v11; /*0x100af669*/
result = sub_1017DA70(a1: a3, a2: v11); /*0x100af676*/
break;
case 2: /*0x100af63c*/
result = sub_1017DAC0(a1: a3, a2: a5); /*0x100af652*/
break;
default:
goto LABEL_32; /*0x100af646*/
}
break; /*0x100af65c*/
case 7: /*0x100af4a6*/
result = sub_100AF280(a1: a5, a2, a3: a1, a4: a3); /*0x100af4bd*/
break; /*0x100af4c4*/
case 10: /*0x100af4a6*/
result = sub_1017DA20(a1: a3); /*0x100af4ee*/
break; /*0x100af4f8*/
case 11: /*0x100af4a6*/
result = sub_100AF2E0(a1: a5, a2, a3: a1, a4: a3); /*0x100af4d5*/
break; /*0x100af4dc*/
case 32: /*0x100af4a6*/
v8 = (_WORD *)(16 * a3 + a1 + 1304); /*0x100af5ff*/
v9 = a5 | *v8 & 0xFF00; /*0x100af612*/
*v8 = v9; /*0x100af614*/
result = sub_1017D8A0(a1: v9, a2: a1); /*0x100af61c*/
break; /*0x100af61c*/
case 38: /*0x100af4a6*/
v12 = a1; /*0x100af699*/
v13 = 16 * a3 + a1 + 1304; /*0x100af6ab*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 1 ) /*0x100af6b2*/
goto LABEL_25; /*0x100af6b2*/
v14 = a5 & 0x7F | *(_WORD *)(16 * a3 + a1 + 1316) & 0x3F80; /*0x100af6cc*/
*(_WORD *)(16 * a3 + a1 + 1316) = v14; /*0x100af6ce*/
result = sub_1017DA70(a1: a3, a2: v14); /*0x100af6dd*/
break; /*0x100af6e7*/
case 64: /*0x100af4a6*/
result = sub_100AF340(result: a2, a2: a1, a3, a4: a5); /*0x100af50b*/
break; /*0x100af515*/
case 71: /*0x100af4a6*/
result = sub_101167F0(a1: a3, a2: a5); /*0x100af528*/
break; /*0x100af532*/
case 74: /*0x100af4a6*/
result = sub_10116840(a1: a3, a2: a5); /*0x100af545*/
break; /*0x100af54f*/
case 90: /*0x100af4a6*/
result = sub_100AF3A0(result: a2, a2: a1, a3, a4: a5); /*0x100af562*/
break; /*0x100af56c*/
case 91: /*0x100af4a6*/
result = sub_100AF3F0(result: a2, a2: a1, a3, a4: a5); /*0x100af57f*/
break; /*0x100af589*/
case 93: /*0x100af4a6*/
result = sub_100AF440(result: a2, a2: a1, a3, a4: a5); /*0x100af59c*/
break; /*0x100af5a6*/
case 98: /*0x100af4a6*/
case 99: /*0x100af4a6*/
*(_BYTE *)(16 * a3 + a1 + 1315) |= 0x80u; /*0x100af6f3*/
result = sub_1017D8A0(a1: 16 * (_WORD)a3, a2: a1); /*0x100af708*/
break; /*0x100af708*/
case 100: /*0x100af4a6*/
v15 = a5 | *(_WORD *)(16 * a3 + a1 + 1314) & 0x7F00; /*0x100af730*/
*(_WORD *)(16 * a3 + a1 + 1314) = v15; /*0x100af732*/
result = sub_1017D8A0(a1: v15, a2: a1); /*0x100af73b*/
break; /*0x100af73b*/
case 101: /*0x100af4a6*/
v12 = a1; /*0x100af744*/
LOBYTE(v16) = 0; /*0x100af757*/
HIBYTE(v16) = a5; /*0x100af759*/
v13 = v16 | *(_BYTE *)(16 * a3 + a1 + 1314) & 0x7F; /*0x100af760*/
*(_WORD *)(16 * a3 + a1 + 1314) = v13; /*0x100af762*/
LABEL_25:
result = sub_1017D8A0(a1: v13, a2: v12); /*0x100af766*/
break; /*0x100af76e*/
case 120: /*0x100af4a6*/
result = sub_1017DB10(a1: a3); /*0x100af780*/
break; /*0x100af78a*/
case 121: /*0x100af4a6*/
result = sub_10047050(result: a1, a2, a3); /*0x100af7b0*/
break; /*0x100af7ba*/
case 123: /*0x100af4a6*/
result = sub_1017DB60(a1: a3); /*0x100af798*/
break; /*0x100af7a2*/
case 126: /*0x100af4a6*/
result = sub_1017DBB0(a1: a3); /*0x100af7c8*/
break; /*0x100af7d2*/
case 127: /*0x100af4a6*/
result = sub_1017DC00(a1: a3); /*0x100af7e0*/
break; /*0x100af7ea*/
default:
v10 = a1; /*0x100af7ef*/
LABEL_32:
result = sub_1017D8A0(a1: v5, a2: v10); /*0x100af7f3*/
break; /*0x100af7f5*/
}
return result; /*0x100af4c2*/
}
