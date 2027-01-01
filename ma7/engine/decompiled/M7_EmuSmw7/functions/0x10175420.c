// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175420
// address: 0x10175420
// end: 0x101756c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10175420@<eax>(_DWORD *a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4, int a5)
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

sub_1010CF90(a1: a2, a2: (int)a1); /*0x10175428*/
v6 = sub_1020D680(a1: a3, a2: a4, a3: 0, &a4, a5: &v21); /*0x1017543f*/
if ( v6 < 0 || a4 != 0 ) /*0x10175455*/
return -16; /*0x101756b7*/
v7 = v6 + 8; /*0x1017545d*/
v22 = -65536; /*0x1017546b*/
if ( a5 != 2 ) /*0x10175473*/
{
v8 = sub_1019CE20(a1: v7, a2: a3); /*0x10175477*/
v9 = *(unsigned __int8 *)(a3 + v7 - 1) + (*(unsigned __int8 *)(a3 + v7 - 2) << 8); /*0x1017548c*/
v22 = v8; /*0x10175493*/
if ( v8 != v9 ) /*0x10175497*/
return -16; /*0x10175497*/
}
v10 = sub_1020D680(a1: a3 + 8, a2: v7 - 8, a3: 1, &a4, a5: &v21); /*0x101754b1*/
if ( v10 < 5 || a4 != 1 ) /*0x101754c7*/
return -16; /*0x101756ad*/
v11 = *(_BYTE *)(a3 + 17) & 0xF0; /*0x101754d2*/
if ( v11 == 0 || v11 == 16 || v11 == 32 )
{
LABEL_18:
a1[3] = 2; /*0x1017552d*/
LABEL_19:
a1[8] = a3 + 16; /*0x10175530*/
a1[9] = v10; /*0x10175536*/
v13 = v10 + 16; /*0x10175539*/
if ( *(_BYTE *)(a3 + 17) >= 0x30u ) /*0x10175540*/
{
v14 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x10175557*/
if ( v14 >= 12 && a4 == 2 ) /*0x10175569*/
{
v15 = v13 + 8; /*0x1017556b*/
a1[10] = v15 + a3; /*0x10175571*/
a1[11] = v14; /*0x10175574*/
v13 = v14 + v15; /*0x10175577*/
}
}
if ( v7 <= v13 + 10 )
{
LABEL_32:
v18 = a5; /*0x101755f0*/
if ( a5 == 1 ) /*0x101755f7*/
{
*a1 = a3; /*0x101755f9*/
a1[1] = v7; /*0x101755fb*/
return 0; /*0x101755fe*/
}
else
{
if ( a1[3] == 2 ) /*0x10175625*/
{
result = sub_10174F30(a1); /*0x10175653*/
}
else if ( a1[3] == 3 ) /*0x10175628*/
{
result = sub_10175250((int)a1); /*0x1017564b*/
}
else
{
if ( sub_1010E210(a1) != 0 ) /*0x10175635*/
return -20; /*0x10175642*/
result = sub_10175370((int)a1, a2: v18); /*0x10175644*/
}
if ( result == 0 ) /*0x1017565d*/
{
v19 = a1[4] * a1[6]; /*0x10175662*/
if ( v19 > 0x14 ) /*0x10175669*/
{
if ( v19 < 0x200000 ) /*0x1017567c*/
{
sub_1024AD20(a1); /*0x1017568e*/
v20 = v22; /*0x10175693*/
a1[1] = v7; /*0x1017569b*/
*a1 = a3; /*0x1017569f*/
a1[2] = v20; /*0x101756a1*/
return 0; /*0x101756a4*/
}
else
{
return -23; /*0x10175680*/
}
}
else
{
return -22; /*0x1017566d*/
}
}
}
}
else
{
while ( 1 )
{
v16 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x10175595*/
if ( v16 < 0 )
return v16 != -1 ? -19 : -16;
v17 = v13 + 8; /*0x101755a5*/
if ( a4 == 3 ) /*0x101755ab*/
{
if ( v21 <= 7 ) /*0x101755d0*/
{
a1[18 * v21 + 12] = v17 + a3; /*0x101755d8*/
a1[18 * v21 + 13] = v16; /*0x101755e3*/
}
}
else if ( a4 == 4 && v21 == 0 ) /*0x101755b6*/
{
a1[138] = v17 + a3; /*0x101755bb*/
a1[139] = v16; /*0x101755c1*/
}
v13 = v16 + v17; /*0x101755e7*/
if ( v7 <= v13 + 10 ) /*0x101755ee*/
goto LABEL_32; /*0x101755ee*/
}
}
}
else
{
if ( v11 == 48 || v11 == 64 || v11 == 80 ) /*0x101754ee*/
{
switch ( *(_BYTE *)(a3 + 17) & 0xF ) /*0x101754ff*/
{
case 0: /*0x101754ff*/
case 1: /*0x101754ff*/
goto LABEL_18;
case 2: /*0x101754ff*/
case 3: /*0x101754ff*/
a1[3] = 3; /*0x10175506*/
goto LABEL_19; /*0x1017550d*/
case 4: /*0x101754ff*/
case 5: /*0x101754ff*/
case 6: /*0x101754ff*/
case 7: /*0x101754ff*/
case 8: /*0x101754ff*/
a1[3] = 5; /*0x1017550f*/
goto LABEL_19; /*0x10175516*/
case 9: /*0x101754ff*/
case 0xA: /*0x101754ff*/
a1[3] = 7; /*0x10175518*/
goto LABEL_19; /*0x1017551f*/
default:
return -18;
}
}
return -18; /*0x10175521*/
}
return result; /*0x10175528*/
}
