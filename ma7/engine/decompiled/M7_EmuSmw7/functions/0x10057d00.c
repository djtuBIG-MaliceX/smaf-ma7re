// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10057D00
// address: 0x10057d00
// end: 0x10057ff1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10057D00@<eax>(unsigned int a1@<eax>, char a2@<cl>)
{
int v2; // ebx
int v3; // esi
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
char v21; // [esp+Fh] [ebp-11h]
unsigned __int8 v22; // [esp+10h] [ebp-10h]
int v23; // [esp+14h] [ebp-Ch]
char v24; // [esp+18h] [ebp-8h] BYREF
char v25; // [esp+19h] [ebp-7h]
char v26; // [esp+1Ah] [ebp-6h]
char v27; // [esp+1Bh] [ebp-5h]
char v28; // [esp+1Ch] [ebp-4h]
char v29; // [esp+1Dh] [ebp-3h]

v2 = a2 & 3; /*0x10057d0d*/
v3 = dword_107EB9B0 + 112 * v2; /*0x10057d15*/
if ( *(_BYTE *)(v3 + 108) != 0 ) /*0x10057d1f*/
{
if ( a1 > *(_DWORD *)(v3 + 104) ) /*0x10057d24*/
return -2; /*0x10057d31*/
}
else if ( a1 > *(_DWORD *)(v3 + 16) ) /*0x10057d35*/
{
return -2; /*0x10057d42*/
}
switch ( *(_BYTE *)(v3 + 58) )
{
case 0:
v6 = *(_DWORD *)v3 >> 1; /*0x10057d61*/
goto LABEL_11; /*0x10057d63*/
case 1:
case 0x42:
case 0x43:
v6 = 2 * *(_DWORD *)v3; /*0x10057d6b*/
goto LABEL_11; /*0x10057d6d*/
case 2:
case 3:
case 0x40:
v6 = *(_DWORD *)v3; /*0x10057d65*/
goto LABEL_11; /*0x10057d67*/
case 0x41:
v6 = 4 * *(_DWORD *)v3; /*0x10057d71*/
LABEL_11:
v24 = -35; /*0x10057d74*/
v26 = -28; /*0x10057d81*/
v27 = -96; /*0x10057d86*/
v28 = -28; /*0x10057d8b*/
v29 = -80; /*0x10057d90*/
*(_DWORD *)(v3 + 36) = 1000 * (a1 / v6) + 1000 * (a1 % v6) / v6; /*0x10057dab*/
v21 = v2 | 0x80; /*0x10057db7*/
v25 = v2 | 0x80; /*0x10057dbb*/
result = sub_10024530(a1: (int)&v24, a2: 6u); /*0x10057dbf*/
if ( result < 0 ) /*0x10057dc9*/
return result; /*0x10057dc9*/
result = sub_101661C0(a1: v2); /*0x10057dd0*/
if ( result < 0 ) /*0x10057dda*/
return result; /*0x10057dda*/
*(_DWORD *)(v3 + 12) = a1; /*0x10057dea*/
v22 = 1 << v2; /*0x10057ded*/
sub_10025610(a1: 1 << v2, a2: 0); /*0x10057df2*/
v23 = 0; /*0x10057e05*/
v7 = (*(_BYTE *)(v3 + 58) & 0x40) != 0 ? 2048 : 1024;
v8 = v7; /*0x10057e1d*/
if ( *(_BYTE *)(v3 + 108) != 0 ) /*0x10057e1f*/
{
if ( *(_DWORD *)(v3 + 104) - a1 <= v7 ) /*0x10057e28*/
{
sub_10024E60(a1: v2, a2: a1 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 104) - a1); /*0x10057e5c*/
v11 = *(_DWORD *)(v3 + 104); /*0x10057e61*/
*(_DWORD *)(v3 + 12) = v11; /*0x10057e67*/
*(_DWORD *)(v3 + 20) = 0; /*0x10057e6c*/
*(_DWORD *)(v3 + 44) = v11 - a1; /*0x10057e73*/
goto LABEL_22; /*0x10057e76*/
}
sub_10024E60(a1: v2, a2: a1 + *(_DWORD *)(v3 + 48), a3: v7); /*0x10057e32*/
sub_10025570(a1: v2, a2: v22, a3: 0); /*0x10057e3e*/
v9 = *(_DWORD *)(v3 + 104); /*0x10057e43*/
v10 = a1 + v8; /*0x10057e46*/
*(_DWORD *)(v3 + 12) = a1 + v8; /*0x10057e4c*/
}
else
{
if ( *(_DWORD *)(v3 + 16) - a1 <= v7 ) /*0x10057e7f*/
{
sub_10024E60(a1: v2, a2: a1 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - a1); /*0x10057ea1*/
sub_10024E60(a1: v2, a2: *(_DWORD *)(v3 + 48), a3: a1 + v8 - *(_DWORD *)(v3 + 16)); /*0x10057eb5*/
*(_DWORD *)(v3 + 12) = a1 + v8 - *(_DWORD *)(v3 + 16); /*0x10057ec6*/
v23 = 1; /*0x10057ec9*/
}
else
{
sub_10024E60(a1: v2, a2: a1 + *(_DWORD *)(v3 + 48), a3: v7); /*0x10057e89*/
*(_DWORD *)(v3 + 12) = a1 + v8; /*0x10057e94*/
}
sub_10025570(a1: v2, a2: v22, a3: 0); /*0x10057ed8*/
v9 = *(_DWORD *)(v3 + 16); /*0x10057edd*/
v10 = *(_DWORD *)(v3 + 12); /*0x10057ee0*/
}
*(_DWORD *)(v3 + 20) = v9 - v10; /*0x10057ee8*/
*(_DWORD *)(v3 + 44) = v8; /*0x10057eeb*/
LABEL_22:
v12 = 0; /*0x10057eee*/
v13 = 0; /*0x10057ef3*/
v14 = v3 + 72; /*0x10057ef5*/
do /*0x10057f10*/
{
if ( *(_BYTE *)(v14 + 4) == 0 ) /*0x10057efc*/
break; /*0x10057efc*/
if ( a1 > *(_DWORD *)v14 ) /*0x10057f00*/
*(_BYTE *)(v3 + 62) = v13 + 1; /*0x10057f06*/
++v13; /*0x10057f09*/
v14 += 8; /*0x10057f0a*/
}
while ( v13 < 4 ); /*0x10057f10*/
if ( v23 == 0 ) /*0x10057f18*/
{
v15 = *(unsigned __int8 *)(v3 + 62); /*0x10057f1a*/
if ( v15 < 4 ) /*0x10057f21*/
{
v16 = v3 + 8 * v15 + 72; /*0x10057f23*/
do /*0x10057f48*/
{
if ( *(_BYTE *)(v16 + 4) == 0 ) /*0x10057f2c*/
break; /*0x10057f2c*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v16 ) /*0x10057f33*/
{
*(_BYTE *)(v3 + 62) = v15 + 1; /*0x10057f39*/
v12 = 1; /*0x10057f3c*/
}
++v15; /*0x10057f41*/
v16 += 8; /*0x10057f42*/
}
while ( v15 < 4 ); /*0x10057f48*/
}
goto LABEL_46; /*0x10057f48*/
}
v17 = *(unsigned __int8 *)(v3 + 62); /*0x10057f4c*/
*(_BYTE *)(v3 + 62) = 0; /*0x10057f50*/
v18 = 0; /*0x10057f54*/
v19 = v3 + 72; /*0x10057f56*/
do /*0x10057f74*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x10057f5d*/
break; /*0x10057f5d*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v19 ) /*0x10057f64*/
*(_BYTE *)(v3 + 62) = v18 + 1; /*0x10057f6a*/
++v18; /*0x10057f6d*/
v19 += 8; /*0x10057f6e*/
}
while ( v18 < 4 ); /*0x10057f74*/
v20 = *(_BYTE *)(v3 + 62); /*0x10057f79*/
if ( v17 >= 4 ) /*0x10057f7c*/
{
if ( v20 == 0 ) /*0x10057f8d*/
goto LABEL_46; /*0x10057f8d*/
}
else if ( v20 == 0 && *(_BYTE *)(v3 + 8 * v17 + 76) != 1 ) /*0x10057f87*/
{
LABEL_46:
v24 = -35; /*0x10057f94*/
v25 = v21; /*0x10057fa4*/
v26 = -28; /*0x10057fa8*/
v27 = -32; /*0x10057fad*/
result = sub_10024530(a1: (int)&v24, a2: 4u); /*0x10057fb2*/
if ( result >= 0 ) /*0x10057fbc*/
{
*(_DWORD *)(v3 + 68) = 1; /*0x10057fc0*/
if ( v12 != 0 ) /*0x10057fc7*/
sub_10023780(a1: 6, a2: *(unsigned __int8 *)(v3 + 56), a3: (CWnd *)5, a4: 0); /*0x10057fd4*/
return 0; /*0x10057fdf*/
}
return result; /*0x10057d26*/
}
v12 = 1; /*0x10057f8f*/
goto LABEL_46; /*0x10057f8f*/
default:
return -1; /*0x10057fe6*/
}
}
