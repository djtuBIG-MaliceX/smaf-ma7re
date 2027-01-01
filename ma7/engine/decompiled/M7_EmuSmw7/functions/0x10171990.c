// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171990
// address: 0x10171990
// end: 0x10171af0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10171990(int a1, unsigned int a2, _DWORD *a3)
{
unsigned int v3; // ebp
int v4; // ebx
unsigned int v5; // edi
int v6; // esi
int v7; // eax
int v8; // esi
int v9; // eax
unsigned int v11; // edi
unsigned int v12; // ecx
int v13; // eax
_DWORD *v14; // edx
_BYTE v15[4]; // [esp+10h] [ebp-4h] BYREF

v3 = a2; /*0x10171993*/
v4 = 0; /*0x10171999*/
v5 = 0; /*0x1017199b*/
v6 = 20; /*0x101719a0*/
if ( a2 > 0x1C ) /*0x101719a5*/
{
do /*0x101719f7*/
{
v7 = sub_1020D680(a1: v6 + a1, a2: v3 - v6, a3: 3, a4: &a2, a5: v15); /*0x101719c9*/
if ( v7 < 0 ) /*0x101719d3*/
return -20; /*0x10171a87*/
if ( a2 == 51 && v4 == 0 ) /*0x101719e2*/
{
v4 = v6 + a1 + 8; /*0x101719e8*/
v5 = v7; /*0x101719ec*/
}
v6 += v7 + 8; /*0x101719ee*/
}
while ( v3 > v6 + 8 ); /*0x101719f7*/
if ( v4 != 0 ) /*0x101719fb*/
{
v8 = 0; /*0x10171a01*/
if ( v5 > 8 ) /*0x10171a06*/
{
while ( 1 ) /*0x10171a26*/
{
v9 = sub_1020D680(a1: v4 + v8, a2: v5 - v8, a3: 6, a4: &a2, a5: v15); /*0x10171a26*/
if ( v9 < 4 ) /*0x10171a33*/
return -20; /*0x10171a33*/
if ( a2 == 63 ) /*0x10171a39*/
break; /*0x10171a39*/
v8 += v9 + 8; /*0x10171a3b*/
if ( v5 <= v8 + 8 ) /*0x10171a44*/
return -22; /*0x10171a50*/
}
v11 = *(unsigned __int8 *)(v4 + v8 + 10) + (*(unsigned __int8 *)(v4 + v8 + 9) << 8); /*0x10171a5e*/
v12 = v9 - 3; /*0x10171a60*/
if ( v11 < 0xFA0 ) /*0x10171a69*/
return -20; /*0x10171a69*/
switch ( *(_BYTE *)(v4 + v8 + 8) ) /*0x10171a71*/
{
case 1: /*0x10171a71*/
if ( v12 <= v11 / 0x32 ) /*0x10171abb*/
return -22; /*0x10171abb*/
v13 = 3; /*0x10171abd*/
goto LABEL_24; /*0x10171abd*/
case 0x11: /*0x10171a71*/
if ( v12 <= v11 / 0x32 ) /*0x10171aa6*/
return -22; /*0x10171aa6*/
v13 = 2; /*0x10171aa8*/
goto LABEL_24; /*0x10171aad*/
case 0x20: /*0x10171a71*/
if ( v12 > v11 / 0x64 ) /*0x10171a94*/
{
v13 = 0; /*0x10171a96*/
LABEL_24:
v14 = a3; /*0x10171ac2*/
a3[9] = v4 + v8 + 11; /*0x10171acf*/
v14[11] = v12; /*0x10171ad2*/
v14[10] = v11; /*0x10171ad5*/
v14[4] = v13; /*0x10171ad8*/
return 0; /*0x10171aeb*/
}
break;
default:
return -20; /*0x10171a7b*/
}
}
}
}
return -22; /*0x10171a46*/
}
