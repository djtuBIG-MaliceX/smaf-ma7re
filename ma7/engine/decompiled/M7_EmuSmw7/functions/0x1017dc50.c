// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017DC50
// address: 0x1017dc50
// end: 0x1017dfba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017DC50(int a1, int a2, int a3, int a4, unsigned int a5)
{
int result; // eax
__int16 v6; // cx
int v7; // edx
int v8; // eax
unsigned __int16 v9; // ax
int v10; // esi
unsigned __int16 v11; // ax
__int16 v12; // dx

switch ( a4 ) /*0x1017dc66*/
{
case 0: /*0x1017dc66*/
LOBYTE(v6) = *(_BYTE *)(16 * a3 + a1 + 1304); /*0x1017dd8e*/
HIBYTE(v6) = a5; /*0x1017dd97*/
*(_WORD *)(16 * a3 + a1 + 1304) = v6; /*0x1017dda4*/
result = sub_1017D8A0(result: a2, a2: a1); /*0x1017ddab*/
break; /*0x1017ddab*/
case 1: /*0x1017dc66*/
result = sub_1017D9C0(result: a5, a2: a1, a3: a2, a4: a3); /*0x1017dd78*/
break; /*0x1017dd82*/
case 6: /*0x1017dc66*/
v7 = a1; /*0x1017dde5*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 0 ) /*0x1017ddfc*/
{
if ( *(_WORD *)(16 * a3 + a1 + 1314) == 1 ) /*0x1017ddff*/
{
v9 = (a5 & 0x7F) << 7; /*0x1017de26*/
*(_WORD *)(16 * a3 + a1 + 1316) = v9; /*0x1017de29*/
result = sub_1017DA70(result: a2, a2: a1, a3, a4: v9); /*0x1017de36*/
}
else
{
v8 = a2; /*0x1017de02*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 2 ) /*0x1017de06*/
goto LABEL_32; /*0x1017de06*/
result = sub_1017DAC0(result: a2, a2: a1, a3, a4: a5); /*0x1017de12*/
}
}
else
{
result = sub_102531E0(a1: a3); /*0x1017de4a*/
}
break; /*0x1017de1c*/
case 7: /*0x1017dc66*/
result = sub_100AF280(a1: a5, a2, a3: a1, a4: a3); /*0x1017dc7d*/
break; /*0x1017dc84*/
case 10: /*0x1017dc66*/
result = sub_1017DA20(result: a5, a2: a1, a3: a2, a4: a3); /*0x1017dcae*/
break; /*0x1017dcb8*/
case 11: /*0x1017dc66*/
result = sub_100AF2E0(a1: a5, a2, a3: a1, a4: a3); /*0x1017dc95*/
break; /*0x1017dc9c*/
case 32: /*0x1017dc66*/
*(_WORD *)(16 * a3 + a1 + 1304) = a5 | *(_WORD *)(16 * a3 + a1 + 1304) & 0xFF00; /*0x1017ddd4*/
result = sub_1017D8A0(result: a2, a2: a1); /*0x1017dddc*/
break; /*0x1017dddc*/
case 38: /*0x1017dc66*/
v10 = a1; /*0x1017de59*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 1 ) /*0x1017de72*/
goto LABEL_25; /*0x1017de72*/
v11 = a5 & 0x7F | *(_WORD *)(16 * a3 + a1 + 1316) & 0x3F80; /*0x1017de8c*/
*(_WORD *)(16 * a3 + a1 + 1316) = v11; /*0x1017de8e*/
result = sub_1017DA70(result: a2, a2: a1, a3, a4: v11); /*0x1017de9d*/
break; /*0x1017dea7*/
case 64: /*0x1017dc66*/
result = sub_100AF340(result: a2, a2: a1, a3, a4: a5); /*0x1017dccb*/
break; /*0x1017dcd5*/
case 71: /*0x1017dc66*/
result = sub_101167F0(result: a2, a2: a1, a3, a4: a5); /*0x1017dce8*/
break; /*0x1017dcf2*/
case 74: /*0x1017dc66*/
result = sub_10116840(result: a2, a2: a1, a3, a4: a5); /*0x1017dd05*/
break; /*0x1017dd0f*/
case 90: /*0x1017dc66*/
result = sub_100AF3A0(result: a2, a2: a1, a3, a4: a5); /*0x1017dd22*/
break; /*0x1017dd2c*/
case 91: /*0x1017dc66*/
result = sub_100AF3F0(result: a2, a2: a1, a3, a4: a5); /*0x1017dd3f*/
break; /*0x1017dd49*/
case 93: /*0x1017dc66*/
result = sub_100AF440(result: a2, a2: a1, a3, a4: a5); /*0x1017dd5c*/
break; /*0x1017dd66*/
case 98: /*0x1017dc66*/
case 99: /*0x1017dc66*/
*(_BYTE *)(16 * a3 + a1 + 1315) |= 0x80u; /*0x1017deb3*/
result = sub_1017D8A0(result: a2, a2: a1); /*0x1017dec8*/
break; /*0x1017dec8*/
case 100: /*0x1017dc66*/
*(_WORD *)(16 * a3 + a1 + 1314) = a5 | *(_WORD *)(16 * a3 + a1 + 1314) & 0x7F00; /*0x1017def2*/
result = sub_1017D8A0(result: a2, a2: a1); /*0x1017defb*/
break; /*0x1017defb*/
case 101: /*0x1017dc66*/
v10 = a1; /*0x1017df04*/
LOBYTE(v12) = 0; /*0x1017df17*/
HIBYTE(v12) = a5; /*0x1017df19*/
*(_WORD *)(16 * a3 + a1 + 1314) = v12 | *(_BYTE *)(16 * a3 + a1 + 1314) & 0x7F; /*0x1017df22*/
LABEL_25:
result = sub_1017D8A0(result: a2, a2: v10); /*0x1017df26*/
break; /*0x1017df2e*/
case 120: /*0x1017dc66*/
result = sub_1017DB10(result: a2, a2: a1, a3); /*0x1017df40*/
break; /*0x1017df4a*/
case 121: /*0x1017dc66*/
result = sub_10047050(result: a1, a2, a3); /*0x1017df70*/
break; /*0x1017df7a*/
case 123: /*0x1017dc66*/
result = sub_1017DB60(result: a2, a2: a1, a3); /*0x1017df58*/
break; /*0x1017df62*/
case 126: /*0x1017dc66*/
result = sub_1017DBB0(result: a2, a2: a1, a3); /*0x1017df88*/
break; /*0x1017df92*/
case 127: /*0x1017dc66*/
result = sub_1017DC00(result: a2, a2: a1, a3); /*0x1017dfa0*/
break; /*0x1017dfaa*/
default:
v8 = a2; /*0x1017dfab*/
v7 = a1; /*0x1017dfaf*/
LABEL_32:
result = sub_1017D8A0(result: v8, a2: v7); /*0x1017dfb3*/
break; /*0x1017dfb5*/
}
return result; /*0x1017dc82*/
}
