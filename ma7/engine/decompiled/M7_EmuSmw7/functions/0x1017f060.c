// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017F060
// address: 0x1017f060
// end: 0x1017f224
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017F060@<eax>(int result@<eax>, int a2@<edx>, unsigned int a3@<ecx>, int a4, int a5)
{
int v5; // eax
__int16 v6; // dx
int v7; // esi
__int16 v8; // cx
int v9; // edi
__int16 v10; // si
int v11; // eax
int v12; // esi
unsigned __int16 v13; // dx

switch ( a5 ) /*0x1017f07a*/
{
case 0: /*0x1017f07a*/
v5 = 16 * result; /*0x1017f0e5*/
LOBYTE(v6) = *(_BYTE *)(v5 + a4 + 1304); /*0x1017f0e8*/
result = v5 + a4 + 1304; /*0x1017f0f1*/
HIBYTE(v6) = a3; /*0x1017f0f8*/
*(_WORD *)result = v6; /*0x1017f0fc*/
break; /*0x1017f0ff*/
case 1: /*0x1017f07a*/
result *= 26; /*0x1017f0db*/
*(_BYTE *)(result + a2 + 12) = a3; /*0x1017f0df*/
break; /*0x1017f0e4*/
case 6: /*0x1017f07a*/
v7 = 16 * result + a4 + 1304; /*0x1017f122*/
if ( *(_WORD *)(16 * result + a4 + 1314) != 0 ) /*0x1017f130*/
{
if ( *(_WORD *)(16 * result + a4 + 1314) == 1 ) /*0x1017f133*/
{
v8 = (a3 & 0x7F) << 7; /*0x1017f14c*/
result *= 26; /*0x1017f14f*/
*(_WORD *)(v7 + 12) = v8; /*0x1017f152*/
*(_WORD *)(result + a2 + 30) = v8; /*0x1017f157*/
}
else if ( *(_WORD *)(16 * result + a4 + 1314) == 2 ) /*0x1017f136*/
{
result *= 26; /*0x1017f13f*/
*(_BYTE *)(result + a2 + 19) = a3 & 0x7F; /*0x1017f143*/
}
}
else
{
if ( a3 > 0x18 ) /*0x1017f161*/
LOBYTE(a3) = *(_BYTE *)(16 * result + a4 + 1318); /*0x1017f163*/
*(_BYTE *)(16 * result + a4 + 1318) = a3; /*0x1017f168*/
}
break; /*0x1017f148*/
case 7: /*0x1017f07a*/
result *= 26; /*0x1017f081*/
*(_BYTE *)(result + a2 + 13) = a3; /*0x1017f085*/
break; /*0x1017f08a*/
case 10: /*0x1017f07a*/
result *= 26; /*0x1017f095*/
*(_BYTE *)(result + a2 + 24) = a3; /*0x1017f099*/
break; /*0x1017f09e*/
case 11: /*0x1017f07a*/
result *= 26; /*0x1017f08b*/
*(_BYTE *)(result + a2 + 15) = a3; /*0x1017f08f*/
break; /*0x1017f094*/
case 32: /*0x1017f07a*/
result = 16 * result + a4 + 1304; /*0x1017f103*/
*(_WORD *)result = a3 | *(_WORD *)result & 0xFF00; /*0x1017f119*/
break; /*0x1017f11c*/
case 38: /*0x1017f07a*/
v9 = 16 * result + a4 + 1304; /*0x1017f172*/
if ( *(_WORD *)(16 * result + a4 + 1314) == 1 ) /*0x1017f17e*/
{
v10 = a3 & 0x7F | *(_WORD *)(16 * result + a4 + 1316) & 0x3F80; /*0x1017f193*/
result *= 26; /*0x1017f195*/
*(_WORD *)(v9 + 12) = v10; /*0x1017f198*/
*(_WORD *)(result + a2 + 30) = v10; /*0x1017f19d*/
}
break; /*0x1017f1a3*/
case 64: /*0x1017f07a*/
result *= 26; /*0x1017f09f*/
*(_BYTE *)(result + a2 + 16) = a3; /*0x1017f0a3*/
break; /*0x1017f0a8*/
case 71: /*0x1017f07a*/
result *= 26; /*0x1017f0a9*/
*(_BYTE *)(result + a2 + 20) = a3; /*0x1017f0ad*/
break; /*0x1017f0b2*/
case 74: /*0x1017f07a*/
result *= 26; /*0x1017f0b3*/
*(_BYTE *)(result + a2 + 21) = a3; /*0x1017f0b7*/
break; /*0x1017f0bc*/
case 90: /*0x1017f07a*/
result *= 26; /*0x1017f0bd*/
*(_BYTE *)(result + a2 + 22) = a3; /*0x1017f0c1*/
break; /*0x1017f0c6*/
case 91: /*0x1017f07a*/
result *= 26; /*0x1017f0c7*/
*(_BYTE *)(result + a2 + 23) = a3; /*0x1017f0cb*/
break; /*0x1017f0d0*/
case 93: /*0x1017f07a*/
result *= 26; /*0x1017f0d1*/
*(_BYTE *)(result + a2 + 25) = a3; /*0x1017f0d5*/
break; /*0x1017f0da*/
case 98: /*0x1017f07a*/
case 99: /*0x1017f07a*/
v11 = 16 * result; /*0x1017f1a4*/
*(_BYTE *)(v11 + a4 + 1315) |= 0x80u; /*0x1017f1a7*/
result = v11 + a4 + 1304; /*0x1017f1af*/
break; /*0x1017f1b8*/
case 100: /*0x1017f07a*/
result = 16 * result + a4 + 1304; /*0x1017f1bc*/
*(_WORD *)(result + 10) = a3 | *(_WORD *)(result + 10) & 0x7F00; /*0x1017f1d3*/
break; /*0x1017f1d7*/
case 101: /*0x1017f07a*/
v12 = 16 * result + a4 + 1304; /*0x1017f1db*/
LOBYTE(v13) = 0; /*0x1017f1e7*/
HIBYTE(v13) = a3; /*0x1017f1e9*/
result = v13 | *(_BYTE *)(16 * result + a4 + 1314) & 0x7F; /*0x1017f1ef*/
*(_WORD *)(v12 + 10) = result; /*0x1017f1f1*/
break; /*0x1017f1f6*/
case 121: /*0x1017f07a*/
result = 16 * result + a4 + 1304; /*0x1017f1fa*/
*(_BYTE *)(result + 6) = 127; /*0x1017f202*/
*(_WORD *)(result + 10) = 32639; /*0x1017f206*/
break; /*0x1017f20d*/
case 126: /*0x1017f07a*/
result *= 26; /*0x1017f20e*/
*(_BYTE *)(result + a2 + 18) = 0; /*0x1017f212*/
break; /*0x1017f218*/
case 127: /*0x1017f07a*/
result *= 26; /*0x1017f219*/
*(_BYTE *)(result + a2 + 18) = 1; /*0x1017f21c*/
break; /*0x1017f21c*/
default:
return result;
}
return result; /*0x1017f084*/
}
