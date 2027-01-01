// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AA9F0
// address: 0x100aa9f0
// end: 0x100ab070
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100AA9F0@<al>(int a1@<edi>)
{
unsigned int v1; // ecx
unsigned int v2; // edx
char v3; // al
char *v4; // ecx
unsigned __int8 v5; // al
unsigned __int8 v6; // bl
int v7; // ecx
int v8; // eax
int v9; // ecx
int v10; // ecx
int v11; // ecx
__int16 v12; // dx
__int16 v13; // dx
_WORD *v14; // ecx
char v15; // dl
unsigned int v16; // esi
char v17; // bl
int v18; // ecx
int v19; // ecx
int v20; // ecx
unsigned __int8 v21; // bl
int v22; // ecx
int v23; // ecx
unsigned int v24; // esi
unsigned __int8 v25; // bl
unsigned int v26; // esi
int v27; // ebx
unsigned int v28; // esi
unsigned int v29; // esi
unsigned __int8 v30; // bl
int v31; // ecx
unsigned int v32; // esi
unsigned int v33; // esi
unsigned __int8 v34; // bl
unsigned int v35; // esi
unsigned int v36; // esi
unsigned int v37; // esi
char v39; // [esp+2h] [ebp-6h]
char v40; // [esp+2h] [ebp-6h]
char v41; // [esp+2h] [ebp-6h]
char v42; // [esp+2h] [ebp-6h]
char v43; // [esp+3h] [ebp-5h]
char v44; // [esp+3h] [ebp-5h]
char v45; // [esp+4h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 1008); /*0x100aa9f6*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x100aa9ff*/
*(_DWORD *)(a1 + 1012) = v2; /*0x100aaa04*/
if ( v2 <= v1 ) /*0x100aaa0a*/
{
v4 = *(char **)(a1 + 3064); /*0x100aaa10*/
v3 = *v4; /*0x100aaa16*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x100aaa19*/
}
else
{
v3 = 0; /*0x100aaa0c*/
}
v45 = v3; /*0x100aaa22*/
if ( v3 >= 0 ) /*0x100aaa27*/
{
v5 = v3 & 0xF; /*0x100aaa32*/
v6 = v5; /*0x100aaa34*/
}
else
{
v5 = v3 & 0xF; /*0x100aaa29*/
v6 = v5 + 16; /*0x100aaa2d*/
}
switch ( v45 & 0xF0 ) /*0x100aaa53*/
{
case 0: /*0x100aaa53*/
case 0x80: /*0x100aaa53*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100aaa5c*/
sub_10178120(a1); /*0x100aaa66*/
LOBYTE(v8) = sub_10178150(a1: v7); /*0x100aaa70*/
return v8; /*0x100aaa70*/
case 0x10: /*0x100aaa53*/
case 0x90: /*0x100aaa53*/
*(_DWORD *)(a1 + 7276) = -1; /*0x100aaa77*/
sub_10178120(a1); /*0x100aaa81*/
v39 = sub_10178120(a1: v9) & 0x7F; /*0x100aaa8d*/
sub_10178150(a1: v10); /*0x100aaa91*/
*(_BYTE *)(32 * v6 + a1 + 8604) = v39; /*0x100aaaa1*/
LOBYTE(v8) = v39; /*0x100aaa96*/
return v8; /*0x100aaaac*/
case 0x20: /*0x100aaa53*/
case 0x70: /*0x100aaa53*/
case 0xA0: /*0x100aaa53*/
sub_10178120(a1); /*0x100aaaaf*/
goto LABEL_11; /*0x100aaaaf*/
case 0x30: /*0x100aaa53*/
case 0xB0: /*0x100aaa53*/
v40 = sub_10178120(a1) & 0x7F; /*0x100aaac9*/
LOBYTE(v8) = sub_10178120(a1: v11) & 0x7F; /*0x100aaad7*/
switch ( v40 ) /*0x100aaae9*/
{
case 0: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8588) = v8; /*0x100aaaf7*/
break; /*0x100aab02*/
case 1: /*0x100aaae9*/
if ( *(_BYTE *)(a1 + 7282) != v6 ) /*0x100aab1c*/
{
if ( (_BYTE)v8 != 0 ) /*0x100aab24*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x100aab3b*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x100aab54*/
{
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x100aab73*/
*(_BYTE *)(32 * v6 + a1 + 8594) = v8; /*0x100aab79*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 2; /*0x100aab5f*/
LOBYTE(v8) = 2; /*0x100aab59*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 1; /*0x100aab46*/
LOBYTE(v8) = 1; /*0x100aab40*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 0; /*0x100aab2d*/
}
}
break; /*0x100aab38*/
case 7: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8595) = v8; /*0x100aab8c*/
break; /*0x100aab97*/
case 10: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8596) = v8; /*0x100aab9f*/
break; /*0x100aabaa*/
case 11: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8597) = v8; /*0x100aabb2*/
break; /*0x100aabbd*/
case 15: /*0x100aaae9*/
if ( (unsigned __int8)v8 <= 0x18u ) /*0x100aabd8*/
*(_BYTE *)(32 * v6 + a1 + 8601) = v8; /*0x100aabe5*/
break; /*0x100aabf0*/
case 30: /*0x100aaae9*/
v12 = v8 & 0x7F; /*0x100aabf3*/
v8 = 32 * v6; /*0x100aabff*/
*(_WORD *)(v8 + a1 + 8618) = v12 << 7; /*0x100aac02*/
break; /*0x100aac0d*/
case 31: /*0x100aaae9*/
v13 = v8 & 0x7F; /*0x100aac16*/
v14 = (_WORD *)(32 * v6 + a1 + 8618); /*0x100aac1a*/
LOWORD(v8) = *v14 & 0x3F80; /*0x100aac28*/
*v14 = v8 | v13; /*0x100aac2f*/
break; /*0x100aac35*/
case 32: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8589) = v8; /*0x100aab0a*/
break; /*0x100aab15*/
case 47: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8610) = v8; /*0x100aac3d*/
break; /*0x100aac48*/
case 64: /*0x100aaae9*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x100aabc3*/
*(_BYTE *)(32 * v6 + a1 + 8598) = v8; /*0x100aabca*/
break; /*0x100aabd5*/
case 71: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8611) = v8; /*0x100aac89*/
break; /*0x100aac94*/
case 74: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8612) = v8; /*0x100aac9c*/
break; /*0x100aaca7*/
case 79: /*0x100aaae9*/
if ( (_BYTE)v8 != 0 && ((unsigned __int8)v8 <= 1u || (unsigned __int8)v8 > 5u) ) /*0x100aacb2*/
{
v8 = 32 * v6; /*0x100aacb7*/
*(_BYTE *)(v8 + a1 + 8616) = 0; /*0x100aacbb*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8616) = v8; /*0x100aaccf*/
}
break; /*0x100aacc7*/
case 90: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8613) = v8; /*0x100aac50*/
break; /*0x100aac5b*/
case 91: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8614) = v8; /*0x100aac63*/
break; /*0x100aac6e*/
case 93: /*0x100aaae9*/
*(_BYTE *)(32 * v6 + a1 + 8615) = v8; /*0x100aac76*/
break; /*0x100aac81*/
case 121: /*0x100aaae9*/
if ( (_BYTE)v8 == 0 ) /*0x100aacdd*/
{
v8 = 32 * v6 + a1 + 8588; /*0x100aace9*/
*(_BYTE *)(v8 + 6) = 0; /*0x100aacf1*/
*(_BYTE *)(v8 + 9) = 127; /*0x100aacf5*/
*(_BYTE *)(v8 + 10) = 0; /*0x100aacf9*/
*(_BYTE *)(v8 + 12) = 64; /*0x100aacfd*/
*(_BYTE *)(v8 + 16) = 100; /*0x100aad01*/
}
break; /*0x100aad09*/
case 126: /*0x100aaae9*/
if ( (_BYTE)v8 == 1 ) /*0x100aad0c*/
{
v8 = 1 << v6; /*0x100aad20*/
if ( ((1 << v6) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x100aad24*/
{
*(_BYTE *)(32 * v6 + a1 + 8599) = 0; /*0x100aad2d*/
*(_DWORD *)(a1 + 7276) |= v8; /*0x100aad3e*/
}
}
break; /*0x100aad48*/
default:
return v8;
}
return v8;
case 0x40: /*0x100aaa53*/
case 0xC0: /*0x100aaa53*/
*(_BYTE *)(32 * v6 + a1 + 8591) = sub_10178120(a1) & 0x7F; /*0x100aad61*/
LOBYTE(v8) = sub_1010FB80(a1: 0); /*0x100aad68*/
return v8; /*0x100aad72*/
case 0x50: /*0x100aaa53*/
case 0xD0: /*0x100aaa53*/
LABEL_11:
LOBYTE(v8) = sub_10178120(a1); /*0x100aaab4*/
return v8; /*0x100aaabb*/
case 0x60: /*0x100aaa53*/
case 0xE0: /*0x100aaa53*/
sub_10178120(a1); /*0x100aad75*/
LOBYTE(v8) = sub_10178120(a1); /*0x100aad89*/
v15 = *(_BYTE *)(32 * v6 + a1 + 8601); /*0x100aad8e*/
LOBYTE(v8) = v8 & 0x7F; /*0x100aad91*/
*(_BYTE *)(32 * v6 + a1 + 8600) = v8; /*0x100aad93*/
*(_BYTE *)(32 * v6 + a1 + 8602) = v15; /*0x100aad96*/
return v8; /*0x100aad9e*/
case 0xF0: /*0x100aaa53*/
if ( v5 == 15 ) /*0x100aada3*/
{
LOBYTE(v8) = sub_10178120(a1) & 0x7F; /*0x100aadaa*/
if ( (_BYTE)v8 == 47 ) /*0x100aadae*/
{
LABEL_51:
v8 = *(_DWORD *)(a1 + 1008); /*0x100aadb0*/
*(_DWORD *)(a1 + 1012) = v8; /*0x100aadb6*/
}
}
else
{
v16 = sub_10178150(a1); /*0x100aadc9*/
v17 = sub_10178120(a1); /*0x100aadd0*/
v43 = sub_10178120(a1: v18); /*0x100aadd7*/
v41 = sub_10178120(a1: v19); /*0x100aade0*/
LOBYTE(v8) = sub_10178120(a1: v20); /*0x100aade4*/
if ( v17 == 67 && v43 == 121 && v41 == 8 && (_BYTE)v8 == 127 ) /*0x100aae0a*/
{
v8 = (sub_10178120(a1) & 0x7F) - 11; /*0x100aae1a*/
switch ( v8 ) /*0x100aae2d*/
{
case 0: /*0x100aae2d*/
v21 = sub_10178120(a1) & 0x7F; /*0x100aae3d*/
v42 = sub_10178120(a1: v22) & 0x7F; /*0x100aae47*/
LOBYTE(v8) = sub_10178120(a1: v23) & 0x7F; /*0x100aae50*/
v44 = v8; /*0x100aae55*/
if ( v16 > 8 ) /*0x100aae59*/
{
v24 = v16 - 8; /*0x100aae5b*/
do /*0x100aae68*/
{
sub_10178120(a1); /*0x100aae62*/
--v24; /*0x100aae67*/
}
while ( v24 != 0 ); /*0x100aae68*/
LOBYTE(v8) = v44; /*0x100aae6a*/
}
if ( v21 != 0 && v21 <= 0x20u ) /*0x100aae7a*/
{
v25 = v21 - 1; /*0x100aae85*/
if ( v42 != 0 ) /*0x100aae8a*/
{
if ( v42 == 1 ) /*0x100aae8d*/
{
*(_BYTE *)(v25 + a1 + 2 * v25 + 8332 + 2) = -1; /*0x100aaeb6*/
LOBYTE(v8) = v25; /*0x100aaeab*/
}
else if ( v42 == 2 ) /*0x100aae90*/
{
*(_BYTE *)(v25 + a1 + 2 * v25 + 8332 + 2) = 0x80; /*0x100aaea1*/
LOBYTE(v8) = v25; /*0x100aae96*/
}
}
else
{
*(_BYTE *)(v25 + a1 + 2 * v25 + 8332 + 2) = v8; /*0x100aaecb*/
}
}
break; /*0x100aaeaa*/
case 21: /*0x100aae2d*/
LOBYTE(v8) = sub_10178120(a1) & 0x7F; /*0x100aaedb*/
*(_BYTE *)(a1 + 3149) = v8; /*0x100aaee0*/
if ( v16 > 6 ) /*0x100aaee6*/
{
v26 = v16 - 6; /*0x100aaeec*/
do /*0x100aaef8*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x100aaef2*/
--v26; /*0x100aaef7*/
}
while ( v26 != 0 ); /*0x100aaef8*/
}
break; /*0x100aaef8*/
case 30: /*0x100aae2d*/
v27 = *(_DWORD *)(a1 + 3064); /*0x100aaf00*/
LOBYTE(v8) = sub_10178120(a1); /*0x100aaf08*/
if ( (unsigned __int8)v8 <= 3u ) /*0x100aaf0f*/
{
*(_DWORD *)(a1 + 4 * (unsigned __int8)v8 + 7252) = v27; /*0x100aaf36*/
if ( v16 > 6 ) /*0x100aaf3d*/
{
v29 = v16 - 6; /*0x100aaf43*/
do /*0x100aaf4e*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x100aaf48*/
--v29; /*0x100aaf4d*/
}
while ( v29 != 0 ); /*0x100aaf4e*/
}
}
else if ( v16 > 6 ) /*0x100aaf14*/
{
v28 = v16 - 6; /*0x100aaf1a*/
do /*0x100aaf28*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x100aaf22*/
--v28; /*0x100aaf27*/
}
while ( v28 != 0 ); /*0x100aaf28*/
}
break; /*0x100aaf28*/
case 31: /*0x100aae2d*/
v30 = sub_10178120(a1); /*0x100aaf5d*/
LOBYTE(v8) = sub_10178120(a1: v31) & 0x7F; /*0x100aaf64*/
*(_WORD *)(a1 + 7268) = (v30 << 7) | (unsigned __int8)v8; /*0x100aaf76*/
if ( v16 > 7 ) /*0x100aaf7d*/
{
v32 = v16 - 7; /*0x100aaf83*/
do /*0x100aaf8e*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x100aaf88*/
--v32; /*0x100aaf8d*/
}
while ( v32 != 0 ); /*0x100aaf8e*/
}
break; /*0x100aaf8e*/
case 32: /*0x100aae2d*/
LOBYTE(v8) = sub_10178120(a1); /*0x100aaf98*/
*(_BYTE *)(a1 + 7270) = v8; /*0x100aafa0*/
if ( v16 > 6 ) /*0x100aafa6*/
{
v33 = v16 - 6; /*0x100aafac*/
do /*0x100aafb8*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x100aafb2*/
--v33; /*0x100aafb7*/
}
while ( v33 != 0 ); /*0x100aafb8*/
}
break; /*0x100aafb8*/
case 34: /*0x100aae2d*/
LOBYTE(v8) = sub_10178120(a1); /*0x100aafc2*/
v34 = v8; /*0x100aafca*/
if ( v16 > 6 ) /*0x100aafcc*/
{
v35 = v16 - 6; /*0x100aafce*/
do /*0x100aafd9*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x100aafd3*/
--v35; /*0x100aafd8*/
}
while ( v35 != 0 ); /*0x100aafd9*/
}
if ( v34 > 0x1Fu ) /*0x100aafde*/
{
if ( v34 >= 0x40u && v34 <= 0x5Fu ) /*0x100ab00f*/
{
v8 = *(_DWORD *)(a1 + 7332); /*0x100ab015*/
if ( v8 != 0 ) /*0x100ab01d*/
*(_BYTE *)(a1 + 7273) = v34; /*0x100ab020*/
else
*(_BYTE *)(a1 + 7273) = -1; /*0x100ab02c*/
}
}
else
{
v8 = *(_DWORD *)(a1 + 7320); /*0x100aafe0*/
if ( v8 != 0 ) /*0x100aafe8*/
*(_BYTE *)(a1 + 7272) = v34; /*0x100aafeb*/
else
*(_BYTE *)(a1 + 7272) = -1; /*0x100aaff7*/
}
break; /*0x100aaff5*/
default:
if ( v16 > 5 ) /*0x100ab03b*/
{
v36 = v16 - 5; /*0x100ab041*/
do /*0x100ab04c*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x100ab046*/
--v36; /*0x100ab04b*/
}
while ( v36 != 0 ); /*0x100ab04c*/
}
break; /*0x100ab04c*/
}
}
else if ( v16 > 4 ) /*0x100ab057*/
{
v37 = v16 - 4; /*0x100ab05d*/
do /*0x100ab068*/
{
LOBYTE(v8) = sub_10178120(a1); /*0x100ab062*/
--v37; /*0x100ab067*/
}
while ( v37 != 0 ); /*0x100ab068*/
}
}
return v8; /*0x100aaa6d*/
default:
goto LABEL_51;
}
}
