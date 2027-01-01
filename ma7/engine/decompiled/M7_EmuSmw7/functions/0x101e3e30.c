// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3E30
// address: 0x101e3e30
// end: 0x101e4040
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E3E30@<eax>(_DWORD *a1@<ebx>, char a2)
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

v2 = a1[6]; /*0x101e3e35*/
v3 = 0; /*0x101e3e38*/
if ( v2 == 0 ) /*0x101e3e3c*/
return -22; /*0x101e3e48*/
v5 = a1[7]; /*0x101e3e4a*/
v6 = 0; /*0x101e3e4d*/
v18 = 0; /*0x101e3e4f*/
v7 = v5 == 0; /*0x101e3e53*/
while ( 1 ) /*0x101e3e55*/
{
if ( v7 ) /*0x101e3e55*/
goto LABEL_43; /*0x101e3e55*/
if ( a1[14] == v3 ) /*0x101e3e5e*/
a1[16] = v6; /*0x101e3e60*/
if ( a1[15] == v3 ) /*0x101e3e66*/
goto LABEL_51; /*0x101e3e66*/
if ( v5 >= v3 + 4 /*0x101e3e8c*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
break; /*0x101e3e8c*/
}
v8 = v5 - v3; /*0x101e3e94*/
if ( v5 == v3 || v8 < 2 && *(_BYTE *)(v3 + v2) >= 0x80u ) /*0x101e3ea8*/
return -20; /*0x101e3ea8*/
if ( v8 >= 4 /*0x101e3ecc*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
return -20; /*0x101e3ecc*/
}
v9 = *(unsigned __int8 *)(v3 + v2); /*0x101e3ed4*/
if ( (unsigned __int8)v9 < 0x80u ) /*0x101e3ed9*/
{
v10 = 1; /*0x101e3ef7*/
}
else
{
v9 = (*(_BYTE *)(v3 + v2 + 1) & 0x7F) + (((v9 & 0x7F) + 1) << 7); /*0x101e3eeb*/
v10 = 2; /*0x101e3eed*/
}
v19 = v10; /*0x101e3efe*/
if ( v9 < 0 ) /*0x101e3f02*/
return -20; /*0x101e3f02*/
v20 = v9 + v6; /*0x101e3f10*/
if ( (unsigned int)(v9 + v6) >= 0x200000 ) /*0x101e3f14*/
return -23; /*0x101e4028*/
if ( v9 < v18 ) /*0x101e3f1e*/
v18 -= v9; /*0x101e3f2a*/
else
v18 = 0; /*0x101e3f20*/
v11 = v10 + v3; /*0x101e3f2e*/
if ( v5 < v11 + 2 ) /*0x101e3f35*/
return -20; /*0x101e3f35*/
v12 = *(_BYTE *)(v11 + v2); /*0x101e3f37*/
if ( v12 != 0 ) /*0x101e3f3c*/
{
if ( v12 == -1 ) /*0x101e3f40*/
{
v14 = *(_BYTE *)(v11 + v2 + 1); /*0x101e3f6c*/
if ( v14 == 0 ) /*0x101e3f72*/
goto LABEL_37; /*0x101e3f72*/
if ( v14 != -16 ) /*0x101e3f76*/
return -20; /*0x101e3f76*/
if ( v5 < v11 + 3 ) /*0x101e3f7d*/
return -20; /*0x101e3f7d*/
v3 = v11 + *(unsigned __int8 *)(v11 + v2 + 2) + 3; /*0x101e3f84*/
if ( v5 < v3 || *(_BYTE *)(v3 + v2 - 1) != 0xF7 ) /*0x101e3f91*/
return -20; /*0x101e3f91*/
}
else
{
v13 = sub_101743E0(a1: v5 - v11 - 1, a2: &v19, a3: (unsigned __int8 *)(v11 + v2 + 1)); /*0x101e3f4f*/
if ( v13 < 0 ) /*0x101e3f56*/
return -20; /*0x101e3f56*/
if ( v18 < v13 ) /*0x101e3f5c*/
v18 = v13; /*0x101e3f5e*/
v3 = v11 + v19 + 1; /*0x101e3f66*/
}
}
else
{
if ( (*(_BYTE *)(v11 + v2 + 1) & 0x30) != 0x30 ) /*0x101e3fa9*/
{
LABEL_37:
v3 = v11 + 2; /*0x101e3fab*/
goto LABEL_39; /*0x101e3fad*/
}
v3 = v11 + 3; /*0x101e3faf*/
}
LABEL_39:
v7 = v5 <= v3; /*0x101e3fb2*/
if ( v5 < v3 ) /*0x101e3fb4*/
return -20; /*0x101e3fb4*/
v6 = v20; /*0x101e3fb6*/
}
if ( a2 == 1 ) /*0x101e3fc4*/
a1[17] = v6 + v18; /*0x101e3fcc*/
else
LABEL_51:
a1[17] = v6; /*0x101e4018*/
LABEL_43:
if ( a1[16] == -1 ) /*0x101e3fd7*/
{
if ( a1[14] == -1 ) /*0x101e3fdc*/
{
a1[16] = 0; /*0x101e3fde*/
goto LABEL_46; /*0x101e3fde*/
}
return -20; /*0x101e3f9e*/
}
LABEL_46:
if ( a1[17] == -1 ) /*0x101e3fe8*/
{
v15 = a1[15]; /*0x101e3fea*/
if ( v15 != -1 && v15 != v3 ) /*0x101e3ff3*/
return -20; /*0x101e3ff3*/
if ( a2 == 1 ) /*0x101e3ffa*/
{
v16 = v6 + v18; /*0x101e4003*/
v17 = v6 + v18 - a1[16]; /*0x101e4008*/
a1[17] = v16; /*0x101e400b*/
a1[12] = v17; /*0x101e400e*/
return 0; /*0x101e4017*/
}
a1[17] = v6; /*0x101e4029*/
}
a1[12] = a1[17] - a1[16]; /*0x101e4036*/
return 0; /*0x101e3e3e*/
}
