// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10253250
// address: 0x10253250
// end: 0x102535ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10253250(int a1, int a2, int a3, int a4, unsigned int a5)
{
int result; // eax
__int16 v6; // cx
int v7; // edx
int v8; // eax
unsigned __int16 v9; // ax
int v10; // esi
unsigned __int16 v11; // ax
__int16 v12; // dx

switch ( a4 ) /*0x10253266*/
{
case 0: /*0x10253266*/
LOBYTE(v6) = *(_BYTE *)(16 * a3 + a1 + 1304); /*0x1025338e*/
HIBYTE(v6) = a5; /*0x10253397*/
*(_WORD *)(16 * a3 + a1 + 1304) = v6; /*0x102533a4*/
result = sub_1017D8A0(result: a2, a2: a1); /*0x102533ab*/
break; /*0x102533ab*/
case 1: /*0x10253266*/
result = sub_10253180(result: a5, a2: a1, a3: a2, a4: a3); /*0x10253378*/
break; /*0x10253382*/
case 6: /*0x10253266*/
v7 = a1; /*0x102533e5*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 0 ) /*0x102533fc*/
{
if ( *(_WORD *)(16 * a3 + a1 + 1314) == 1 ) /*0x102533ff*/
{
v9 = (a5 & 0x7F) << 7; /*0x10253426*/
*(_WORD *)(16 * a3 + a1 + 1316) = v9; /*0x10253429*/
result = sub_1017DA70(result: a2, a2: a1, a3, a4: v9); /*0x10253436*/
}
else
{
v8 = a2; /*0x10253402*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 2 ) /*0x10253406*/
goto LABEL_32; /*0x10253406*/
result = sub_1017DAC0(result: a2, a2: a1, a3, a4: a5); /*0x10253412*/
}
}
else
{
result = sub_102531E0(result: a2, a2: a1, a3: a5, a4: a3); /*0x1025344a*/
}
break; /*0x1025341c*/
case 7: /*0x10253266*/
result = sub_100AF280(a1: a5, a2, a3: a1, a4: a3); /*0x1025327d*/
break; /*0x10253284*/
case 10: /*0x10253266*/
result = sub_1017DA20(result: a5, a2: a1, a3: a2, a4: a3); /*0x102532ae*/
break; /*0x102532b8*/
case 11: /*0x10253266*/
result = sub_100AF2E0(a1: a5, a2, a3: a1, a4: a3); /*0x10253295*/
break; /*0x1025329c*/
case 32: /*0x10253266*/
*(_WORD *)(16 * a3 + a1 + 1304) = a5 | *(_WORD *)(16 * a3 + a1 + 1304) & 0xFF00; /*0x102533d4*/
result = sub_1017D8A0(result: a2, a2: a1); /*0x102533dc*/
break; /*0x102533dc*/
case 38: /*0x10253266*/
v10 = a1; /*0x10253459*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 1 ) /*0x10253472*/
goto LABEL_25; /*0x10253472*/
v11 = a5 & 0x7F | *(_WORD *)(16 * a3 + a1 + 1316) & 0x3F80; /*0x1025348c*/
*(_WORD *)(16 * a3 + a1 + 1316) = v11; /*0x1025348e*/
result = sub_1017DA70(result: a2, a2: a1, a3, a4: v11); /*0x1025349d*/
break; /*0x102534a7*/
case 64: /*0x10253266*/
result = sub_100AF340(result: a2, a2: a1, a3, a4: a5); /*0x102532cb*/
break; /*0x102532d5*/
case 71: /*0x10253266*/
result = sub_101167F0(result: a2, a2: a1, a3, a4: a5); /*0x102532e8*/
break; /*0x102532f2*/
case 74: /*0x10253266*/
result = sub_10116840(result: a2, a2: a1, a3, a4: a5); /*0x10253305*/
break; /*0x1025330f*/
case 90: /*0x10253266*/
result = sub_100AF3A0(result: a2, a2: a1, a3, a4: a5); /*0x10253322*/
break; /*0x1025332c*/
case 91: /*0x10253266*/
result = sub_100AF3F0(result: a2, a2: a1, a3, a4: a5); /*0x1025333f*/
break; /*0x10253349*/
case 93: /*0x10253266*/
result = sub_100AF440(result: a2, a2: a1, a3, a4: a5); /*0x1025335c*/
break; /*0x10253366*/
case 98: /*0x10253266*/
case 99: /*0x10253266*/
*(_BYTE *)(16 * a3 + a1 + 1315) |= 0x80u; /*0x102534b3*/
result = sub_1017D8A0(result: a2, a2: a1); /*0x102534c8*/
break; /*0x102534c8*/
case 100: /*0x10253266*/
*(_WORD *)(16 * a3 + a1 + 1314) = a5 | *(_WORD *)(16 * a3 + a1 + 1314) & 0x7F00; /*0x102534f2*/
result = sub_1017D8A0(result: a2, a2: a1); /*0x102534fb*/
break; /*0x102534fb*/
case 101: /*0x10253266*/
v10 = a1; /*0x10253504*/
LOBYTE(v12) = 0; /*0x10253517*/
HIBYTE(v12) = a5; /*0x10253519*/
*(_WORD *)(16 * a3 + a1 + 1314) = v12 | *(_BYTE *)(16 * a3 + a1 + 1314) & 0x7F; /*0x10253522*/
LABEL_25:
result = sub_1017D8A0(result: a2, a2: v10); /*0x10253526*/
break; /*0x1025352e*/
case 120: /*0x10253266*/
result = sub_1017DB10(result: a2, a2: a1, a3); /*0x10253540*/
break; /*0x1025354a*/
case 121: /*0x10253266*/
result = sub_10047050(result: a1, a2, a3); /*0x10253570*/
break; /*0x1025357a*/
case 123: /*0x10253266*/
result = sub_1017DB60(result: a2, a2: a1, a3); /*0x10253558*/
break; /*0x10253562*/
case 126: /*0x10253266*/
result = sub_1017DBB0(result: a2, a2: a1, a3); /*0x10253588*/
break; /*0x10253592*/
case 127: /*0x10253266*/
result = sub_1017DC00(result: a2, a2: a1, a3); /*0x102535a0*/
break; /*0x102535aa*/
default:
v8 = a2; /*0x102535ab*/
v7 = a1; /*0x102535af*/
LABEL_32:
result = sub_1017D8A0(result: v8, a2: v7); /*0x102535b3*/
break; /*0x102535b5*/
}
return result; /*0x10253282*/
}
