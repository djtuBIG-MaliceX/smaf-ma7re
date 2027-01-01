// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E64C0
// address: 0x101e64c0
// end: 0x101e6b6b
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101E64C0@<al>(int a1@<eax>)
{
char v2; // al
unsigned __int8 v3; // bl
int v4; // eax
int v5; // edx
int v6; // eax
int v7; // ecx
char v8; // dl
int v9; // ecx
int v10; // esi
_BYTE *v11; // ebx
int v12; // esi
char v13; // cl
unsigned int v14; // esi
char v15; // bl
unsigned int v16; // esi
unsigned __int8 v17; // bl
unsigned int v18; // esi
unsigned __int8 v19; // bl
unsigned __int8 v20; // bl
unsigned int v21; // esi
unsigned __int8 v22; // bl
unsigned int v23; // esi
unsigned int v24; // esi
unsigned __int8 v26; // [esp+Dh] [ebp-3h]
char v27; // [esp+Dh] [ebp-3h]
char v28; // [esp+Dh] [ebp-3h]
char v29; // [esp+Dh] [ebp-3h]
char v30; // [esp+Eh] [ebp-2h]
char v31; // [esp+Eh] [ebp-2h]
char v32; // [esp+Fh] [ebp-1h]
char v33; // [esp+Fh] [ebp-1h]

v2 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e64d4*/
v3 = v2 & 0xF; /*0x101e64e0*/
v4 = (v2 & 0xF0) - 128; /*0x101e64e8*/
switch ( v4 ) /*0x101e64fc*/
{
case 0: /*0x101e64fc*/
v5 = *(unsigned __int8 *)(a1 + 7283); /*0x101e6503*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101e650b*/
funcs_101E61D0[v5](a1: a1 + 1004); /*0x101e6515*/
LOBYTE(v4) = sub_101E61C0(a1); /*0x101e651f*/
break; /*0x101e6529*/
case 16: /*0x101e64fc*/
v6 = *(unsigned __int8 *)(a1 + 7283); /*0x101e652a*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101e6532*/
funcs_101E61D0[v6](a1: a1 + 1004); /*0x101e653c*/
v26 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6554*/
sub_101E61C0(a1); /*0x101e6558*/
LOBYTE(v4) = sub_1020DA00(a1: v26); /*0x101e6563*/
*(_BYTE *)(32 * v3 + a1 + 8604) = v4; /*0x101e6572*/
break; /*0x101e657d*/
case 32: /*0x101e64fc*/
funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6586*/
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6595*/
break; /*0x101e65a4*/
case 48: /*0x101e64fc*/
v27 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e65be*/
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e65d1*/
switch ( v27 ) /*0x101e65e3*/
{
case 0: /*0x101e65e3*/
*(_BYTE *)(32 * v3 + a1 + 8588) = v4; /*0x101e65f1*/
break; /*0x101e65fc*/
case 1: /*0x101e65e3*/
if ( *(_BYTE *)(a1 + 7282) != v3 ) /*0x101e6616*/
{
if ( (_BYTE)v4 != 0 ) /*0x101e661e*/
{
if ( (unsigned __int8)v4 > 0x1Fu ) /*0x101e6635*/
{
if ( (unsigned __int8)v4 > 0x3Fu ) /*0x101e664e*/
{
LOBYTE(v4) = ((unsigned __int8)v4 > 0x5Fu) + 3; /*0x101e666d*/
*(_BYTE *)(32 * v3 + a1 + 8594) = v4; /*0x101e6673*/
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 2; /*0x101e6659*/
LOBYTE(v4) = 2; /*0x101e6654*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 1; /*0x101e6640*/
LOBYTE(v4) = 1; /*0x101e663b*/
}
}
else
{
*(_BYTE *)(32 * v3 + a1 + 8594) = 0; /*0x101e6627*/
}
}
break; /*0x101e6632*/
case 6: /*0x101e65e3*/
v7 = 32 * v3; /*0x101e66d3*/
v8 = *(_BYTE *)(v7 + a1 + 8592); /*0x101e66d6*/
v9 = v7 + a1 + 8588; /*0x101e66df*/
if ( v8 == 0 && *(_BYTE *)(v9 + 5) == 0 && (unsigned __int8)v4 <= 0x18u ) /*0x101e66f9*/
*(_BYTE *)(v9 + 13) = v4; /*0x101e6702*/
break; /*0x101e6707*/
case 7: /*0x101e65e3*/
*(_BYTE *)(32 * v3 + a1 + 8595) = v4; /*0x101e6686*/
break; /*0x101e6691*/
case 10: /*0x101e65e3*/
*(_BYTE *)(32 * v3 + a1 + 8596) = v4; /*0x101e6699*/
break; /*0x101e66a4*/
case 11: /*0x101e65e3*/
*(_BYTE *)(32 * v3 + a1 + 8597) = v4; /*0x101e66ac*/
break; /*0x101e66b7*/
case 32: /*0x101e65e3*/
*(_BYTE *)(32 * v3 + a1 + 8589) = v4; /*0x101e6604*/
break; /*0x101e660f*/
case 64: /*0x101e65e3*/
LOBYTE(v4) = (unsigned __int8)v4 > 0x3Fu; /*0x101e66bd*/
*(_BYTE *)(32 * v3 + a1 + 8598) = v4; /*0x101e66c4*/
break; /*0x101e66cf*/
case 100: /*0x101e65e3*/
*(_BYTE *)(32 * v3 + a1 + 8593) = v4; /*0x101e670f*/
break; /*0x101e671a*/
case 101: /*0x101e65e3*/
*(_BYTE *)(32 * v3 + a1 + 8592) = v4; /*0x101e6722*/
break; /*0x101e672d*/
case 121: /*0x101e65e3*/
if ( (_BYTE)v4 == 0 ) /*0x101e6730*/
{
v4 = 32 * v3 + a1 + 8588; /*0x101e673d*/
*(_BYTE *)(v4 + 6) = 0; /*0x101e6746*/
*(_BYTE *)(v4 + 9) = 127; /*0x101e674a*/
*(_BYTE *)(v4 + 10) = 0; /*0x101e674e*/
*(_BYTE *)(v4 + 5) = 127; /*0x101e6752*/
*(_BYTE *)(v4 + 4) = 127; /*0x101e6756*/
*(_BYTE *)(v4 + 12) = 64; /*0x101e675a*/
*(_BYTE *)(v4 + 16) = 90; /*0x101e675e*/
}
break; /*0x101e6764*/
case 126: /*0x101e65e3*/
if ( (_BYTE)v4 == 1 ) /*0x101e6767*/
{
v4 = 1 << v3; /*0x101e677b*/
if ( ((1 << v3) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x101e677f*/
{
*(_BYTE *)(32 * v3 + a1 + 8599) = 0; /*0x101e6788*/
*(_DWORD *)(a1 + 7276) |= v4; /*0x101e6799*/
}
}
break; /*0x101e67a3*/
case 127: /*0x101e65e3*/
v4 = 1 << v3; /*0x101e67ab*/
*(_DWORD *)(a1 + 7276) |= 1 << v3; /*0x101e67b6*/
break; /*0x101e67c0*/
default:
return v4;
}
break; /*0x101e67c0*/
case 64: /*0x101e64fc*/
v10 = v3; /*0x101e67c8*/
v11 = (_BYTE *)(32 * v3 + a1 + 8588); /*0x101e67d1*/
v11[3] = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e67e1*/
LOBYTE(v4) = (unsigned __int8)sub_1010FB80(result: v11, a2: nullptr, a3: v10); /*0x101e67eb*/
break; /*0x101e67f5*/
case 80: /*0x101e64fc*/
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e67fe*/
break; /*0x101e680d*/
case 96: /*0x101e64fc*/
funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6816*/
v12 = 32 * v3 + a1 + 8588; /*0x101e682b*/
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6832*/
v13 = *(_BYTE *)(32 * v3 + a1 + 8601); /*0x101e6839*/
LOBYTE(v4) = v4 & 0x7F; /*0x101e683f*/
*(_BYTE *)(v12 + 12) = v4; /*0x101e6841*/
*(_BYTE *)(v12 + 14) = v13; /*0x101e6844*/
break; /*0x101e684c*/
case 112: /*0x101e64fc*/
if ( v3 == 15 ) /*0x101e6850*/
{
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6861*/
if ( (_BYTE)v4 == 47 ) /*0x101e6868*/
*(_DWORD *)(a1 + 3140) = 0; /*0x101e686f*/
}
else
{
v14 = sub_101E61C0(a1); /*0x101e6883*/
v15 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e689c*/
v32 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e68ad*/
v28 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e68b8*/
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e68c4*/
if ( v15 == 67 && v32 == 121 && v28 == 6 && (_BYTE)v4 == 127 ) /*0x101e68ef*/
{
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6907*/
if ( (_BYTE)v4 != 0 ) /*0x101e6909*/
{
if ( (_BYTE)v4 == 8 ) /*0x101e6911*/
{
v33 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6a2f*/
v20 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6a44*/
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6a4e*/
v31 = v4; /*0x101e6a56*/
if ( v14 > 8 ) /*0x101e6a5a*/
{
v21 = v14 - 8; /*0x101e6a5c*/
do /*0x101e6a73*/
{
funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6a68*/
--v21; /*0x101e6a72*/
}
while ( v21 != 0 ); /*0x101e6a73*/
LOBYTE(v4) = v31; /*0x101e6a75*/
}
if ( v20 != 0 && v20 <= 0x20u && (_BYTE)v4 != 0 && (unsigned __int8)v4 <= 0x20u && v20 != (_BYTE)v4 ) /*0x101e6a9d*/
{
v22 = v20 - 1; /*0x101e6aa7*/
LOBYTE(v4) = v4 - 1; /*0x101e6aa9*/
if ( v33 != 0 ) /*0x101e6ab0*/
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 1) = -1; /*0x101e6add*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = -1; /*0x101e6aeb*/
}
else
{
*(_BYTE *)(v22 + a1 + 2 * v22 + 8332 + 1) = v4; /*0x101e6ab9*/
*(_BYTE *)((unsigned __int8)v4 + a1 + 2 * (unsigned __int8)v4 + 8332 + 1) = v22; /*0x101e6aca*/
}
}
}
else if ( (_BYTE)v4 == 11 ) /*0x101e6919*/
{
v17 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6964*/
v29 = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6978*/
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6983*/
v30 = v4; /*0x101e698b*/
if ( v14 > 8 ) /*0x101e698f*/
{
v18 = v14 - 8; /*0x101e6991*/
do /*0x101e69b3*/
{
funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e69a8*/
--v18; /*0x101e69b2*/
}
while ( v18 != 0 ); /*0x101e69b3*/
LOBYTE(v4) = v30; /*0x101e69b5*/
}
if ( v17 != 0 && v17 <= 0x20u ) /*0x101e69c5*/
{
v19 = v17 - 1; /*0x101e69d0*/
if ( v29 == 1 ) /*0x101e69d3*/
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = -1; /*0x101e6a0e*/
LOBYTE(v4) = v19; /*0x101e6a01*/
}
else if ( v29 == 2 ) /*0x101e69d6*/
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = 0x80; /*0x101e69f9*/
LOBYTE(v4) = v19; /*0x101e69ec*/
}
else
{
*(_BYTE *)(v19 + a1 + 2 * v19 + 8332 + 2) = v4; /*0x101e69e5*/
}
}
}
else if ( v14 > 5 ) /*0x101e691e*/
{
v16 = v14 - 5; /*0x101e6924*/
do /*0x101e6943*/
{
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6938*/
--v16; /*0x101e6942*/
}
while ( v16 != 0 ); /*0x101e6943*/
}
}
else
{
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004) & 0x7F; /*0x101e6b01*/
*(_BYTE *)(a1 + 3149) = v4; /*0x101e6b09*/
if ( v14 > 6 ) /*0x101e6b0f*/
{
v23 = v14 - 6; /*0x101e6b11*/
do /*0x101e6b33*/
{
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6b28*/
--v23; /*0x101e6b32*/
}
while ( v23 != 0 ); /*0x101e6b33*/
}
}
}
else if ( v14 > 4 ) /*0x101e6b3e*/
{
v24 = v14 - 4; /*0x101e6b40*/
do /*0x101e6b63*/
{
LOBYTE(v4) = funcs_101E61D0[*(unsigned __int8 *)(a1 + 7283)](a1: a1 + 1004); /*0x101e6b58*/
--v24; /*0x101e6b62*/
}
while ( v24 != 0 ); /*0x101e6b63*/
}
}
break; /*0x101e687d*/
default:
return v4;
}
return v4; /*0x101e6525*/
}
