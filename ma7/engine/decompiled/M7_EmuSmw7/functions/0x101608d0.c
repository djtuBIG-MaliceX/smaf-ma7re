// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101608D0
// address: 0x101608d0
// end: 0x10160c08
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101608D0(int a1, int a2, int a3, unsigned int a4, int a5)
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

switch ( a1 ) /*0x101608e3*/
{
case 0: /*0x101608e3*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x1016091a*/
goto LABEL_56; /*0x1016091a*/
if ( a5 == 0 ) /*0x10160926*/
goto LABEL_3; /*0x10160926*/
v7 = a4 % 0xC; /*0x10160935*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x1016093b*/
{
*(_DWORD *)v5 = 0; /*0x10160941*/
*(_DWORD *)(v5 + 4) = 0; /*0x10160943*/
*(_DWORD *)(v5 + 8) = 0; /*0x10160946*/
*(_DWORD *)(v5 + 12) = 0; /*0x10160949*/
*(_DWORD *)(v5 + 16) = 0; /*0x1016094c*/
*(_DWORD *)(v5 + 20) = 0; /*0x1016094f*/
*(_WORD *)(v5 + 2 * v7) = 1; /*0x10160952*/
*(_BYTE *)(v5 + 34) = a4; /*0x10160959*/
result = 1 << v7; /*0x10160964*/
}
else
{
result = 0; /*0x10160968*/
++*(_WORD *)(v5 + 2 * v7); /*0x1016096a*/
v8 = 2; /*0x1016096e*/
v9 = (_WORD *)(v5 + 4); /*0x10160973*/
for ( i = 2; i != 0; --i ) /*0x10160976*/
{
if ( *(v9 - 2) != 0 ) /*0x1016097d*/
result |= 1 << (v8 - 2); /*0x10160989*/
if ( *(v9 - 1) != 0 ) /*0x10160990*/
result |= 1 << (v8 - 1); /*0x1016099c*/
if ( *v9 != 0 ) /*0x101609a2*/
result |= 1 << v8; /*0x101609ad*/
if ( v9[1] != 0 ) /*0x101609b4*/
result |= 1 << (v8 + 1); /*0x101609c0*/
if ( v9[2] != 0 ) /*0x101609c7*/
result |= 1 << (v8 + 2); /*0x101609d3*/
if ( v9[3] != 0 ) /*0x101609da*/
result |= 1 << (v8 + 3); /*0x101609e6*/
v9 += 6; /*0x101609e8*/
v8 += 6; /*0x101609eb*/
}
}
break; /*0x10160967*/
case 1: /*0x101608e3*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x101609f9*/
goto LABEL_56; /*0x101609f9*/
v11 = a4 % 0xC; /*0x10160a0c*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x10160a12*/
{
if ( *(_WORD *)(v5 + 2 * v11) == 0 || *(unsigned __int8 *)(v5 + 34) != a4 ) /*0x10160a25*/
goto LABEL_3; /*0x10160a25*/
*(_DWORD *)v5 = 0; /*0x10160a2f*/
*(_DWORD *)(v5 + 4) = 0; /*0x10160a31*/
*(_DWORD *)(v5 + 8) = 0; /*0x10160a34*/
*(_DWORD *)(v5 + 12) = 0; /*0x10160a37*/
*(_DWORD *)(v5 + 16) = 0; /*0x10160a3b*/
*(_DWORD *)(v5 + 20) = 0; /*0x10160a3f*/
*(_BYTE *)(v5 + 34) = 0; /*0x10160a42*/
result = 0; /*0x10160a2b*/
}
else
{
v12 = *(_WORD *)(v5 + 2 * v11); /*0x10160a49*/
if ( v12 == 0 ) /*0x10160a50*/
goto LABEL_3; /*0x10160a50*/
*(_WORD *)(v5 + 2 * v11) = v12 - 1; /*0x10160a57*/
v13 = 2; /*0x10160a5b*/
result = 0; /*0x10160a60*/
v14 = (_WORD *)(v5 + 4); /*0x10160a62*/
for ( j = 2; j != 0; --j ) /*0x10160a65*/
{
if ( *(v14 - 2) != 0 ) /*0x10160a6c*/
result |= 1 << (v13 - 2); /*0x10160a78*/
if ( *(v14 - 1) != 0 ) /*0x10160a7f*/
result |= 1 << (v13 - 1); /*0x10160a8b*/
if ( *v14 != 0 ) /*0x10160a91*/
result |= 1 << v13; /*0x10160a9c*/
if ( v14[1] != 0 ) /*0x10160aa3*/
result |= 1 << (v13 + 1); /*0x10160aaf*/
if ( v14[2] != 0 ) /*0x10160ab6*/
result |= 1 << (v13 + 2); /*0x10160ac2*/
if ( v14[3] != 0 ) /*0x10160ac9*/
result |= 1 << (v13 + 3); /*0x10160ad5*/
v14 += 6; /*0x10160ad7*/
v13 += 6; /*0x10160ada*/
}
}
break; /*0x10160a46*/
case 2: /*0x101608e3*/
*(_BYTE *)(v5 + 32) = a4 >= 0x80; /*0x101608f6*/
goto LABEL_3; /*0x101608f6*/
case 13: /*0x101608e3*/
if ( a4 <= 0x18 ) /*0x10160aeb*/
*(_BYTE *)(v5 + 29) = a4; /*0x10160afa*/
else
*(_BYTE *)(v5 + 29) = 24; /*0x10160aef*/
result = -1; /*0x10160af3*/
break; /*0x10160af7*/
case 14: /*0x101608e3*/
*(_WORD *)(v5 + 24) = (a4 >> 4) & 0x3FF; /*0x10160b2c*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10160b3a*/
break; /*0x10160b40*/
case 15: /*0x101608e3*/
*(_BYTE *)(v5 + 30) = a4 & 0x7F; /*0x10160b47*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10160b54*/
break; /*0x10160b5a*/
case 16: /*0x101608e3*/
case 18: /*0x101608e3*/
*(_DWORD *)v5 = 0; /*0x10160bdc*/
*(_DWORD *)(v5 + 4) = 0; /*0x10160bde*/
*(_DWORD *)(v5 + 8) = 0; /*0x10160be1*/
*(_DWORD *)(v5 + 12) = 0; /*0x10160be4*/
*(_DWORD *)(v5 + 16) = 0; /*0x10160be8*/
*(_DWORD *)(v5 + 20) = 0; /*0x10160bec*/
result = 0; /*0x10160bef*/
break; /*0x10160bf2*/
case 17: /*0x101608e3*/
*(_BYTE *)(v5 + 28) = 64; /*0x10160bf3*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10160c01*/
break; /*0x10160c01*/
case 19: /*0x101608e3*/
*(_BYTE *)(v5 + 33) = 1; /*0x10160902*/
result = -1; /*0x10160906*/
break; /*0x1016090a*/
case 20: /*0x101608e3*/
*(_BYTE *)(v5 + 33) = 0; /*0x1016090d*/
result = -1; /*0x10160911*/
break; /*0x10160915*/
case 21: /*0x101608e3*/
*(_BYTE *)(v5 + 28) = (a4 >> 7) & 0x7F; /*0x10160b0b*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10160b18*/
break; /*0x10160b1e*/
case 23: /*0x101608e3*/
*(_BYTE *)(v5 + 31) = a4 & 0x7F; /*0x10160b83*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10160b90*/
break; /*0x10160b96*/
case 24: /*0x101608e3*/
*(_WORD *)(v5 + 26) = (a4 >> 4) & 0x3FF; /*0x10160b68*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x10160b76*/
break; /*0x10160b7c*/
case 26: /*0x101608e3*/
*(_DWORD *)v5 = 0; /*0x10160b9b*/
*(_DWORD *)(v5 + 4) = 0; /*0x10160b9d*/
*(_DWORD *)(v5 + 8) = 0; /*0x10160ba0*/
*(_DWORD *)(v5 + 12) = 0; /*0x10160ba3*/
*(_DWORD *)(v5 + 16) = 0; /*0x10160ba6*/
*(_DWORD *)(v5 + 20) = 0; /*0x10160ba9*/
*(_WORD *)(v5 + 24) = 512; /*0x10160bb1*/
*(_WORD *)(v5 + 26) = 512; /*0x10160bb5*/
*(_BYTE *)(v5 + 28) = 64; /*0x10160bbb*/
*(_BYTE *)(v5 + 29) = 2; /*0x10160bbe*/
*(_BYTE *)(v5 + 30) = 64; /*0x10160bc2*/
*(_BYTE *)(v5 + 31) = 64; /*0x10160bc5*/
*(_BYTE *)(v5 + 32) = 0; /*0x10160bc8*/
*(_BYTE *)(v5 + 33) = 0; /*0x10160bcb*/
*(_BYTE *)(v5 + 34) = 0; /*0x10160bce*/
LABEL_56:
result = -1; /*0x10160bd1*/
break; /*0x10160bd9*/
default:
LABEL_3:
result = -1; /*0x101608f9*/
break; /*0x101608ff*/
}
return result; /*0x101608f9*/
}
