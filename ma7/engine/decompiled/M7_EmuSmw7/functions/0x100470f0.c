// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100470F0
// address: 0x100470f0
// end: 0x1004745a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100470F0(int a1, int a2, int a3, int a4, int a5)
{
__int16 v5; // cx
int result; // eax
__int16 v7; // cx
_WORD *v8; // eax
__int16 v9; // cx
int v10; // edx
unsigned __int16 v11; // ax
int v12; // esi
int v13; // ecx
unsigned __int16 v14; // ax
unsigned __int16 v15; // dx

switch ( a4 ) /*0x10047106*/
{
case 0: /*0x10047106*/
LOBYTE(v7) = *(_BYTE *)(16 * a3 + a1 + 1304); /*0x1004722e*/
HIBYTE(v7) = a5; /*0x10047237*/
*(_WORD *)(16 * a3 + a1 + 1304) = v7; /*0x10047244*/
result = sub_1017D8A0(a1: v7, a2: a1); /*0x1004724b*/
break; /*0x1004724b*/
case 1: /*0x10047106*/
result = sub_10046FF0(result: a5, a2: a1, a3: a2, a4: a3); /*0x10047218*/
break; /*0x10047222*/
case 6: /*0x10047106*/
v10 = a1; /*0x10047285*/
v5 = 16 * a3 + a1 + 1304; /*0x1004728e*/
switch ( *(_WORD *)(16 * a3 + a1 + 1314) ) /*0x1004729c*/
{
case 0: /*0x1004729c*/
result = sub_102531E0(a1: a3); /*0x100472ea*/
break;
case 1: /*0x1004729c*/
v11 = (a5 & 0x7F) << 7; /*0x100472c6*/
*(_WORD *)(16 * a3 + a1 + 1316) = v11; /*0x100472c9*/
result = sub_1017DA70(a1: a3, a2: v11); /*0x100472d6*/
break;
case 2: /*0x1004729c*/
result = sub_1017DAC0(a1: a3, a2: a5); /*0x100472b2*/
break;
default:
goto LABEL_32; /*0x100472a6*/
}
break; /*0x100472bc*/
case 7: /*0x10047106*/
result = sub_100AF280(a1, a2); /*0x1004711d*/
break; /*0x10047124*/
case 10: /*0x10047106*/
result = sub_1017DA20(a1: a3); /*0x1004714e*/
break; /*0x10047158*/
case 11: /*0x10047106*/
result = sub_100AF2E0(a1, a2); /*0x10047135*/
break; /*0x1004713c*/
case 32: /*0x10047106*/
v8 = (_WORD *)(16 * a3 + a1 + 1304); /*0x1004725f*/
v9 = a5 | *v8 & 0xFF00; /*0x10047272*/
*v8 = v9; /*0x10047274*/
result = sub_1017D8A0(a1: v9, a2: a1); /*0x1004727c*/
break; /*0x1004727c*/
case 38: /*0x10047106*/
v12 = a1; /*0x100472f9*/
v13 = 16 * a3 + a1 + 1304; /*0x1004730b*/
if ( *(_WORD *)(16 * a3 + a1 + 1314) != 1 ) /*0x10047312*/
goto LABEL_25; /*0x10047312*/
v14 = a5 & 0x7F | *(_WORD *)(16 * a3 + a1 + 1316) & 0x3F80; /*0x1004732c*/
*(_WORD *)(16 * a3 + a1 + 1316) = v14; /*0x1004732e*/
result = sub_1017DA70(a1: a3, a2: v14); /*0x1004733d*/
break; /*0x10047347*/
case 64: /*0x10047106*/
result = sub_100AF340(a1: a3, a2: a5); /*0x1004716b*/
break; /*0x10047175*/
case 71: /*0x10047106*/
result = sub_101167F0(a1: a3, a2: a5); /*0x10047188*/
break; /*0x10047192*/
case 74: /*0x10047106*/
result = sub_10116840(a1: a3, a2: a5); /*0x100471a5*/
break; /*0x100471af*/
case 90: /*0x10047106*/
result = sub_100AF3A0(a1: a3, a2: a5); /*0x100471c2*/
break; /*0x100471cc*/
case 91: /*0x10047106*/
result = sub_100AF3F0(a1: a3, a2: a5); /*0x100471df*/
break; /*0x100471e9*/
case 93: /*0x10047106*/
result = sub_100AF440(a1: a3, a2: a5); /*0x100471fc*/
break; /*0x10047206*/
case 98: /*0x10047106*/
case 99: /*0x10047106*/
*(_BYTE *)(16 * a3 + a1 + 1315) |= 0x80u; /*0x10047353*/
result = ((int (*)(void))sub_1017D8A0)(); /*0x10047368*/
break; /*0x10047368*/
case 100: /*0x10047106*/
*(_WORD *)(16 * a3 + a1 + 1314) = a5 | *(_WORD *)(16 * a3 + a1 + 1314) & 0x7F00; /*0x10047392*/
result = ((int (*)(void))sub_1017D8A0)(); /*0x1004739b*/
break; /*0x1004739b*/
case 101: /*0x10047106*/
v12 = a1; /*0x100473a4*/
LOBYTE(v15) = 0; /*0x100473b7*/
HIBYTE(v15) = a5; /*0x100473b9*/
v13 = v15 | *(_BYTE *)(16 * a3 + a1 + 1314) & 0x7F; /*0x100473c0*/
*(_WORD *)(16 * a3 + a1 + 1314) = v13; /*0x100473c2*/
LABEL_25:
result = sub_1017D8A0(a1: v13, a2: v12); /*0x100473c6*/
break; /*0x100473ce*/
case 120: /*0x10047106*/
result = sub_1017DB10(a1: a3); /*0x100473e0*/
break; /*0x100473ea*/
case 121: /*0x10047106*/
result = sub_10047050(result: a1, a2, a3); /*0x10047410*/
break; /*0x1004741a*/
case 123: /*0x10047106*/
result = sub_1017DB60(a1: a3); /*0x100473f8*/
break; /*0x10047402*/
case 126: /*0x10047106*/
result = sub_1017DBB0(a1: a3); /*0x10047428*/
break; /*0x10047432*/
case 127: /*0x10047106*/
result = sub_1017DC00(a1: a3); /*0x10047440*/
break; /*0x1004744a*/
default:
v10 = a1; /*0x1004744f*/
LABEL_32:
result = sub_1017D8A0(a1: v5, a2: v10); /*0x10047453*/
break; /*0x10047455*/
}
return result; /*0x10047122*/
}
