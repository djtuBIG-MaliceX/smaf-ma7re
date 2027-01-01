// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10174440
// address: 0x10174440
// end: 0x10174650
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10174440@<eax>(_DWORD *a1@<ebx>, char a2)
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

v2 = a1[6]; /*0x10174445*/
v3 = 0; /*0x10174448*/
if ( v2 == 0 ) /*0x1017444c*/
return -22; /*0x10174458*/
v5 = a1[7]; /*0x1017445a*/
v6 = 0; /*0x1017445d*/
v18 = 0; /*0x1017445f*/
v7 = v5 == 0; /*0x10174463*/
while ( 1 ) /*0x10174465*/
{
if ( v7 ) /*0x10174465*/
goto LABEL_43; /*0x10174465*/
if ( a1[14] == v3 ) /*0x1017446e*/
a1[16] = v6; /*0x10174470*/
if ( a1[15] == v3 ) /*0x10174476*/
goto LABEL_51; /*0x10174476*/
if ( v5 >= v3 + 4 /*0x1017449c*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
break; /*0x1017449c*/
}
v8 = v5 - v3; /*0x101744a4*/
if ( v5 == v3 || v8 < 2 && *(_BYTE *)(v3 + v2) >= 0x80u ) /*0x101744b8*/
return -20; /*0x101744b8*/
if ( v8 >= 4 /*0x101744dc*/
&& *(unsigned __int8 *)(v3 + v2)
+ *(unsigned __int8 *)(v3 + v2 + 1)
+ *(unsigned __int8 *)(v3 + v2 + 2)
+ *(unsigned __int8 *)(v3 + v2 + 3) == 0 )
{
return -20; /*0x101744dc*/
}
v9 = *(unsigned __int8 *)(v3 + v2); /*0x101744e4*/
if ( (unsigned __int8)v9 < 0x80u ) /*0x101744e9*/
{
v10 = 1; /*0x10174507*/
}
else
{
v9 = (*(_BYTE *)(v3 + v2 + 1) & 0x7F) + (((v9 & 0x7F) + 1) << 7); /*0x101744fb*/
v10 = 2; /*0x101744fd*/
}
v19 = v10; /*0x1017450e*/
if ( v9 < 0 ) /*0x10174512*/
return -20; /*0x10174512*/
v20 = v9 + v6; /*0x10174520*/
if ( (unsigned int)(v9 + v6) >= 0x200000 ) /*0x10174524*/
return -23; /*0x10174638*/
if ( v9 < v18 ) /*0x1017452e*/
v18 -= v9; /*0x1017453a*/
else
v18 = 0; /*0x10174530*/
v11 = v10 + v3; /*0x1017453e*/
if ( v5 < v11 + 2 ) /*0x10174545*/
return -20; /*0x10174545*/
v12 = *(_BYTE *)(v11 + v2); /*0x10174547*/
if ( v12 != 0 ) /*0x1017454c*/
{
if ( v12 == -1 ) /*0x10174550*/
{
v14 = *(_BYTE *)(v11 + v2 + 1); /*0x1017457c*/
if ( v14 == 0 ) /*0x10174582*/
goto LABEL_37; /*0x10174582*/
if ( v14 != -16 ) /*0x10174586*/
return -20; /*0x10174586*/
if ( v5 < v11 + 3 ) /*0x1017458d*/
return -20; /*0x1017458d*/
v3 = v11 + *(unsigned __int8 *)(v11 + v2 + 2) + 3; /*0x10174594*/
if ( v5 < v3 || *(_BYTE *)(v3 + v2 - 1) != 0xF7 ) /*0x101745a1*/
return -20; /*0x101745a1*/
}
else
{
v13 = sub_101743E0(a1: v5 - v11 - 1, a2: &v19, a3: (unsigned __int8 *)(v11 + v2 + 1)); /*0x1017455f*/
if ( v13 < 0 ) /*0x10174566*/
return -20; /*0x10174566*/
if ( v18 < v13 ) /*0x1017456c*/
v18 = v13; /*0x1017456e*/
v3 = v11 + v19 + 1; /*0x10174576*/
}
}
else
{
if ( (*(_BYTE *)(v11 + v2 + 1) & 0x30) != 0x30 ) /*0x101745b9*/
{
LABEL_37:
v3 = v11 + 2; /*0x101745bb*/
goto LABEL_39; /*0x101745bd*/
}
v3 = v11 + 3; /*0x101745bf*/
}
LABEL_39:
v7 = v5 <= v3; /*0x101745c2*/
if ( v5 < v3 ) /*0x101745c4*/
return -20; /*0x101745c4*/
v6 = v20; /*0x101745c6*/
}
if ( a2 == 1 ) /*0x101745d4*/
a1[17] = v6 + v18; /*0x101745dc*/
else
LABEL_51:
a1[17] = v6; /*0x10174628*/
LABEL_43:
if ( a1[16] == -1 ) /*0x101745e7*/
{
if ( a1[14] == -1 ) /*0x101745ec*/
{
a1[16] = 0; /*0x101745ee*/
goto LABEL_46; /*0x101745ee*/
}
return -20; /*0x101745ae*/
}
LABEL_46:
if ( a1[17] == -1 ) /*0x101745f8*/
{
v15 = a1[15]; /*0x101745fa*/
if ( v15 != -1 && v15 != v3 ) /*0x10174603*/
return -20; /*0x10174603*/
if ( a2 == 1 ) /*0x1017460a*/
{
v16 = v6 + v18; /*0x10174613*/
v17 = v6 + v18 - a1[16]; /*0x10174618*/
a1[17] = v16; /*0x1017461b*/
a1[12] = v17; /*0x1017461e*/
return 0; /*0x10174627*/
}
a1[17] = v6; /*0x10174639*/
}
a1[12] = a1[17] - a1[16]; /*0x10174646*/
return 0; /*0x1017444e*/
}
