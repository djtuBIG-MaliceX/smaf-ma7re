// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AD890
// address: 0x100ad890
// end: 0x100adb63
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_100AD890(int a1)
{
_DWORD *result; // eax
int v2; // edi
unsigned int v3; // ecx
_DWORD *v4; // edx
unsigned int v5; // ebp
unsigned __int8 *v6; // edi
unsigned int v7; // eax
int v8; // ebx
int v9; // eax
_DWORD *v10; // eax
_DWORD *v11; // esi
unsigned int v12; // ebp
unsigned int v13; // ebp
unsigned __int8 *v14; // esi
unsigned int v15; // eax
int v16; // edx
int v17; // edi
int v18; // ecx
int v19; // edx
unsigned __int8 v20; // al
unsigned int v21; // eax
unsigned __int8 v22; // cl
int v23; // edx
_DWORD *v24; // ebx
_DWORD *v25; // [esp+10h] [ebp-18h]
int v26; // [esp+14h] [ebp-14h]
int v27; // [esp+14h] [ebp-14h]
unsigned int v28; // [esp+18h] [ebp-10h]
_DWORD *v29; // [esp+1Ch] [ebp-Ch]
unsigned int v30; // [esp+20h] [ebp-8h]
unsigned int v31; // [esp+24h] [ebp-4h]

result = (_DWORD *)a1; /*0x100ad893*/
v2 = a1 + 3100; /*0x100ad89b*/
v3 = 0; /*0x100ad8a1*/
v4 = (_DWORD *)(a1 + 128); /*0x100ad8a3*/
v25 = (_DWORD *)(a1 + 3100); /*0x100ad8a9*/
v28 = 0; /*0x100ad8ad*/
v29 = (_DWORD *)(a1 + 128); /*0x100ad8b1*/
do
{
v5 = 0; /*0x100ad8b8*/
if ( *(v4 - 17) != 0 && *v4 > *(_DWORD *)(v2 + 44) )
{
v6 = (unsigned __int8 *)*(v4 - 11); /*0x100ad8d0*/
v30 = *(v4 - 10); /*0x100ad8d3*/
v7 = *v6; /*0x100ad8d9*/
v26 = 0; /*0x100ad8dd*/
if ( (unsigned __int8)v7 < 0x80u ) /*0x100ad8e1*/
{
v8 = 1; /*0x100ad8fe*/
}
else
{
v7 = (v6[1] & 0x7F) + (((v7 & 0x7F) + 1) << 7); /*0x100ad8f2*/
v8 = 2; /*0x100ad8f4*/
}
v31 = v7; /*0x100ad90a*/
if ( v7 < *(_DWORD *)(a1 + 3144) )
{
while ( v5 < v30 )
{
v26 += v31; /*0x100ad938*/
v5 += sub_100A7A20(a1: v3, a2: (int)v25, a3: &v6[v8 + v5]) + v8; /*0x100ad944*/
if ( v5 >= v30
|| ((unsigned __int8)(v9 = v6[v5]) < 0x80u
? (v8 = 1)
: (v8 = 2, v9 = (v6[v5 + 1] & 0x7F) + (((v9 & 0x7F) + 1) << 7)),
v31 = v9,
(unsigned int)(v26 + v9) >= *(_DWORD *)(a1 + 3144)) )
{
v4 = v29; /*0x100ad989*/
v3 = v28; /*0x100ad98d*/
break; /*0x100ad98d*/
}
v4 = v29; /*0x100ad916*/
v3 = v28; /*0x100ad91a*/
}
}
v10 = (_DWORD *)(a1 + 3100); /*0x100ad991*/
v11 = *(_DWORD **)(a1 + 3104); /*0x100ad995*/
v12 = v8 + v5; /*0x100ad998*/
if ( v11 != nullptr ) /*0x100ad99c*/
*(_DWORD *)(a1 + 3104) = v11[8]; /*0x100ad9a1*/
if ( v12 < v30 ) /*0x100ad9a8*/
{
*v11 = v26 + v31; /*0x100ad9cd*/
v11[5] = v6; /*0x100ad9cf*/
v11[6] = v12; /*0x100ad9d2*/
v11[7] = v3; /*0x100ad9d5*/
sub_100A7D00(a1: v11, a2: (int)v25); /*0x100ad9d8*/
v10 = (_DWORD *)(a1 + 3100); /*0x100ad9dd*/
}
else
{
*v11 = *v4; /*0x100ad9ac*/
v11[5] = v6; /*0x100ad9ae*/
v11[6] = v12; /*0x100ad9b1*/
v11[7] = v3; /*0x100ad9b4*/
v11[1] = 255; /*0x100ad9b7*/
}
sub_1003F550(result: v10, a2: v11); /*0x100ad9e6*/
v4 = v29; /*0x100ad9eb*/
v3 = v28; /*0x100ad9ef*/
result = (_DWORD *)a1; /*0x100ad9f3*/
v2 = a1 + 3100; /*0x100ad9f7*/
}
++v3; /*0x100ad9fb*/
v4 += 18; /*0x100ad9fc*/
v28 = v3; /*0x100ada02*/
v29 = v4; /*0x100ada06*/
}
while ( v3 < 5 );
if ( result[141] != 0 ) /*0x100ada18*/
{
v13 = *(_DWORD *)(v2 + 44); /*0x100ada1e*/
if ( result[158] > v13 ) /*0x100ada27*/
{
v14 = (unsigned __int8 *)result[147]; /*0x100ada2d*/
v15 = *v14; /*0x100ada35*/
v16 = 0; /*0x100ada37*/
v27 = 0; /*0x100ada3b*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x100ada3f*/
{
v17 = 1; /*0x100ada5c*/
}
else
{
v17 = 2; /*0x100ada4d*/
v15 = (v14[1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x100ada55*/
}
if ( v15 < v13 ) /*0x100ada63*/
{
while ( 1 ) /*0x100ada74*/
{
v18 = v15 + v27; /*0x100ada74*/
v19 = v17 + v16; /*0x100ada76*/
v20 = v14[v19]; /*0x100ada78*/
v27 = v18; /*0x100ada7d*/
if ( v20 == 0 ) /*0x100ada81*/
break; /*0x100ada81*/
if ( v20 == 0xFF ) /*0x100ada85*/
{
if ( v14[v19 + 1] != 0xF0 ) /*0x100ada9f*/
goto LABEL_36; /*0x100ada9f*/
v21 = v14[v19 + 2] + 3; /*0x100adaa6*/
}
else
{
v21 = (v14[v19 + 1] & 0x80 | 0x100u) >> 7; /*0x100ada96*/
}
LABEL_40:
v16 = v21 + v19; /*0x100adadb*/
v15 = v14[v16]; /*0x100adadf*/
if ( (unsigned __int8)v15 < 0x80u ) /*0x100adae4*/
{
v17 = 1; /*0x100adb02*/
}
else
{
v17 = 2; /*0x100adaf3*/
v15 = (v14[v16 + 1] & 0x7F) + (((v15 & 0x7F) + 1) << 7); /*0x100adafb*/
}
if ( v15 + v27 >= *(_DWORD *)(a1 + 3144) ) /*0x100adb14*/
goto LABEL_44; /*0x100adb14*/
}
if ( (v14[v19 + 1] & 0x30) == 0x30 ) /*0x100adab5*/
{
v21 = 3; /*0x100adac1*/
if ( v14[v19 + 1] == 55 ) /*0x100adac6*/
{
v22 = v14[v19 + 2]; /*0x100adac8*/
if ( v22 < 0x80u ) /*0x100adacf*/
*(_BYTE *)(a1 + 9116) = v22; /*0x100adad5*/
}
goto LABEL_40; /*0x100adad5*/
}
LABEL_36:
v21 = 2; /*0x100adab7*/
goto LABEL_40; /*0x100adabc*/
}
LABEL_44:
v23 = v17 + v16; /*0x100adb1a*/
v24 = *(_DWORD **)(a1 + 3104); /*0x100adb20*/
if ( v24 != nullptr ) /*0x100adb25*/
*(_DWORD *)(a1 + 3104) = v24[8]; /*0x100adb2a*/
*v24 = v27 + v15; /*0x100adb33*/
v24[5] = v14; /*0x100adb37*/
v24[6] = v23; /*0x100adb3a*/
v24[7] = 7; /*0x100adb3d*/
sub_100A8180(a1: v24, a2: (int)v25); /*0x100adb44*/
return sub_1003F550(result: v25, a2: v24); /*0x100adb56*/
}
}
return result; /*0x100adb4d*/
}
