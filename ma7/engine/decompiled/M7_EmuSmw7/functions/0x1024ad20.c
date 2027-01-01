// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024AD20
// address: 0x1024ad20
// end: 0x1024aed6
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1024AD20@<al>(signed int a1@<eax>, _DWORD *a2)
{
_DWORD *v2; // ecx
int v3; // edx
int v4; // ebp
unsigned int v5; // ebx
int v6; // edi
int v7; // esi
int v8; // esi
__int16 v9; // dx
__int16 v10; // cx
__int16 v11; // si
__int16 v12; // dx
unsigned __int16 v13; // cx
unsigned int v14; // esi
char v16; // [esp+3h] [ebp-1Dh]
unsigned int v17; // [esp+4h] [ebp-1Ch]
int v18; // [esp+8h] [ebp-18h]
int v19; // [esp+Ch] [ebp-14h]
int v20; // [esp+10h] [ebp-10h]
signed int v21; // [esp+14h] [ebp-Ch]
int v22; // [esp+18h] [ebp-8h] BYREF
int v23; // [esp+1Ch] [ebp-4h] BYREF

v2 = a2; /*0x1024ad20*/
v3 = a2[3]; /*0x1024ad24*/
if ( v3 != 1 && v3 != 2 ) /*0x1024ad36*/
{
LOBYTE(a1) = a1 & 0xF; /*0x1024ad3c*/
if ( (_BYTE)a1 != 8 && (_BYTE)a1 != 10 ) /*0x1024ad48*/
{
if ( v3 == 3 ) /*0x1024ad53*/
{
v4 = a2[112]; /*0x1024ad55*/
v5 = a2[113]; /*0x1024ad5b*/
}
else if ( v3 == 5 ) /*0x1024ad66*/
{
v4 = a2[130]; /*0x1024ad68*/
v5 = a2[131]; /*0x1024ad6e*/
}
else
{
v4 = a2[148]; /*0x1024ad76*/
v5 = a2[149]; /*0x1024ad7c*/
}
a1 = 0; /*0x1024ad82*/
if ( v4 != 0 && v5 >= 8 ) /*0x1024ad8f*/
{
v6 = 0; /*0x1024ad97*/
v7 = 0; /*0x1024ad99*/
v19 = 0; /*0x1024ad9e*/
v18 = 0; /*0x1024ada2*/
v20 = 0; /*0x1024ada6*/
v21 = 0; /*0x1024adaa*/
v17 = 0; /*0x1024adae*/
v16 = 16; /*0x1024adb2*/
if ( v5 <= 8 ) /*0x1024adb7*/
{
LABEL_23:
if ( v17 < 4 ) /*0x1024ae38*/
{
LABEL_30:
if ( v18 != 0 ) /*0x1024ae9a*/
{
LOBYTE(a1) = v16; /*0x1024ae9c*/
if ( (unsigned __int8)v16 < 0x10u ) /*0x1024aea2*/
{
v2[767] = v19; /*0x1024aea8*/
v2[769] = v18; /*0x1024aeb2*/
v2[768] = v20; /*0x1024aebc*/
v2[770] = v21; /*0x1024aec2*/
*((_BYTE *)v2 + 3084) = v16; /*0x1024aec8*/
}
}
}
else
{
while ( 1 ) /*0x1024ae40*/
{
v9 = *(unsigned __int8 *)(a1 + v6); /*0x1024ae40*/
v10 = *(unsigned __int8 *)(v6 + a1 + 1); /*0x1024ae45*/
v11 = *(unsigned __int8 *)(v6 + a1 + 3); /*0x1024ae4b*/
a1 += 4; /*0x1024ae58*/
v12 = v10 + (v9 << 8); /*0x1024ae5b*/
v13 = v11 + (*(unsigned __int8 *)(v6 + a1 - 2) << 8); /*0x1024ae66*/
v14 = a1 + v13; /*0x1024ae6b*/
if ( v17 < v14 ) /*0x1024ae6f*/
break; /*0x1024ae6f*/
if ( v12 == 17224 && v13 == 1 ) /*0x1024ae7c*/
v16 = *(_BYTE *)(a1 + v6); /*0x1024ae81*/
a1 += v13; /*0x1024ae85*/
if ( v17 < v14 + 4 ) /*0x1024ae8c*/
{
v2 = a2; /*0x1024ae8e*/
LOBYTE(a1) = 0; /*0x1024ae92*/
goto LABEL_30; /*0x1024ae92*/
}
}
}
}
else
{
while ( 1 ) /*0x1024add5*/
{
a1 = sub_1020D680(a1: (_BYTE *)(v7 + v4), a2: v5 - v7, a3: 7, a4: &v22, a5: &v23); /*0x1024add5*/
if ( a1 < 0 ) /*0x1024addf*/
break; /*0x1024addf*/
v8 = v7 + 8; /*0x1024ade9*/
switch ( v22 ) /*0x1024adef*/
{
case '6': /*0x1024adef*/
v6 = v8 + v4; /*0x1024ae1d*/
v17 = a1; /*0x1024ae20*/
break;
case '7': /*0x1024adef*/
if ( v23 == 0 ) /*0x1024ae0a*/
{
v19 = v8 + v4 - 8; /*0x1024ae13*/
v20 = a1 + 8; /*0x1024ae17*/
}
break;
case '8': /*0x1024adef*/
v18 = v8 + v4; /*0x1024adfa*/
v21 = a1; /*0x1024adfe*/
break;
default:
break; /*0x1024adef*/
}
v7 = a1 + v8; /*0x1024ae24*/
if ( v5 <= v7 + 8 ) /*0x1024ae2b*/
{
v2 = a2; /*0x1024ae2d*/
a1 = 0; /*0x1024ae31*/
goto LABEL_23; /*0x1024ae31*/
}
}
}
}
}
}
return a1; /*0x1024aed2*/
}
