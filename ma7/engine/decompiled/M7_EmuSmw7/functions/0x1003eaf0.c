// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003EAF0
// address: 0x1003eaf0
// end: 0x1003ed91
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003EAF0@<eax>(_DWORD *a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4, int a5)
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

sub_1010CF90(a1: a2, a2: a1); /*0x1003eaf8*/
v6 = sub_1020D680(a1: a3, a2: a4, a3: 0, &a4, a5: &v21); /*0x1003eb0f*/
if ( v6 < 0 || a4 != 0 ) /*0x1003eb25*/
return -16; /*0x1003ed87*/
v7 = v6 + 8; /*0x1003eb2d*/
v22 = -65536; /*0x1003eb3b*/
if ( a5 != 2 ) /*0x1003eb43*/
{
v8 = sub_10067740(a1: v7, a2: a3); /*0x1003eb47*/
v9 = *(unsigned __int8 *)(a3 + v7 - 1) + (*(unsigned __int8 *)(a3 + v7 - 2) << 8); /*0x1003eb5c*/
v22 = v8; /*0x1003eb63*/
if ( v8 != v9 ) /*0x1003eb67*/
return -16; /*0x1003eb67*/
}
v10 = sub_1020D680(a1: a3 + 8, a2: v7 - 8, a3: 1, &a4, a5: &v21); /*0x1003eb81*/
if ( v10 < 5 || a4 != 1 ) /*0x1003eb97*/
return -16; /*0x1003ed7d*/
v11 = *(_BYTE *)(a3 + 17) & 0xF0; /*0x1003eba2*/
if ( v11 == 0 || v11 == 16 || v11 == 32 )
{
LABEL_18:
a1[3] = 2; /*0x1003ebfd*/
LABEL_19:
a1[8] = a3 + 16; /*0x1003ec00*/
a1[9] = v10; /*0x1003ec06*/
v13 = v10 + 16; /*0x1003ec09*/
if ( *(_BYTE *)(a3 + 17) >= 0x30u ) /*0x1003ec10*/
{
v14 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x1003ec27*/
if ( v14 >= 12 && a4 == 2 ) /*0x1003ec39*/
{
v15 = v13 + 8; /*0x1003ec3b*/
a1[10] = v15 + a3; /*0x1003ec41*/
a1[11] = v14; /*0x1003ec44*/
v13 = v14 + v15; /*0x1003ec47*/
}
}
if ( v7 <= v13 + 10 )
{
LABEL_32:
v18 = a5; /*0x1003ecc0*/
if ( a5 == 1 ) /*0x1003ecc7*/
{
*a1 = a3; /*0x1003ecc9*/
a1[1] = v7; /*0x1003eccb*/
return 0; /*0x1003ecce*/
}
else
{
if ( a1[3] == 2 ) /*0x1003ecf5*/
{
result = sub_1003E600(a1); /*0x1003ed23*/
}
else if ( a1[3] == 3 ) /*0x1003ecf8*/
{
result = sub_1003E920((int)a1); /*0x1003ed1b*/
}
else
{
if ( sub_1010E210(a1) != 0 ) /*0x1003ed05*/
return -20; /*0x1003ed12*/
result = sub_1003EA40((int)a1, a2: v18); /*0x1003ed14*/
}
if ( result == 0 ) /*0x1003ed2d*/
{
v19 = a1[4] * a1[6]; /*0x1003ed32*/
if ( v19 > 0x14 ) /*0x1003ed39*/
{
if ( v19 < 0x200000 ) /*0x1003ed4c*/
{
sub_1024AD20(a1); /*0x1003ed5e*/
v20 = v22; /*0x1003ed63*/
a1[1] = v7; /*0x1003ed6b*/
*a1 = a3; /*0x1003ed6f*/
a1[2] = v20; /*0x1003ed71*/
return 0; /*0x1003ed74*/
}
else
{
return -23; /*0x1003ed50*/
}
}
else
{
return -22; /*0x1003ed3d*/
}
}
}
}
else
{
while ( 1 )
{
v16 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x1003ec65*/
if ( v16 < 0 )
return v16 != -1 ? -19 : -16;
v17 = v13 + 8; /*0x1003ec75*/
if ( a4 == 3 ) /*0x1003ec7b*/
{
if ( v21 <= 7 ) /*0x1003eca0*/
{
a1[18 * v21 + 12] = v17 + a3; /*0x1003eca8*/
a1[18 * v21 + 13] = v16; /*0x1003ecb3*/
}
}
else if ( a4 == 4 && v21 == 0 ) /*0x1003ec86*/
{
a1[138] = v17 + a3; /*0x1003ec8b*/
a1[139] = v16; /*0x1003ec91*/
}
v13 = v16 + v17; /*0x1003ecb7*/
if ( v7 <= v13 + 10 ) /*0x1003ecbe*/
goto LABEL_32; /*0x1003ecbe*/
}
}
}
else
{
if ( v11 == 48 || v11 == 64 || v11 == 80 ) /*0x1003ebbe*/
{
switch ( *(_BYTE *)(a3 + 17) & 0xF ) /*0x1003ebcf*/
{
case 0: /*0x1003ebcf*/
case 1: /*0x1003ebcf*/
goto LABEL_18;
case 2: /*0x1003ebcf*/
case 3: /*0x1003ebcf*/
a1[3] = 3; /*0x1003ebd6*/
goto LABEL_19; /*0x1003ebdd*/
case 4: /*0x1003ebcf*/
case 5: /*0x1003ebcf*/
case 6: /*0x1003ebcf*/
case 7: /*0x1003ebcf*/
case 8: /*0x1003ebcf*/
a1[3] = 5; /*0x1003ebdf*/
goto LABEL_19; /*0x1003ebe6*/
case 9: /*0x1003ebcf*/
case 0xA: /*0x1003ebcf*/
a1[3] = 7; /*0x1003ebe8*/
goto LABEL_19; /*0x1003ebef*/
default:
return -18;
}
}
return -18; /*0x1003ebf1*/
}
return result; /*0x1003ebf8*/
}
