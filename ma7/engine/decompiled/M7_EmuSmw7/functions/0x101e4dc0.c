// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E4DC0
// address: 0x101e4dc0
// end: 0x101e5057
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E4DC0@<eax>(_DWORD *a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4, int a5)
{
int v6; // eax
unsigned int v7; // ebp
unsigned __int16 v8; // ax
int v9; // ecx
int v10; // eax
char v11; // cl
int result; // eax
int v13; // esi
int v14; // eax
int v15; // esi
int v16; // eax
int v17; // esi
int v18; // esi
unsigned int v19; // eax
int v20; // edx
unsigned int v21; // [esp+4h] [ebp-8h] BYREF
int v22; // [esp+8h] [ebp-4h]

sub_1010CF90(a1: a2, a2: (int)a1); /*0x101e4dc8*/
v6 = sub_1020D680(a1: a3, a2: a4, a3: 0, &a4, a5: &v21); /*0x101e4ddf*/
if ( v6 < 0 || a4 != 0 ) /*0x101e4df5*/
return -16; /*0x101e504d*/
v7 = v6 + 8; /*0x101e4dfd*/
v22 = -65536; /*0x101e4e0b*/
if ( a5 != 2 ) /*0x101e4e13*/
{
v8 = sub_1020D640(a1: v7, a2: a3); /*0x101e4e17*/
v9 = *(unsigned __int8 *)(a3 + v7 - 1) + (*(unsigned __int8 *)(a3 + v7 - 2) << 8); /*0x101e4e2c*/
v22 = v8; /*0x101e4e33*/
if ( v8 != v9 ) /*0x101e4e37*/
return -16; /*0x101e4e37*/
}
v10 = sub_1020D680(a1: a3 + 8, a2: v7 - 8, a3: 1, &a4, a5: &v21); /*0x101e4e51*/
if ( v10 < 5 || a4 != 1 ) /*0x101e4e67*/
return -16; /*0x101e5043*/
v11 = *(_BYTE *)(a3 + 17) & 0xF0; /*0x101e4e72*/
if ( v11 == 0 || v11 == 16 )
{
LABEL_16:
a1[3] = 2; /*0x101e4ec3*/
LABEL_17:
a1[8] = a3 + 16; /*0x101e4ec6*/
a1[9] = v10; /*0x101e4ecc*/
v13 = v10 + 16; /*0x101e4ecf*/
if ( *(_BYTE *)(a3 + 17) >= 0x30u ) /*0x101e4ed6*/
{
v14 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x101e4eed*/
if ( v14 >= 12 && a4 == 2 ) /*0x101e4eff*/
{
v15 = v13 + 8; /*0x101e4f01*/
a1[10] = v15 + a3; /*0x101e4f07*/
a1[11] = v14; /*0x101e4f0a*/
v13 = v14 + v15; /*0x101e4f0d*/
}
}
if ( v7 <= v13 + 10 )
{
LABEL_30:
v18 = a5; /*0x101e4f86*/
if ( a5 == 1 ) /*0x101e4f8d*/
{
*a1 = a3; /*0x101e4f8f*/
a1[1] = v7; /*0x101e4f91*/
return 0; /*0x101e4f94*/
}
else
{
if ( a1[3] == 2 ) /*0x101e4fbb*/
{
result = sub_101E48D0(a1); /*0x101e4fe9*/
}
else if ( a1[3] == 3 ) /*0x101e4fbe*/
{
result = sub_101E4BF0((int)a1); /*0x101e4fe1*/
}
else
{
if ( sub_1010E210(a1) != 0 ) /*0x101e4fcb*/
return -20; /*0x101e4fd8*/
result = sub_101E4D10((int)a1, a2: v18); /*0x101e4fda*/
}
if ( result == 0 ) /*0x101e4ff3*/
{
v19 = a1[4] * a1[6]; /*0x101e4ff8*/
if ( v19 > 0x14 ) /*0x101e4fff*/
{
if ( v19 < 0x200000 ) /*0x101e5012*/
{
sub_1024AD20(a1); /*0x101e5024*/
v20 = v22; /*0x101e5029*/
a1[1] = v7; /*0x101e5031*/
*a1 = a3; /*0x101e5035*/
a1[2] = v20; /*0x101e5037*/
return 0; /*0x101e503a*/
}
else
{
return -23; /*0x101e5016*/
}
}
else
{
return -22; /*0x101e5003*/
}
}
}
}
else
{
while ( 1 )
{
v16 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x101e4f2b*/
if ( v16 < 0 )
return v16 != -1 ? -19 : -16;
v17 = v13 + 8; /*0x101e4f3b*/
if ( a4 == 3 ) /*0x101e4f41*/
{
if ( v21 <= 7 ) /*0x101e4f66*/
{
a1[18 * v21 + 12] = v17 + a3; /*0x101e4f6e*/
a1[18 * v21 + 13] = v16; /*0x101e4f79*/
}
}
else if ( a4 == 4 && v21 == 0 ) /*0x101e4f4c*/
{
a1[138] = v17 + a3; /*0x101e4f51*/
a1[139] = v16; /*0x101e4f57*/
}
v13 = v16 + v17; /*0x101e4f7d*/
if ( v7 <= v13 + 10 ) /*0x101e4f84*/
goto LABEL_30; /*0x101e4f84*/
}
}
}
else
{
if ( v11 == 48 || v11 == 64 ) /*0x101e4e84*/
{
switch ( *(_BYTE *)(a3 + 17) & 0xF ) /*0x101e4e95*/
{
case 0: /*0x101e4e95*/
case 1: /*0x101e4e95*/
goto LABEL_16;
case 2: /*0x101e4e95*/
case 3: /*0x101e4e95*/
a1[3] = 3; /*0x101e4e9c*/
goto LABEL_17; /*0x101e4ea3*/
case 4: /*0x101e4e95*/
case 5: /*0x101e4e95*/
case 6: /*0x101e4e95*/
case 7: /*0x101e4e95*/
case 8: /*0x101e4e95*/
a1[3] = 5; /*0x101e4ea5*/
goto LABEL_17; /*0x101e4eac*/
case 9: /*0x101e4e95*/
case 0xA: /*0x101e4e95*/
a1[3] = 7; /*0x101e4eae*/
goto LABEL_17; /*0x101e4eb5*/
default:
return -18;
}
}
return -18; /*0x101e4eb7*/
}
return result; /*0x101e4ebe*/
}
