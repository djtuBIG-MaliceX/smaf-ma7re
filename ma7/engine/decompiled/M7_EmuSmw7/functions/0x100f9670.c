// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F9670
// address: 0x100f9670
// end: 0x100f99a8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F9670(int a1, int a2, int a3, unsigned int a4, int a5)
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

switch ( a1 ) /*0x100f9683*/
{
case 0: /*0x100f9683*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x100f96ba*/
goto LABEL_56; /*0x100f96ba*/
if ( a5 == 0 ) /*0x100f96c6*/
goto LABEL_3; /*0x100f96c6*/
v7 = a4 % 0xC; /*0x100f96d5*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x100f96db*/
{
*(_DWORD *)v5 = 0; /*0x100f96e1*/
*(_DWORD *)(v5 + 4) = 0; /*0x100f96e3*/
*(_DWORD *)(v5 + 8) = 0; /*0x100f96e6*/
*(_DWORD *)(v5 + 12) = 0; /*0x100f96e9*/
*(_DWORD *)(v5 + 16) = 0; /*0x100f96ec*/
*(_DWORD *)(v5 + 20) = 0; /*0x100f96ef*/
*(_WORD *)(v5 + 2 * v7) = 1; /*0x100f96f2*/
*(_BYTE *)(v5 + 34) = a4; /*0x100f96f9*/
result = 1 << v7; /*0x100f9704*/
}
else
{
result = 0; /*0x100f9708*/
++*(_WORD *)(v5 + 2 * v7); /*0x100f970a*/
v8 = 2; /*0x100f970e*/
v9 = (_WORD *)(v5 + 4); /*0x100f9713*/
for ( i = 2; i != 0; --i ) /*0x100f9716*/
{
if ( *(v9 - 2) != 0 ) /*0x100f971d*/
result |= 1 << (v8 - 2); /*0x100f9729*/
if ( *(v9 - 1) != 0 ) /*0x100f9730*/
result |= 1 << (v8 - 1); /*0x100f973c*/
if ( *v9 != 0 ) /*0x100f9742*/
result |= 1 << v8; /*0x100f974d*/
if ( v9[1] != 0 ) /*0x100f9754*/
result |= 1 << (v8 + 1); /*0x100f9760*/
if ( v9[2] != 0 ) /*0x100f9767*/
result |= 1 << (v8 + 2); /*0x100f9773*/
if ( v9[3] != 0 ) /*0x100f977a*/
result |= 1 << (v8 + 3); /*0x100f9786*/
v9 += 6; /*0x100f9788*/
v8 += 6; /*0x100f978b*/
}
}
break; /*0x100f9707*/
case 1: /*0x100f9683*/
if ( *(_BYTE *)(v5 + 32) == 1 ) /*0x100f9799*/
goto LABEL_56; /*0x100f9799*/
v11 = a4 % 0xC; /*0x100f97ac*/
if ( *(_BYTE *)(v5 + 33) == 1 ) /*0x100f97b2*/
{
if ( *(_WORD *)(v5 + 2 * v11) == 0 || *(unsigned __int8 *)(v5 + 34) != a4 ) /*0x100f97c5*/
goto LABEL_3; /*0x100f97c5*/
*(_DWORD *)v5 = 0; /*0x100f97cf*/
*(_DWORD *)(v5 + 4) = 0; /*0x100f97d1*/
*(_DWORD *)(v5 + 8) = 0; /*0x100f97d4*/
*(_DWORD *)(v5 + 12) = 0; /*0x100f97d7*/
*(_DWORD *)(v5 + 16) = 0; /*0x100f97db*/
*(_DWORD *)(v5 + 20) = 0; /*0x100f97df*/
*(_BYTE *)(v5 + 34) = 0; /*0x100f97e2*/
result = 0; /*0x100f97cb*/
}
else
{
v12 = *(_WORD *)(v5 + 2 * v11); /*0x100f97e9*/
if ( v12 == 0 ) /*0x100f97f0*/
goto LABEL_3; /*0x100f97f0*/
*(_WORD *)(v5 + 2 * v11) = v12 - 1; /*0x100f97f7*/
v13 = 2; /*0x100f97fb*/
result = 0; /*0x100f9800*/
v14 = (_WORD *)(v5 + 4); /*0x100f9802*/
for ( j = 2; j != 0; --j ) /*0x100f9805*/
{
if ( *(v14 - 2) != 0 ) /*0x100f980c*/
result |= 1 << (v13 - 2); /*0x100f9818*/
if ( *(v14 - 1) != 0 ) /*0x100f981f*/
result |= 1 << (v13 - 1); /*0x100f982b*/
if ( *v14 != 0 ) /*0x100f9831*/
result |= 1 << v13; /*0x100f983c*/
if ( v14[1] != 0 ) /*0x100f9843*/
result |= 1 << (v13 + 1); /*0x100f984f*/
if ( v14[2] != 0 ) /*0x100f9856*/
result |= 1 << (v13 + 2); /*0x100f9862*/
if ( v14[3] != 0 ) /*0x100f9869*/
result |= 1 << (v13 + 3); /*0x100f9875*/
v14 += 6; /*0x100f9877*/
v13 += 6; /*0x100f987a*/
}
}
break; /*0x100f97e6*/
case 2: /*0x100f9683*/
*(_BYTE *)(v5 + 32) = a4 >= 0x80; /*0x100f9696*/
goto LABEL_3; /*0x100f9696*/
case 13: /*0x100f9683*/
if ( a4 <= 0x18 ) /*0x100f988b*/
*(_BYTE *)(v5 + 29) = a4; /*0x100f989a*/
else
*(_BYTE *)(v5 + 29) = 24; /*0x100f988f*/
result = -1; /*0x100f9893*/
break; /*0x100f9897*/
case 14: /*0x100f9683*/
*(_WORD *)(v5 + 24) = (a4 >> 4) & 0x3FF; /*0x100f98cc*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x100f98da*/
break; /*0x100f98e0*/
case 15: /*0x100f9683*/
*(_BYTE *)(v5 + 30) = a4 & 0x7F; /*0x100f98e7*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x100f98f4*/
break; /*0x100f98fa*/
case 16: /*0x100f9683*/
case 18: /*0x100f9683*/
*(_DWORD *)v5 = 0; /*0x100f997c*/
*(_DWORD *)(v5 + 4) = 0; /*0x100f997e*/
*(_DWORD *)(v5 + 8) = 0; /*0x100f9981*/
*(_DWORD *)(v5 + 12) = 0; /*0x100f9984*/
*(_DWORD *)(v5 + 16) = 0; /*0x100f9988*/
*(_DWORD *)(v5 + 20) = 0; /*0x100f998c*/
result = 0; /*0x100f998f*/
break; /*0x100f9992*/
case 17: /*0x100f9683*/
*(_BYTE *)(v5 + 28) = 64; /*0x100f9993*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x100f99a1*/
break; /*0x100f99a1*/
case 19: /*0x100f9683*/
*(_BYTE *)(v5 + 33) = 1; /*0x100f96a2*/
result = -1; /*0x100f96a6*/
break; /*0x100f96aa*/
case 20: /*0x100f9683*/
*(_BYTE *)(v5 + 33) = 0; /*0x100f96ad*/
result = -1; /*0x100f96b1*/
break; /*0x100f96b5*/
case 21: /*0x100f9683*/
*(_BYTE *)(v5 + 28) = (a4 >> 7) & 0x7F; /*0x100f98ab*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x100f98b8*/
break; /*0x100f98be*/
case 23: /*0x100f9683*/
*(_BYTE *)(v5 + 31) = a4 & 0x7F; /*0x100f9923*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x100f9930*/
break; /*0x100f9936*/
case 24: /*0x100f9683*/
*(_WORD *)(v5 + 26) = (a4 >> 4) & 0x3FF; /*0x100f9908*/
result = (unsigned __int16)sub_1001FBD0(this: v5) | 0x8000; /*0x100f9916*/
break; /*0x100f991c*/
case 26: /*0x100f9683*/
*(_DWORD *)v5 = 0; /*0x100f993b*/
*(_DWORD *)(v5 + 4) = 0; /*0x100f993d*/
*(_DWORD *)(v5 + 8) = 0; /*0x100f9940*/
*(_DWORD *)(v5 + 12) = 0; /*0x100f9943*/
*(_DWORD *)(v5 + 16) = 0; /*0x100f9946*/
*(_DWORD *)(v5 + 20) = 0; /*0x100f9949*/
*(_WORD *)(v5 + 24) = 512; /*0x100f9951*/
*(_WORD *)(v5 + 26) = 512; /*0x100f9955*/
*(_BYTE *)(v5 + 28) = 64; /*0x100f995b*/
*(_BYTE *)(v5 + 29) = 2; /*0x100f995e*/
*(_BYTE *)(v5 + 30) = 64; /*0x100f9962*/
*(_BYTE *)(v5 + 31) = 64; /*0x100f9965*/
*(_BYTE *)(v5 + 32) = 0; /*0x100f9968*/
*(_BYTE *)(v5 + 33) = 0; /*0x100f996b*/
*(_BYTE *)(v5 + 34) = 0; /*0x100f996e*/
LABEL_56:
result = -1; /*0x100f9971*/
break; /*0x100f9979*/
default:
LABEL_3:
result = -1; /*0x100f9699*/
break; /*0x100f969f*/
}
return result; /*0x100f9699*/
}
