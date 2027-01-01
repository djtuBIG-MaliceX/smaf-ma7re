// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BFA20
// address: 0x100bfa20
// end: 0x100bfd3c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_100BFA20(unsigned int a1, char a2)
{
int v2; // ebx
int v4; // esi
int result; // eax
unsigned int v6; // ebp
unsigned int v7; // edx
unsigned int v8; // ebp
int v9; // edx
unsigned int v10; // eax
int v11; // eax
int v12; // ebx
unsigned int v13; // eax
int v14; // edx
unsigned int v15; // eax
int v16; // ecx
unsigned int v17; // edi
unsigned int v18; // eax
int v19; // ecx
char v20; // al
char v21; // [esp+Fh] [ebp-15h]
unsigned __int8 v22; // [esp+10h] [ebp-14h]
int v23; // [esp+14h] [ebp-10h]
char v24; // [esp+18h] [ebp-Ch] BYREF
char v25; // [esp+19h] [ebp-Bh]
char v26; // [esp+1Ah] [ebp-Ah]
char v27; // [esp+1Bh] [ebp-9h]
char v28; // [esp+1Ch] [ebp-8h]
char v29; // [esp+1Dh] [ebp-7h]

v2 = a2 & 3; /*0x100bfa2c*/
v4 = dword_10991500 + 112 * v2; /*0x100bfa37*/
if ( *(_BYTE *)(v4 + 108) != 0 ) /*0x100bfa46*/
{
if ( a1 > *(_DWORD *)(v4 + 104) ) /*0x100bfa4b*/
return -2; /*0x100bfa61*/
}
else if ( a1 > *(_DWORD *)(v4 + 16) ) /*0x100bfa65*/
{
return -2; /*0x100bfa7b*/
}
switch ( *(_BYTE *)(v4 + 58) )
{
case 0:
v6 = *(_DWORD *)v4 >> 1; /*0x100bfa9a*/
goto LABEL_11; /*0x100bfa9c*/
case 1:
case 0x42:
case 0x43:
v6 = 2 * *(_DWORD *)v4; /*0x100bfaa4*/
goto LABEL_11; /*0x100bfaa6*/
case 2:
case 3:
case 0x40:
v6 = *(_DWORD *)v4; /*0x100bfa9e*/
goto LABEL_11; /*0x100bfaa0*/
case 0x41:
v6 = 4 * *(_DWORD *)v4; /*0x100bfaaa*/
LABEL_11:
v24 = -35; /*0x100bfaad*/
v26 = -28; /*0x100bfaba*/
v27 = -96; /*0x100bfabf*/
v28 = -28; /*0x100bfac4*/
v29 = -80; /*0x100bfac9*/
*(_DWORD *)(v4 + 36) = 1000 * (a1 / v6) + 1000 * (a1 % v6) / v6; /*0x100bfae4*/
v21 = v2 | 0x80; /*0x100bfaf0*/
v25 = v2 | 0x80; /*0x100bfaf4*/
result = sub_10096D00(a1: (int)&v24, a2: 6u); /*0x100bfaf8*/
if ( result < 0 ) /*0x100bfb02*/
return result; /*0x100bfb02*/
result = sub_101661C0(a1: v2); /*0x100bfb09*/
if ( result < 0 ) /*0x100bfb13*/
return result; /*0x100bfb13*/
*(_DWORD *)(v4 + 12) = a1; /*0x100bfb23*/
v22 = 1 << v2; /*0x100bfb26*/
sub_10097EF0(a1: 1 << v2, a2: 0); /*0x100bfb2b*/
v23 = 0; /*0x100bfb3e*/
v7 = (*(_BYTE *)(v4 + 58) & 0x40) != 0 ? 2048 : 1024;
v8 = v7; /*0x100bfb56*/
if ( *(_BYTE *)(v4 + 108) != 0 ) /*0x100bfb58*/
{
if ( *(_DWORD *)(v4 + 104) - a1 <= v7 ) /*0x100bfb61*/
{
sub_10097740(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: *(_DWORD *)(v4 + 104) - a1); /*0x100bfb95*/
v11 = *(_DWORD *)(v4 + 104); /*0x100bfb9a*/
*(_DWORD *)(v4 + 12) = v11; /*0x100bfba0*/
*(_DWORD *)(v4 + 20) = 0; /*0x100bfba5*/
*(_DWORD *)(v4 + 44) = v11 - a1; /*0x100bfbac*/
goto LABEL_22; /*0x100bfbaf*/
}
sub_10097740(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: v7); /*0x100bfb6b*/
sub_10097E50(a1: v2, a2: v22, a3: 0); /*0x100bfb77*/
v9 = *(_DWORD *)(v4 + 104); /*0x100bfb7c*/
v10 = a1 + v8; /*0x100bfb7f*/
*(_DWORD *)(v4 + 12) = a1 + v8; /*0x100bfb85*/
}
else
{
if ( *(_DWORD *)(v4 + 16) - a1 <= v7 ) /*0x100bfbb8*/
{
sub_10097740(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: *(_DWORD *)(v4 + 16) - a1); /*0x100bfbda*/
sub_10097740(a1: v2, a2: *(_DWORD *)(v4 + 48), a3: a1 + v8 - *(_DWORD *)(v4 + 16)); /*0x100bfbee*/
*(_DWORD *)(v4 + 12) = a1 + v8 - *(_DWORD *)(v4 + 16); /*0x100bfbff*/
v23 = 1; /*0x100bfc02*/
}
else
{
sub_10097740(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: v7); /*0x100bfbc2*/
*(_DWORD *)(v4 + 12) = a1 + v8; /*0x100bfbcd*/
}
sub_10097E50(a1: v2, a2: v22, a3: 0); /*0x100bfc11*/
v9 = *(_DWORD *)(v4 + 16); /*0x100bfc16*/
v10 = *(_DWORD *)(v4 + 12); /*0x100bfc19*/
}
*(_DWORD *)(v4 + 20) = v9 - v10; /*0x100bfc21*/
*(_DWORD *)(v4 + 44) = v8; /*0x100bfc24*/
LABEL_22:
v12 = 0; /*0x100bfc27*/
v13 = 0; /*0x100bfc2c*/
v14 = v4 + 72; /*0x100bfc2e*/
do /*0x100bfc49*/
{
if ( *(_BYTE *)(v14 + 4) == 0 ) /*0x100bfc35*/
break; /*0x100bfc35*/
if ( a1 > *(_DWORD *)v14 ) /*0x100bfc39*/
*(_BYTE *)(v4 + 62) = v13 + 1; /*0x100bfc3f*/
++v13; /*0x100bfc42*/
v14 += 8; /*0x100bfc43*/
}
while ( v13 < 4 ); /*0x100bfc49*/
if ( v23 == 0 ) /*0x100bfc51*/
{
v15 = *(unsigned __int8 *)(v4 + 62); /*0x100bfc53*/
if ( v15 < 4 ) /*0x100bfc5a*/
{
v16 = v4 + 8 * v15 + 72; /*0x100bfc5c*/
do /*0x100bfc81*/
{
if ( *(_BYTE *)(v16 + 4) == 0 ) /*0x100bfc65*/
break; /*0x100bfc65*/
if ( *(_DWORD *)(v4 + 12) > *(_DWORD *)v16 ) /*0x100bfc6c*/
{
*(_BYTE *)(v4 + 62) = v15 + 1; /*0x100bfc72*/
v12 = 1; /*0x100bfc75*/
}
++v15; /*0x100bfc7a*/
v16 += 8; /*0x100bfc7b*/
}
while ( v15 < 4 ); /*0x100bfc81*/
}
goto LABEL_46; /*0x100bfc81*/
}
v17 = *(unsigned __int8 *)(v4 + 62); /*0x100bfc85*/
*(_BYTE *)(v4 + 62) = 0; /*0x100bfc89*/
v18 = 0; /*0x100bfc8d*/
v19 = v4 + 72; /*0x100bfc8f*/
do /*0x100bfcad*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x100bfc96*/
break; /*0x100bfc96*/
if ( *(_DWORD *)(v4 + 12) > *(_DWORD *)v19 ) /*0x100bfc9d*/
*(_BYTE *)(v4 + 62) = v18 + 1; /*0x100bfca3*/
++v18; /*0x100bfca6*/
v19 += 8; /*0x100bfca7*/
}
while ( v18 < 4 ); /*0x100bfcad*/
v20 = *(_BYTE *)(v4 + 62); /*0x100bfcb2*/
if ( v17 >= 4 ) /*0x100bfcb5*/
{
if ( v20 == 0 ) /*0x100bfcc6*/
goto LABEL_46; /*0x100bfcc6*/
}
else if ( v20 == 0 && *(_BYTE *)(v4 + 8 * v17 + 76) != 1 ) /*0x100bfcc0*/
{
LABEL_46:
v24 = -35; /*0x100bfccd*/
v25 = v21; /*0x100bfcdd*/
v26 = -28; /*0x100bfce1*/
v27 = -32; /*0x100bfce6*/
result = sub_10096D00(a1: (int)&v24, a2: 4u); /*0x100bfceb*/
if ( result >= 0 ) /*0x100bfcf5*/
{
*(_DWORD *)(v4 + 68) = 1; /*0x100bfcf9*/
if ( v12 != 0 ) /*0x100bfd00*/
sub_10095F50(a1: 6, a2: *(unsigned __int8 *)(v4 + 56), a3: (CWnd *)5, a4: 0); /*0x100bfd0d*/
return 0; /*0x100bfd18*/
}
return result; /*0x100bfa4d*/
}
v12 = 1; /*0x100bfcc8*/
goto LABEL_46; /*0x100bfcc8*/
default:
return -1; /*0x100bfd28*/
}
}
