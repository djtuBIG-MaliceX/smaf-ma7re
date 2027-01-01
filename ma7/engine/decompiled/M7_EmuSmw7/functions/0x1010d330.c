// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D330
// address: 0x1010d330
// end: 0x1010d540
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010D330@<eax>(_DWORD *a1@<ebx>, char a2)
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

v2 = a1[6]; /*0x1010d335*/
v3 = 0; /*0x1010d338*/
if ( v2 == 0 ) /*0x1010d33c*/
return -22; /*0x1010d348*/
v5 = a1[7]; /*0x1010d34a*/
v6 = 0; /*0x1010d34d*/
v18 = 0; /*0x1010d34f*/
v7 = v5 == 0; /*0x1010d353*/
while ( 1 ) /*0x1010d355*/
{
if ( v7 ) /*0x1010d355*/
goto LABEL_43; /*0x1010d355*/
if ( a1[14] == v3 ) /*0x1010d35e*/
a1[16] = v6; /*0x1010d360*/
if ( a1[15] == v3 ) /*0x1010d366*/
goto LABEL_51; /*0x1010d366*/
if ( v5 >= v3 + 4 /*0x1010d38c*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
break; /*0x1010d38c*/
}
v8 = v5 - v3; /*0x1010d394*/
if ( v5 == v3 || v8 < 2 && *(_BYTE *)(v3 + v2) >= 0x80u ) /*0x1010d3a8*/
return -20; /*0x1010d3a8*/
if ( v8 >= 4 /*0x1010d3cc*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
return -20; /*0x1010d3cc*/
}
v9 = *(unsigned __int8 *)(v3 + v2); /*0x1010d3d4*/
if ( (unsigned __int8)v9 < 0x80u ) /*0x1010d3d9*/
{
v10 = 1; /*0x1010d3f7*/
}
else
{
v9 = (*(_BYTE *)(v3 + v2 + 1) & 0x7F) + (((v9 & 0x7F) + 1) << 7); /*0x1010d3eb*/
v10 = 2; /*0x1010d3ed*/
}
v19 = v10; /*0x1010d3fe*/
if ( v9 < 0 ) /*0x1010d402*/
return -20; /*0x1010d402*/
v20 = v9 + v6; /*0x1010d410*/
if ( (unsigned int)(v9 + v6) >= 0x200000 ) /*0x1010d414*/
return -23; /*0x1010d528*/
if ( v9 < v18 ) /*0x1010d41e*/
v18 -= v9; /*0x1010d42a*/
else
v18 = 0; /*0x1010d420*/
v11 = v10 + v3; /*0x1010d42e*/
if ( v5 < v11 + 2 ) /*0x1010d435*/
return -20; /*0x1010d435*/
v12 = *(_BYTE *)(v11 + v2); /*0x1010d437*/
if ( v12 != 0 ) /*0x1010d43c*/
{
if ( v12 == -1 ) /*0x1010d440*/
{
v14 = *(_BYTE *)(v11 + v2 + 1); /*0x1010d46c*/
if ( v14 == 0 ) /*0x1010d472*/
goto LABEL_37; /*0x1010d472*/
if ( v14 != -16 ) /*0x1010d476*/
return -20; /*0x1010d476*/
if ( v5 < v11 + 3 ) /*0x1010d47d*/
return -20; /*0x1010d47d*/
v3 = v11 + *(unsigned __int8 *)(v11 + v2 + 2) + 3; /*0x1010d484*/
if ( v5 < v3 || *(_BYTE *)(v3 + v2 - 1) != 0xF7 ) /*0x1010d491*/
return -20; /*0x1010d491*/
}
else
{
v13 = sub_101743E0(a1: v11 + v2 + 1, a2: &v19); /*0x1010d44f*/
if ( v13 < 0 ) /*0x1010d456*/
return -20; /*0x1010d456*/
if ( v18 < v13 ) /*0x1010d45c*/
v18 = v13; /*0x1010d45e*/
v3 = v11 + v19 + 1; /*0x1010d466*/
}
}
else
{
if ( (*(_BYTE *)(v11 + v2 + 1) & 0x30) != 0x30 ) /*0x1010d4a9*/
{
LABEL_37:
v3 = v11 + 2; /*0x1010d4ab*/
goto LABEL_39; /*0x1010d4ad*/
}
v3 = v11 + 3; /*0x1010d4af*/
}
LABEL_39:
v7 = v5 <= v3; /*0x1010d4b2*/
if ( v5 < v3 ) /*0x1010d4b4*/
return -20; /*0x1010d4b4*/
v6 = v20; /*0x1010d4b6*/
}
if ( a2 == 1 ) /*0x1010d4c4*/
a1[17] = v6 + v18; /*0x1010d4cc*/
else
LABEL_51:
a1[17] = v6; /*0x1010d518*/
LABEL_43:
if ( a1[16] == -1 ) /*0x1010d4d7*/
{
if ( a1[14] == -1 ) /*0x1010d4dc*/
{
a1[16] = 0; /*0x1010d4de*/
goto LABEL_46; /*0x1010d4de*/
}
return -20; /*0x1010d49e*/
}
LABEL_46:
if ( a1[17] == -1 ) /*0x1010d4e8*/
{
v15 = a1[15]; /*0x1010d4ea*/
if ( v15 != -1 && v15 != v3 ) /*0x1010d4f3*/
return -20; /*0x1010d4f3*/
if ( a2 == 1 ) /*0x1010d4fa*/
{
v16 = v6 + v18; /*0x1010d503*/
v17 = v6 + v18 - a1[16]; /*0x1010d508*/
a1[17] = v16; /*0x1010d50b*/
a1[12] = v17; /*0x1010d50e*/
return 0; /*0x1010d517*/
}
a1[17] = v6; /*0x1010d529*/
}
a1[12] = a1[17] - a1[16]; /*0x1010d536*/
return 0; /*0x1010d33e*/
}
