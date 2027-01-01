// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024A3D0
// address: 0x1024a3d0
// end: 0x1024a729
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024A3D0@<eax>(int a1@<eax>, char a2)
{
_DWORD *v3; // edi
_DWORD *v4; // eax
unsigned int v5; // edx
unsigned int v6; // eax
unsigned int v7; // esi
int v8; // edx
unsigned int v9; // ebp
_DWORD *v11; // eax
int i; // ecx
_DWORD *v13; // eax
int j; // ecx
int v15; // eax
unsigned __int8 v16; // al
unsigned int v17; // esi
int v18; // eax
char v19; // al
int v20; // eax
int v21; // ebp
int k; // edi
unsigned int *v23; // eax
int m; // edx
unsigned int v25; // ecx
unsigned int v26; // eax
unsigned __int8 v27; // [esp+13h] [ebp-25h]
unsigned int v28; // [esp+14h] [ebp-24h]
_DWORD *v29; // [esp+18h] [ebp-20h]
unsigned int v30; // [esp+1Ch] [ebp-1Ch] BYREF
unsigned int v31; // [esp+20h] [ebp-18h]
unsigned int v32; // [esp+24h] [ebp-14h]
int v33; // [esp+28h] [ebp-10h]
int v34; // [esp+2Ch] [ebp-Ch]
unsigned int v35; // [esp+30h] [ebp-8h]
int v36; // [esp+34h] [ebp-4h]

if ( a2 == 3 ) /*0x1024a3df*/
{
v3 = (_DWORD *)(a1 + 408); /*0x1024a3e6*/
v29 = (_DWORD *)(a1 + 408); /*0x1024a3ec*/
v33 = -1; /*0x1024a3f0*/
v32 = 0xFFFFFFFF; /*0x1024a3f4*/
}
else
{
v4 = (_DWORD *)(a1 + 480); /*0x1024a3fc*/
if ( a2 != 5 ) /*0x1024a402*/
v4 = (_DWORD *)(a1 + 552); /*0x1024a404*/
v5 = v4[17]; /*0x1024a40d*/
v33 = v4[16]; /*0x1024a410*/
v4[16] = -1; /*0x1024a417*/
v29 = v4; /*0x1024a41a*/
v32 = v5; /*0x1024a41e*/
v4[17] = -1; /*0x1024a422*/
v3 = v4; /*0x1024a425*/
}
v6 = *(_DWORD *)(a1 + 996); /*0x1024a427*/
v7 = 0; /*0x1024a42d*/
v8 = a1 + 624; /*0x1024a42f*/
v9 = 0; /*0x1024a435*/
v36 = a1 + 624; /*0x1024a439*/
v34 = 0; /*0x1024a43d*/
v28 = 0; /*0x1024a441*/
v31 = v6; /*0x1024a445*/
if ( v6 == 0 ) /*0x1024a449*/
return -22; /*0x1024a457*/
v11 = (_DWORD *)(a1 + 624); /*0x1024a458*/
for ( i = 23; i != 0; --i ) /*0x1024a45a*/
{
if ( *v11 != -1 ) /*0x1024a463*/
v34 = 1; /*0x1024a465*/
v11 += 4; /*0x1024a46d*/
}
while ( 1 ) /*0x1024a473*/
{
if ( v3[14] == v7 ) /*0x1024a476*/
v3[16] = v9; /*0x1024a478*/
if ( v3[15] == v7 ) /*0x1024a47e*/
v3[17] = v9; /*0x1024a480*/
if ( v34 != 0 ) /*0x1024a489*/
{
v13 = (_DWORD *)(v8 + 4); /*0x1024a48b*/
for ( j = 23; j != 0; --j ) /*0x1024a48e*/
{
if ( *(v13 - 1) == v7 ) /*0x1024a496*/
v13[1] = v9; /*0x1024a498*/
if ( *v13 == v7 ) /*0x1024a49d*/
v13[2] = v9; /*0x1024a49f*/
v13 += 4; /*0x1024a4a2*/
}
}
if ( v3[17] != -1 || v31 == v7 ) /*0x1024a4ba*/
break; /*0x1024a4ba*/
v15 = sub_1024A360(a1, a2: &v30); /*0x1024a4c5*/
if ( v15 < 0 ) /*0x1024a4cf*/
return -20; /*0x1024a4cf*/
v35 = v15 + v9; /*0x1024a4dd*/
if ( v15 + v9 >= 0x200000 ) /*0x1024a4e1*/
return -23; /*0x1024a68c*/
if ( v15 < v28 ) /*0x1024a4eb*/
v28 -= v15; /*0x1024a4f7*/
else
v28 = 0; /*0x1024a4ed*/
v16 = funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1024a506*/
v27 = v16; /*0x1024a514*/
v17 = v7 + v30 + 1; /*0x1024a527*/
switch ( v16 & 0xF0 ) /*0x1024a534*/
{
case 0: /*0x1024a534*/
case 0x80: /*0x1024a534*/
goto LABEL_32;
case 0x10: /*0x1024a534*/
case 0x90: /*0x1024a534*/
funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1024a540*/
++v17; /*0x1024a54a*/
LABEL_32:
funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1024a54b*/
v18 = sub_1024A360(a1, a2: &v30); /*0x1024a55c*/
if ( v18 < 0 ) /*0x1024a566*/
return -20; /*0x1024a566*/
v7 = v17 + v30 + 1; /*0x1024a570*/
if ( v18 > v28 ) /*0x1024a578*/
v28 = v18; /*0x1024a57e*/
goto LABEL_50; /*0x1024a582*/
case 0x20: /*0x1024a534*/
case 0x30: /*0x1024a534*/
case 0x60: /*0x1024a534*/
case 0xA0: /*0x1024a534*/
case 0xB0: /*0x1024a534*/
case 0xE0: /*0x1024a534*/
funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1024a58c*/
++v17; /*0x1024a596*/
case 0x40: /*0x1024a534*/
case 0x50: /*0x1024a534*/
case 0xC0: /*0x1024a534*/
case 0xD0: /*0x1024a534*/
funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1024a597*/
v7 = v17 + 1; /*0x1024a5a6*/
goto LABEL_50; /*0x1024a5a7*/
default:
if ( v16 == 240 ) /*0x1024a5b2*/
{
v20 = sub_1024A360(a1, a2: &v30); /*0x1024a60e*/
v21 = v20; /*0x1024a613*/
if ( v20 < 0 ) /*0x1024a61a*/
return -20; /*0x1024a61a*/
if ( v20 != 0 ) /*0x1024a620*/
{
for ( k = v20; k != 0; --k ) /*0x1024a622*/
v27 = funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1024a63a*/
v3 = v29; /*0x1024a640*/
}
if ( v27 != 0xF7 ) /*0x1024a649*/
return -20; /*0x1024a649*/
v7 = v21 + v30 + v17; /*0x1024a655*/
LABEL_50:
if ( v31 < v7 ) /*0x1024a65b*/
return -20; /*0x1024a65b*/
goto LABEL_51; /*0x1024a65b*/
}
if ( v16 != 255 ) /*0x1024a5b7*/
return -20; /*0x1024a5b7*/
v7 = v17 + 1; /*0x1024a5c2*/
v19 = funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x1024a5c3*/
if ( v19 == 0 ) /*0x1024a5cf*/
goto LABEL_50; /*0x1024a5cf*/
if ( v19 != 47 || (char)funcs_1024A373[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992) != 0 ) /*0x1024a5ee*/
return -20; /*0x1024a5ee*/
v7 = v31; /*0x1024a5f8*/
v28 = 0; /*0x1024a5fc*/
v3[17] = v35; /*0x1024a604*/
LABEL_51:
if ( *(_DWORD *)(a1 + 1000) > *(_DWORD *)(a1 + 992) ) /*0x1024a66d*/
return -20; /*0x1024a66d*/
v9 = v35; /*0x1024a673*/
v8 = v36; /*0x1024a677*/
break; /*0x1024a67b*/
}
}
if ( a2 == 3 ) /*0x1024a692*/
{
if ( v3[16] == -1 ) /*0x1024a697*/
{
if ( v3[14] != -1 ) /*0x1024a69c*/
return -20; /*0x1024a69c*/
v3[14] = 0; /*0x1024a6a0*/
v3[16] = 0; /*0x1024a6a3*/
}
if ( v3[17] != -1 ) /*0x1024a6a9*/
goto LABEL_61; /*0x1024a6a9*/
if ( v3[15] == -1 ) /*0x1024a6ae*/
{
v3[15] = v31; /*0x1024a6ba*/
v3[17] = v9 + v28; /*0x1024a6bd*/
LABEL_61:
v23 = (unsigned int *)(v8 + 4); /*0x1024a6c0*/
for ( m = 23; m != 0; --m ) /*0x1024a6c3*/
{
if ( *(v23 - 1) <= v3[14] ) /*0x1024a6ce*/
v23[1] = v3[16]; /*0x1024a6d3*/
v25 = *v23; /*0x1024a6d6*/
if ( *v23 >= v3[15] ) /*0x1024a6db*/
v23[2] = v3[17]; /*0x1024a6e0*/
if ( v25 <= v3[14] ) /*0x1024a6e6*/
v23[2] = 0xFFFFFFFF; /*0x1024a6e8*/
v23 += 4; /*0x1024a6ef*/
}
goto LABEL_73; /*0x1024a6f3*/
}
return -20; /*0x1024a70b*/
}
v26 = v32; /*0x1024a6f7*/
if ( v32 > v9 ) /*0x1024a6fd*/
return -20; /*0x1024a6fd*/
v3[16] = v33; /*0x1024a710*/
v3[17] = v26; /*0x1024a713*/
LABEL_73:
v3[12] = v3[17] - v3[16]; /*0x1024a716*/
return 0; /*0x1024a44b*/
}
