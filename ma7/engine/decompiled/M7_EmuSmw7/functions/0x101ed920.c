// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED920
// address: 0x101ed920
// end: 0x101edc8a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101ED920(int a1, int a2, int a3, int a4, unsigned int a5)
{
int result; // eax
__int16 v6; // cx
int v7; // edx
int v8; // eax
unsigned __int16 v9; // ax
int v10; // esi
unsigned __int16 v11; // ax
__int16 v12; // dx

switch ( a4 ) /*0x101ed936*/
{
case 0: /*0x101ed936*/
LOBYTE(v6) = *(_BYTE *)(16 * a3 + a1 + 1304); /*0x101eda5e*/
HIBYTE(v6) = a5; /*0x101eda67*/
*(_WORD *)(16 * a3 + a1 + 1304) = v6; /*0x101eda74*/
result = sub_101ED130(result: a2, a2: a1); /*0x101eda7b*/
break; /*0x101eda7b*/
case 1: /*0x101ed936*/
result = sub_101ED2D0(result: a5, a2: a1, a3: a2, a4: a3); /*0x101eda48*/
break; /*0x101eda52*/
case 6: /*0x101ed936*/
v7 = a1; /*0x101edab5*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 0 ) /*0x101edacc*/
{
if ( *(_WORD *)(16 * a3 + a1 + 1314) == 1 ) /*0x101edacf*/
{
v9 = (a5 & 0x7F) << 7; /*0x101edaf6*/
*(_WORD *)(16 * a3 + a1 + 1316) = v9; /*0x101edaf9*/
result = sub_101ED6A0(result: a2, a2: a1, a3, a4: v9); /*0x101edb06*/
}
else
{
v8 = a2; /*0x101edad2*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 2 ) /*0x101edad6*/
goto LABEL_32; /*0x101edad6*/
result = sub_101ED6F0(result: a2, a2: a1, a3, a4: a5); /*0x101edae2*/
}
}
else
{
result = sub_101ED630(result: a2, a2: a1, a3: a5, a4: a3); /*0x101edb1a*/
}
break; /*0x101edaec*/
case 7: /*0x101ed936*/
result = sub_101ED330(a1: a5, a2, a3: a1, a4: a3); /*0x101ed94d*/
break; /*0x101ed954*/
case 10: /*0x101ed936*/
result = sub_101ED3F0(result: a5, a2: a1, a3: a2, a4: a3); /*0x101ed97e*/
break; /*0x101ed988*/
case 11: /*0x101ed936*/
result = sub_101ED390(a1: a5, a2, a3: a1, a4: a3); /*0x101ed965*/
break; /*0x101ed96c*/
case 32: /*0x101ed936*/
*(_WORD *)(16 * a3 + a1 + 1304) = a5 | *(_WORD *)(16 * a3 + a1 + 1304) & 0xFF00; /*0x101edaa4*/
result = sub_101ED130(result: a2, a2: a1); /*0x101edaac*/
break; /*0x101edaac*/
case 38: /*0x101ed936*/
v10 = a1; /*0x101edb29*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 1 ) /*0x101edb42*/
goto LABEL_25; /*0x101edb42*/
v11 = a5 & 0x7F | *(_WORD *)(16 * a3 + a1 + 1316) & 0x3F80; /*0x101edb5c*/
*(_WORD *)(16 * a3 + a1 + 1316) = v11; /*0x101edb5e*/
result = sub_101ED6A0(result: a2, a2: a1, a3, a4: v11); /*0x101edb6d*/
break; /*0x101edb77*/
case 64: /*0x101ed936*/
result = sub_101ED440(result: a2, a2: a1, a3, a4: a5); /*0x101ed99b*/
break; /*0x101ed9a5*/
case 71: /*0x101ed936*/
result = sub_101ED4A0(result: a2, a2: a1, a3, a4: a5); /*0x101ed9b8*/
break; /*0x101ed9c2*/
case 74: /*0x101ed936*/
result = sub_101ED4F0(result: a2, a2: a1, a3, a4: a5); /*0x101ed9d5*/
break; /*0x101ed9df*/
case 90: /*0x101ed936*/
result = sub_101ED540(result: a2, a2: a1, a3, a4: a5); /*0x101ed9f2*/
break; /*0x101ed9fc*/
case 91: /*0x101ed936*/
result = sub_101ED590(result: a2, a2: a1, a3, a4: a5); /*0x101eda0f*/
break; /*0x101eda19*/
case 93: /*0x101ed936*/
result = sub_101ED5E0(result: a2, a2: a1, a3, a4: a5); /*0x101eda2c*/
break; /*0x101eda36*/
case 98: /*0x101ed936*/
case 99: /*0x101ed936*/
*(_BYTE *)(16 * a3 + a1 + 1315) |= 0x80u; /*0x101edb83*/
result = sub_101ED130(result: a2, a2: a1); /*0x101edb98*/
break; /*0x101edb98*/
case 100: /*0x101ed936*/
*(_WORD *)(16 * a3 + a1 + 1314) = a5 | *(_WORD *)(16 * a3 + a1 + 1314) & 0x7F00; /*0x101edbc2*/
result = sub_101ED130(result: a2, a2: a1); /*0x101edbcb*/
break; /*0x101edbcb*/
case 101: /*0x101ed936*/
v10 = a1; /*0x101edbd4*/
LOBYTE(v12) = 0; /*0x101edbe7*/
HIBYTE(v12) = a5; /*0x101edbe9*/
*(_WORD *)(16 * a3 + a1 + 1314) = v12 | *(_BYTE *)(16 * a3 + a1 + 1314) & 0x7F; /*0x101edbf2*/
LABEL_25:
result = sub_101ED130(result: a2, a2: v10); /*0x101edbf6*/
break; /*0x101edbfe*/
case 120: /*0x101ed936*/
result = sub_101ED740(result: a2, a2: a1, a3); /*0x101edc10*/
break; /*0x101edc1a*/
case 121: /*0x101ed936*/
result = sub_101ED7E0(result: a1, a2, a3); /*0x101edc40*/
break; /*0x101edc4a*/
case 123: /*0x101ed936*/
result = sub_101ED790(result: a2, a2: a1, a3); /*0x101edc28*/
break; /*0x101edc32*/
case 126: /*0x101ed936*/
result = sub_101ED880(result: a2, a2: a1, a3); /*0x101edc58*/
break; /*0x101edc62*/
case 127: /*0x101ed936*/
result = sub_101ED8D0(result: a2, a2: a1, a3); /*0x101edc70*/
break; /*0x101edc7a*/
default:
v8 = a2; /*0x101edc7b*/
v7 = a1; /*0x101edc7f*/
LABEL_32:
result = sub_101ED130(result: v8, a2: v7); /*0x101edc83*/
break; /*0x101edc85*/
}
return result; /*0x101ed952*/
}
