// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FE800
// address: 0x101fe800
// end: 0x101feb1c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_101FE800(unsigned int a1, char a2)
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
int v22; // [esp+14h] [ebp-10h]
char v23; // [esp+18h] [ebp-Ch] BYREF
char v24; // [esp+19h] [ebp-Bh]
char v25; // [esp+1Ah] [ebp-Ah]
char v26; // [esp+1Bh] [ebp-9h]
char v27; // [esp+1Ch] [ebp-8h]
char v28; // [esp+1Dh] [ebp-7h]

v2 = a2 & 3; /*0x101fe80c*/
v4 = dword_10A6C2F0 + 112 * v2; /*0x101fe817*/
if ( *(_BYTE *)(v4 + 108) != 0 ) /*0x101fe826*/
{
if ( a1 > *(_DWORD *)(v4 + 104) ) /*0x101fe82b*/
return -2; /*0x101fe841*/
}
else if ( a1 > *(_DWORD *)(v4 + 16) ) /*0x101fe845*/
{
return -2; /*0x101fe85b*/
}
switch ( *(_BYTE *)(v4 + 58) )
{
case 0:
v6 = *(_DWORD *)v4 >> 1; /*0x101fe87a*/
goto LABEL_11; /*0x101fe87c*/
case 1:
case 0x42:
case 0x43:
v6 = 2 * *(_DWORD *)v4; /*0x101fe884*/
goto LABEL_11; /*0x101fe886*/
case 2:
case 3:
case 0x40:
v6 = *(_DWORD *)v4; /*0x101fe87e*/
goto LABEL_11; /*0x101fe880*/
case 0x41:
v6 = 4 * *(_DWORD *)v4; /*0x101fe88a*/
LABEL_11:
v23 = -35; /*0x101fe88d*/
v25 = -28; /*0x101fe89a*/
v26 = -96; /*0x101fe89f*/
v27 = -28; /*0x101fe8a4*/
v28 = -80; /*0x101fe8a9*/
*(_DWORD *)(v4 + 36) = 1000 * (a1 / v6) + 1000 * (a1 % v6) / v6; /*0x101fe8c4*/
v21 = v2 | 0x80; /*0x101fe8d0*/
v24 = v2 | 0x80; /*0x101fe8d4*/
result = sub_101CC8D0(a1: (int)&v23, a2: 6u); /*0x101fe8d8*/
if ( result < 0 ) /*0x101fe8e2*/
return result; /*0x101fe8e2*/
result = sub_101661C0(a1: v2); /*0x101fe8e9*/
if ( result < 0 ) /*0x101fe8f3*/
return result; /*0x101fe8f3*/
*(_DWORD *)(v4 + 12) = a1; /*0x101fe903*/
sub_101CDAD0(); /*0x101fe90b*/
v22 = 0; /*0x101fe91e*/
v7 = (*(_BYTE *)(v4 + 58) & 0x40) != 0 ? 2048 : 1024;
v8 = v7; /*0x101fe936*/
if ( *(_BYTE *)(v4 + 108) != 0 ) /*0x101fe938*/
{
if ( *(_DWORD *)(v4 + 104) - a1 <= v7 ) /*0x101fe941*/
{
sub_101CD310(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: *(_DWORD *)(v4 + 104) - a1); /*0x101fe975*/
v11 = *(_DWORD *)(v4 + 104); /*0x101fe97a*/
*(_DWORD *)(v4 + 12) = v11; /*0x101fe980*/
*(_DWORD *)(v4 + 20) = 0; /*0x101fe985*/
*(_DWORD *)(v4 + 44) = v11 - a1; /*0x101fe98c*/
goto LABEL_22; /*0x101fe98f*/
}
sub_101CD310(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: v7); /*0x101fe94b*/
sub_101CDA30(); /*0x101fe957*/
v9 = *(_DWORD *)(v4 + 104); /*0x101fe95c*/
v10 = a1 + v8; /*0x101fe95f*/
*(_DWORD *)(v4 + 12) = a1 + v8; /*0x101fe965*/
}
else
{
if ( *(_DWORD *)(v4 + 16) - a1 <= v7 ) /*0x101fe998*/
{
sub_101CD310(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: *(_DWORD *)(v4 + 16) - a1); /*0x101fe9ba*/
sub_101CD310(a1: v2, a2: *(_DWORD *)(v4 + 48), a3: a1 + v8 - *(_DWORD *)(v4 + 16)); /*0x101fe9ce*/
*(_DWORD *)(v4 + 12) = a1 + v8 - *(_DWORD *)(v4 + 16); /*0x101fe9df*/
v22 = 1; /*0x101fe9e2*/
}
else
{
sub_101CD310(a1: v2, a2: a1 + *(_DWORD *)(v4 + 48), a3: v7); /*0x101fe9a2*/
*(_DWORD *)(v4 + 12) = a1 + v8; /*0x101fe9ad*/
}
sub_101CDA30(); /*0x101fe9f1*/
v9 = *(_DWORD *)(v4 + 16); /*0x101fe9f6*/
v10 = *(_DWORD *)(v4 + 12); /*0x101fe9f9*/
}
*(_DWORD *)(v4 + 20) = v9 - v10; /*0x101fea01*/
*(_DWORD *)(v4 + 44) = v8; /*0x101fea04*/
LABEL_22:
v12 = 0; /*0x101fea07*/
v13 = 0; /*0x101fea0c*/
v14 = v4 + 72; /*0x101fea0e*/
do /*0x101fea29*/
{
if ( *(_BYTE *)(v14 + 4) == 0 ) /*0x101fea15*/
break; /*0x101fea15*/
if ( a1 > *(_DWORD *)v14 ) /*0x101fea19*/
*(_BYTE *)(v4 + 62) = v13 + 1; /*0x101fea1f*/
++v13; /*0x101fea22*/
v14 += 8; /*0x101fea23*/
}
while ( v13 < 4 ); /*0x101fea29*/
if ( v22 == 0 ) /*0x101fea31*/
{
v15 = *(unsigned __int8 *)(v4 + 62); /*0x101fea33*/
if ( v15 < 4 ) /*0x101fea3a*/
{
v16 = v4 + 8 * v15 + 72; /*0x101fea3c*/
do /*0x101fea61*/
{
if ( *(_BYTE *)(v16 + 4) == 0 ) /*0x101fea45*/
break; /*0x101fea45*/
if ( *(_DWORD *)(v4 + 12) > *(_DWORD *)v16 ) /*0x101fea4c*/
{
*(_BYTE *)(v4 + 62) = v15 + 1; /*0x101fea52*/
v12 = 1; /*0x101fea55*/
}
++v15; /*0x101fea5a*/
v16 += 8; /*0x101fea5b*/
}
while ( v15 < 4 ); /*0x101fea61*/
}
goto LABEL_46; /*0x101fea61*/
}
v17 = *(unsigned __int8 *)(v4 + 62); /*0x101fea65*/
*(_BYTE *)(v4 + 62) = 0; /*0x101fea69*/
v18 = 0; /*0x101fea6d*/
v19 = v4 + 72; /*0x101fea6f*/
do /*0x101fea8d*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x101fea76*/
break; /*0x101fea76*/
if ( *(_DWORD *)(v4 + 12) > *(_DWORD *)v19 ) /*0x101fea7d*/
*(_BYTE *)(v4 + 62) = v18 + 1; /*0x101fea83*/
++v18; /*0x101fea86*/
v19 += 8; /*0x101fea87*/
}
while ( v18 < 4 ); /*0x101fea8d*/
v20 = *(_BYTE *)(v4 + 62); /*0x101fea92*/
if ( v17 >= 4 ) /*0x101fea95*/
{
if ( v20 == 0 ) /*0x101feaa6*/
goto LABEL_46; /*0x101feaa6*/
}
else if ( v20 == 0 && *(_BYTE *)(v4 + 8 * v17 + 76) != 1 ) /*0x101feaa0*/
{
LABEL_46:
v23 = -35; /*0x101feaad*/
v24 = v21; /*0x101feabd*/
v25 = -28; /*0x101feac1*/
v26 = -32; /*0x101feac6*/
result = sub_101CC8D0(a1: (int)&v23, a2: 4u); /*0x101feacb*/
if ( result >= 0 ) /*0x101fead5*/
{
*(_DWORD *)(v4 + 68) = 1; /*0x101fead9*/
if ( v12 != 0 ) /*0x101feae0*/
sub_101CBB20(a1: 6, a2: *(unsigned __int8 *)(v4 + 56), a3: (CWnd *)5, a4: 0); /*0x101feaed*/
return 0; /*0x101feaf8*/
}
return result; /*0x101fe82d*/
}
v12 = 1; /*0x101feaa8*/
goto LABEL_46; /*0x101feaa8*/
default:
return -1; /*0x101feb08*/
}
}
