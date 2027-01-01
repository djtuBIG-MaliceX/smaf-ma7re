// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010E480
// address: 0x1010e480
// end: 0x1010e721
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010E480@<eax>(_DWORD *a1@<eax>, int a2@<ecx>, int a3@<ebx>, int a4, int a5)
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

sub_1010CF90(a1: a2, a2: (int)a1); /*0x1010e488*/
v6 = sub_1020D680(a1: a3, a2: a4, a3: 0, &a4, a5: &v21); /*0x1010e49f*/
if ( v6 < 0 || a4 != 0 ) /*0x1010e4b5*/
return -16; /*0x1010e717*/
v7 = v6 + 8; /*0x1010e4bd*/
v22 = -65536; /*0x1010e4cb*/
if ( a5 != 2 ) /*0x1010e4d3*/
{
v8 = sub_10135CE0(a1: v7, a2: a3); /*0x1010e4d7*/
v9 = *(unsigned __int8 *)(a3 + v7 - 1) + (*(unsigned __int8 *)(a3 + v7 - 2) << 8); /*0x1010e4ec*/
v22 = v8; /*0x1010e4f3*/
if ( v8 != v9 ) /*0x1010e4f7*/
return -16; /*0x1010e4f7*/
}
v10 = sub_1020D680(a1: a3 + 8, a2: v7 - 8, a3: 1, &a4, a5: &v21); /*0x1010e511*/
if ( v10 < 5 || a4 != 1 ) /*0x1010e527*/
return -16; /*0x1010e70d*/
v11 = *(_BYTE *)(a3 + 17) & 0xF0; /*0x1010e532*/
if ( v11 == 0 || v11 == 16 || v11 == 32 )
{
LABEL_18:
a1[3] = 2; /*0x1010e58d*/
LABEL_19:
a1[8] = a3 + 16; /*0x1010e590*/
a1[9] = v10; /*0x1010e596*/
v13 = v10 + 16; /*0x1010e599*/
if ( *(_BYTE *)(a3 + 17) >= 0x30u ) /*0x1010e5a0*/
{
v14 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x1010e5b7*/
if ( v14 >= 12 && a4 == 2 ) /*0x1010e5c9*/
{
v15 = v13 + 8; /*0x1010e5cb*/
a1[10] = v15 + a3; /*0x1010e5d1*/
a1[11] = v14; /*0x1010e5d4*/
v13 = v14 + v15; /*0x1010e5d7*/
}
}
if ( v7 <= v13 + 10 )
{
LABEL_32:
v18 = a5; /*0x1010e650*/
if ( a5 == 1 ) /*0x1010e657*/
{
*a1 = a3; /*0x1010e659*/
a1[1] = v7; /*0x1010e65b*/
return 0; /*0x1010e65e*/
}
else
{
if ( a1[3] == 2 ) /*0x1010e685*/
{
result = sub_1010DDD0(a1); /*0x1010e6b3*/
}
else if ( a1[3] == 3 ) /*0x1010e688*/
{
result = sub_1010E0F0((int)a1); /*0x1010e6ab*/
}
else
{
if ( sub_1010E210(a1) != 0 ) /*0x1010e695*/
return -20; /*0x1010e6a2*/
result = sub_1010E3D0((int)a1, a2: v18); /*0x1010e6a4*/
}
if ( result == 0 ) /*0x1010e6bd*/
{
v19 = a1[4] * a1[6]; /*0x1010e6c2*/
if ( v19 > 0x14 ) /*0x1010e6c9*/
{
if ( v19 < 0x200000 ) /*0x1010e6dc*/
{
sub_1024AD20(a1); /*0x1010e6ee*/
v20 = v22; /*0x1010e6f3*/
a1[1] = v7; /*0x1010e6fb*/
*a1 = a3; /*0x1010e6ff*/
a1[2] = v20; /*0x1010e701*/
return 0; /*0x1010e704*/
}
else
{
return -23; /*0x1010e6e0*/
}
}
else
{
return -22; /*0x1010e6cd*/
}
}
}
}
else
{
while ( 1 )
{
v16 = sub_1020D680(a1: v13 + a3, a2: v7 - v13, a3: 2, &a4, a5: &v21); /*0x1010e5f5*/
if ( v16 < 0 )
return v16 != -1 ? -19 : -16;
v17 = v13 + 8; /*0x1010e605*/
if ( a4 == 3 ) /*0x1010e60b*/
{
if ( v21 <= 7 ) /*0x1010e630*/
{
a1[18 * v21 + 12] = v17 + a3; /*0x1010e638*/
a1[18 * v21 + 13] = v16; /*0x1010e643*/
}
}
else if ( a4 == 4 && v21 == 0 ) /*0x1010e616*/
{
a1[138] = v17 + a3; /*0x1010e61b*/
a1[139] = v16; /*0x1010e621*/
}
v13 = v16 + v17; /*0x1010e647*/
if ( v7 <= v13 + 10 ) /*0x1010e64e*/
goto LABEL_32; /*0x1010e64e*/
}
}
}
else
{
if ( v11 == 48 || v11 == 64 || v11 == 80 ) /*0x1010e54e*/
{
switch ( *(_BYTE *)(a3 + 17) & 0xF ) /*0x1010e55f*/
{
case 0: /*0x1010e55f*/
case 1: /*0x1010e55f*/
goto LABEL_18;
case 2: /*0x1010e55f*/
case 3: /*0x1010e55f*/
a1[3] = 3; /*0x1010e566*/
goto LABEL_19; /*0x1010e56d*/
case 4: /*0x1010e55f*/
case 5: /*0x1010e55f*/
case 6: /*0x1010e55f*/
case 7: /*0x1010e55f*/
case 8: /*0x1010e55f*/
a1[3] = 5; /*0x1010e56f*/
goto LABEL_19; /*0x1010e576*/
case 9: /*0x1010e55f*/
case 0xA: /*0x1010e55f*/
a1[3] = 7; /*0x1010e578*/
goto LABEL_19; /*0x1010e57f*/
default:
return -18;
}
}
return -18; /*0x1010e581*/
}
return result; /*0x1010e588*/
}
