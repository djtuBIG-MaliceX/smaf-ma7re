// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A5DD0
// address: 0x100a5dd0
// end: 0x100a5fe0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A5DD0@<eax>(_DWORD *a1@<ebx>, char a2)
{
int v2; // edi
unsigned int v3; // esi
unsigned int v5; // ebp
int v6; // edx
bool v7; // cc
unsigned int v8; // eax
int v9; // eax
int v10; // ecx
unsigned int v11; // esi
char v12; // al
int v13; // eax
char v14; // al
int v15; // eax
int v16; // ecx
int v17; // edx
unsigned int v18; // [esp+8h] [ebp-Ch]
int v19; // [esp+Ch] [ebp-8h] BYREF
int v20; // [esp+10h] [ebp-4h]

v2 = a1[6]; /*0x100a5dd5*/
v3 = 0; /*0x100a5dd8*/
if ( v2 == 0 ) /*0x100a5ddc*/
return -22; /*0x100a5de8*/
v5 = a1[7]; /*0x100a5dea*/
v6 = 0; /*0x100a5ded*/
v18 = 0; /*0x100a5def*/
v7 = v5 == 0; /*0x100a5df3*/
while ( 1 ) /*0x100a5df5*/
{
if ( v7 ) /*0x100a5df5*/
goto LABEL_43; /*0x100a5df5*/
if ( a1[14] == v3 ) /*0x100a5dfe*/
a1[16] = v6; /*0x100a5e00*/
if ( a1[15] == v3 ) /*0x100a5e06*/
goto LABEL_51; /*0x100a5e06*/
if ( v5 >= v3 + 4 /*0x100a5e2c*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
break; /*0x100a5e2c*/
}
v8 = v5 - v3; /*0x100a5e34*/
if ( v5 == v3 || v8 < 2 && *(_BYTE *)(v3 + v2) >= 0x80u ) /*0x100a5e48*/
return -20; /*0x100a5e48*/
if ( v8 >= 4 /*0x100a5e6c*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
return -20; /*0x100a5e6c*/
}
v9 = *(unsigned __int8 *)(v3 + v2); /*0x100a5e74*/
if ( (unsigned __int8)v9 < 0x80u ) /*0x100a5e79*/
{
v10 = 1; /*0x100a5e97*/
}
else
{
v9 = (*(_BYTE *)(v3 + v2 + 1) & 0x7F) + (((v9 & 0x7F) + 1) << 7); /*0x100a5e8b*/
v10 = 2; /*0x100a5e8d*/
}
v19 = v10; /*0x100a5e9e*/
if ( v9 < 0 ) /*0x100a5ea2*/
return -20; /*0x100a5ea2*/
v20 = v9 + v6; /*0x100a5eb0*/
if ( (unsigned int)(v9 + v6) >= 0x200000 ) /*0x100a5eb4*/
return -23; /*0x100a5fc8*/
if ( v9 < v18 ) /*0x100a5ebe*/
v18 -= v9; /*0x100a5eca*/
else
v18 = 0; /*0x100a5ec0*/
v11 = v10 + v3; /*0x100a5ece*/
if ( v5 < v11 + 2 ) /*0x100a5ed5*/
return -20; /*0x100a5ed5*/
v12 = *(_BYTE *)(v11 + v2); /*0x100a5ed7*/
if ( v12 != 0 ) /*0x100a5edc*/
{
if ( v12 == -1 ) /*0x100a5ee0*/
{
v14 = *(_BYTE *)(v11 + v2 + 1); /*0x100a5f0c*/
if ( v14 == 0 ) /*0x100a5f12*/
goto LABEL_37; /*0x100a5f12*/
if ( v14 != -16 ) /*0x100a5f16*/
return -20; /*0x100a5f16*/
if ( v5 < v11 + 3 ) /*0x100a5f1d*/
return -20; /*0x100a5f1d*/
v3 = v11 + *(unsigned __int8 *)(v11 + v2 + 2) + 3; /*0x100a5f24*/
if ( v5 < v3 || *(_BYTE *)(v3 + v2 - 1) != 0xF7 ) /*0x100a5f31*/
return -20; /*0x100a5f31*/
}
else
{
v13 = sub_101743E0(a1: v11 + v2 + 1, a2: &v19); /*0x100a5eef*/
if ( v13 < 0 ) /*0x100a5ef6*/
return -20; /*0x100a5ef6*/
if ( v18 < v13 ) /*0x100a5efc*/
v18 = v13; /*0x100a5efe*/
v3 = v11 + v19 + 1; /*0x100a5f06*/
}
}
else
{
if ( (*(_BYTE *)(v11 + v2 + 1) & 0x30) != 0x30 ) /*0x100a5f49*/
{
LABEL_37:
v3 = v11 + 2; /*0x100a5f4b*/
goto LABEL_39; /*0x100a5f4d*/
}
v3 = v11 + 3; /*0x100a5f4f*/
}
LABEL_39:
v7 = v5 <= v3; /*0x100a5f52*/
if ( v5 < v3 ) /*0x100a5f54*/
return -20; /*0x100a5f54*/
v6 = v20; /*0x100a5f56*/
}
if ( a2 == 1 ) /*0x100a5f64*/
a1[17] = v6 + v18; /*0x100a5f6c*/
else
LABEL_51:
a1[17] = v6; /*0x100a5fb8*/
LABEL_43:
if ( a1[16] == -1 ) /*0x100a5f77*/
{
if ( a1[14] == -1 ) /*0x100a5f7c*/
{
a1[16] = 0; /*0x100a5f7e*/
goto LABEL_46; /*0x100a5f7e*/
}
return -20; /*0x100a5f3e*/
}
LABEL_46:
if ( a1[17] == -1 ) /*0x100a5f88*/
{
v15 = a1[15]; /*0x100a5f8a*/
if ( v15 != -1 && v15 != v3 ) /*0x100a5f93*/
return -20; /*0x100a5f93*/
if ( a2 == 1 ) /*0x100a5f9a*/
{
v16 = v6 + v18; /*0x100a5fa3*/
v17 = v6 + v18 - a1[16]; /*0x100a5fa8*/
a1[17] = v16; /*0x100a5fab*/
a1[12] = v17; /*0x100a5fae*/
return 0; /*0x100a5fb7*/
}
a1[17] = v6; /*0x100a5fc9*/
}
a1[12] = a1[17] - a1[16]; /*0x100a5fd6*/
return 0; /*0x100a5dde*/
}
