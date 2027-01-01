// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249D70
// address: 0x10249d70
// end: 0x10249f80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10249D70@<eax>(_DWORD *a1@<ebx>, char a2)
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

v2 = a1[6]; /*0x10249d75*/
v3 = 0; /*0x10249d78*/
if ( v2 == 0 ) /*0x10249d7c*/
return -22; /*0x10249d88*/
v5 = a1[7]; /*0x10249d8a*/
v6 = 0; /*0x10249d8d*/
v18 = 0; /*0x10249d8f*/
v7 = v5 == 0; /*0x10249d93*/
while ( 1 ) /*0x10249d95*/
{
if ( v7 ) /*0x10249d95*/
goto LABEL_43; /*0x10249d95*/
if ( a1[14] == v3 ) /*0x10249d9e*/
a1[16] = v6; /*0x10249da0*/
if ( a1[15] == v3 ) /*0x10249da6*/
goto LABEL_51; /*0x10249da6*/
if ( v5 >= v3 + 4 /*0x10249dcc*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
break; /*0x10249dcc*/
}
v8 = v5 - v3; /*0x10249dd4*/
if ( v5 == v3 || v8 < 2 && *(_BYTE *)(v3 + v2) >= 0x80u ) /*0x10249de8*/
return -20; /*0x10249de8*/
if ( v8 >= 4 /*0x10249e0c*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
return -20; /*0x10249e0c*/
}
v9 = *(unsigned __int8 *)(v3 + v2); /*0x10249e14*/
if ( (unsigned __int8)v9 < 0x80u ) /*0x10249e19*/
{
v10 = 1; /*0x10249e37*/
}
else
{
v9 = (*(_BYTE *)(v3 + v2 + 1) & 0x7F) + (((v9 & 0x7F) + 1) << 7); /*0x10249e2b*/
v10 = 2; /*0x10249e2d*/
}
v19 = v10; /*0x10249e3e*/
if ( v9 < 0 ) /*0x10249e42*/
return -20; /*0x10249e42*/
v20 = v9 + v6; /*0x10249e50*/
if ( (unsigned int)(v9 + v6) >= 0x200000 ) /*0x10249e54*/
return -23; /*0x10249f68*/
if ( v9 < v18 ) /*0x10249e5e*/
v18 -= v9; /*0x10249e6a*/
else
v18 = 0; /*0x10249e60*/
v11 = v10 + v3; /*0x10249e6e*/
if ( v5 < v11 + 2 ) /*0x10249e75*/
return -20; /*0x10249e75*/
v12 = *(_BYTE *)(v11 + v2); /*0x10249e77*/
if ( v12 != 0 ) /*0x10249e7c*/
{
if ( v12 == -1 ) /*0x10249e80*/
{
v14 = *(_BYTE *)(v11 + v2 + 1); /*0x10249eac*/
if ( v14 == 0 ) /*0x10249eb2*/
goto LABEL_37; /*0x10249eb2*/
if ( v14 != -16 ) /*0x10249eb6*/
return -20; /*0x10249eb6*/
if ( v5 < v11 + 3 ) /*0x10249ebd*/
return -20; /*0x10249ebd*/
v3 = v11 + *(unsigned __int8 *)(v11 + v2 + 2) + 3; /*0x10249ec4*/
if ( v5 < v3 || *(_BYTE *)(v3 + v2 - 1) != 0xF7 ) /*0x10249ed1*/
return -20; /*0x10249ed1*/
}
else
{
v13 = sub_101743E0(a1: v5 - v11 - 1, a2: &v19, a3: (unsigned __int8 *)(v11 + v2 + 1)); /*0x10249e8f*/
if ( v13 < 0 ) /*0x10249e96*/
return -20; /*0x10249e96*/
if ( v18 < v13 ) /*0x10249e9c*/
v18 = v13; /*0x10249e9e*/
v3 = v11 + v19 + 1; /*0x10249ea6*/
}
}
else
{
if ( (*(_BYTE *)(v11 + v2 + 1) & 0x30) != 0x30 ) /*0x10249ee9*/
{
LABEL_37:
v3 = v11 + 2; /*0x10249eeb*/
goto LABEL_39; /*0x10249eed*/
}
v3 = v11 + 3; /*0x10249eef*/
}
LABEL_39:
v7 = v5 <= v3; /*0x10249ef2*/
if ( v5 < v3 ) /*0x10249ef4*/
return -20; /*0x10249ef4*/
v6 = v20; /*0x10249ef6*/
}
if ( a2 == 1 ) /*0x10249f04*/
a1[17] = v6 + v18; /*0x10249f0c*/
else
LABEL_51:
a1[17] = v6; /*0x10249f58*/
LABEL_43:
if ( a1[16] == -1 ) /*0x10249f17*/
{
if ( a1[14] == -1 ) /*0x10249f1c*/
{
a1[16] = 0; /*0x10249f1e*/
goto LABEL_46; /*0x10249f1e*/
}
return -20; /*0x10249ede*/
}
LABEL_46:
if ( a1[17] == -1 ) /*0x10249f28*/
{
v15 = a1[15]; /*0x10249f2a*/
if ( v15 != -1 && v15 != v3 ) /*0x10249f33*/
return -20; /*0x10249f33*/
if ( a2 == 1 ) /*0x10249f3a*/
{
v16 = v6 + v18; /*0x10249f43*/
v17 = v6 + v18 - a1[16]; /*0x10249f48*/
a1[17] = v16; /*0x10249f4b*/
a1[12] = v17; /*0x10249f4e*/
return 0; /*0x10249f57*/
}
a1[17] = v6; /*0x10249f69*/
}
a1[12] = a1[17] - a1[16]; /*0x10249f76*/
return 0; /*0x10249d7e*/
}
