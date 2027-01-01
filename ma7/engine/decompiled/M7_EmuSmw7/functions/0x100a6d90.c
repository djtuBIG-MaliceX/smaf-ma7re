// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A6D90
// address: 0x100a6d90
// end: 0x100a7031
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A6D90@<eax>(_DWORD *a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4, int a5)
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

sub_1010CF90(a1: a2, a2: a1); /*0x100a6d98*/
v6 = sub_1020D680(a1: a3, a2: a4, a3: 0, &a4, a5: &v21); /*0x100a6daf*/
if ( v6 < 0 || a4 != 0 ) /*0x100a6dc5*/
return -16; /*0x100a7027*/
v7 = v6 + 8; /*0x100a6dcd*/
v22 = -65536; /*0x100a6ddb*/
if ( a5 != 2 ) /*0x100a6de3*/
{
v8 = sub_100CE810(a1: v7, a2: a3); /*0x100a6de7*/
v9 = *(unsigned __int8 *)(a3 + v7 - 1) + (*(unsigned __int8 *)(a3 + v7 - 2) << 8); /*0x100a6dfc*/
v22 = v8; /*0x100a6e03*/
if ( v8 != v9 ) /*0x100a6e07*/
return -16; /*0x100a6e07*/
}
v10 = sub_1020D680(a1: a3 + 8, a2: v7 - 8, a3: 1, &a4, a5: &v21); /*0x100a6e21*/
if ( v10 < 5 || a4 != 1 ) /*0x100a6e37*/
return -16; /*0x100a701d*/
v11 = *(_BYTE *)(a3 + 17) & 0xF0; /*0x100a6e42*/
if ( v11 == 0 || v11 == 16 || v11 == 32 )
{
LABEL_18:
a1[3] = 2; /*0x100a6e9d*/
LABEL_19:
a1[8] = a3 + 16; /*0x100a6ea0*/
a1[9] = v10; /*0x100a6ea6*/
v13 = v10 + 16; /*0x100a6ea9*/
if ( *(_BYTE *)(a3 + 17) >= 0x30u ) /*0x100a6eb0*/
{
v14 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x100a6ec7*/
if ( v14 >= 12 && a4 == 2 ) /*0x100a6ed9*/
{
v15 = v13 + 8; /*0x100a6edb*/
a1[10] = v15 + a3; /*0x100a6ee1*/
a1[11] = v14; /*0x100a6ee4*/
v13 = v14 + v15; /*0x100a6ee7*/
}
}
if ( v7 <= v13 + 10 )
{
LABEL_32:
v18 = a5; /*0x100a6f60*/
if ( a5 == 1 ) /*0x100a6f67*/
{
*a1 = a3; /*0x100a6f69*/
a1[1] = v7; /*0x100a6f6b*/
return 0; /*0x100a6f6e*/
}
else
{
if ( a1[3] == 2 ) /*0x100a6f95*/
{
result = sub_100A68A0(a1); /*0x100a6fc3*/
}
else if ( a1[3] == 3 ) /*0x100a6f98*/
{
result = sub_100A6BC0((int)a1); /*0x100a6fbb*/
}
else
{
if ( sub_1010E210(a1) != 0 ) /*0x100a6fa5*/
return -20; /*0x100a6fb2*/
result = sub_100A6CE0((int)a1, a2: v18); /*0x100a6fb4*/
}
if ( result == 0 ) /*0x100a6fcd*/
{
v19 = a1[4] * a1[6]; /*0x100a6fd2*/
if ( v19 > 0x14 ) /*0x100a6fd9*/
{
if ( v19 < 0x200000 ) /*0x100a6fec*/
{
sub_1024AD20(a1); /*0x100a6ffe*/
v20 = v22; /*0x100a7003*/
a1[1] = v7; /*0x100a700b*/
*a1 = a3; /*0x100a700f*/
a1[2] = v20; /*0x100a7011*/
return 0; /*0x100a7014*/
}
else
{
return -23; /*0x100a6ff0*/
}
}
else
{
return -22; /*0x100a6fdd*/
}
}
}
}
else
{
while ( 1 )
{
v16 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x100a6f05*/
if ( v16 < 0 )
return v16 != -1 ? -19 : -16;
v17 = v13 + 8; /*0x100a6f15*/
if ( a4 == 3 ) /*0x100a6f1b*/
{
if ( v21 <= 7 ) /*0x100a6f40*/
{
a1[18 * v21 + 12] = v17 + a3; /*0x100a6f48*/
a1[18 * v21 + 13] = v16; /*0x100a6f53*/
}
}
else if ( a4 == 4 && v21 == 0 ) /*0x100a6f26*/
{
a1[138] = v17 + a3; /*0x100a6f2b*/
a1[139] = v16; /*0x100a6f31*/
}
v13 = v16 + v17; /*0x100a6f57*/
if ( v7 <= v13 + 10 ) /*0x100a6f5e*/
goto LABEL_32; /*0x100a6f5e*/
}
}
}
else
{
if ( v11 == 48 || v11 == 64 || v11 == 80 ) /*0x100a6e5e*/
{
switch ( *(_BYTE *)(a3 + 17) & 0xF ) /*0x100a6e6f*/
{
case 0: /*0x100a6e6f*/
case 1: /*0x100a6e6f*/
goto LABEL_18;
case 2: /*0x100a6e6f*/
case 3: /*0x100a6e6f*/
a1[3] = 3; /*0x100a6e76*/
goto LABEL_19; /*0x100a6e7d*/
case 4: /*0x100a6e6f*/
case 5: /*0x100a6e6f*/
case 6: /*0x100a6e6f*/
case 7: /*0x100a6e6f*/
case 8: /*0x100a6e6f*/
a1[3] = 5; /*0x100a6e7f*/
goto LABEL_19; /*0x100a6e86*/
case 9: /*0x100a6e6f*/
case 0xA: /*0x100a6e6f*/
a1[3] = 7; /*0x100a6e88*/
goto LABEL_19; /*0x100a6e8f*/
default:
return -18;
}
}
return -18; /*0x100a6e91*/
}
return result; /*0x100a6e98*/
}
