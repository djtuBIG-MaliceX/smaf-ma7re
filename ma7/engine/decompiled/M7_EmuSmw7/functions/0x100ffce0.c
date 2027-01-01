// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FFCE0
// address: 0x100ffce0
// end: 0x100ffee2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100FFCE0@<eax>(unsigned int a1@<eax>, int a2, unsigned int a3, unsigned int *a4)
{
unsigned int v4; // ebp
signed int v6; // eax
signed int v7; // ebx
signed int v8; // eax
int result; // eax
int v10; // ebx
unsigned int v11; // edi
signed int v12; // eax
int v13; // ebx
signed int v14; // eax
unsigned int v15; // edx
unsigned int v16; // edi
unsigned int v17; // ecx
int v18; // eax
unsigned int *v19; // ebx
unsigned int *v20; // eax
signed int v21; // eax
unsigned int v22; // ecx
unsigned int v23; // esi
unsigned int v24; // edi
signed int v25; // eax
unsigned int v26; // edi
unsigned int v27; // ecx
unsigned int v28; // eax
unsigned int v29; // [esp+Ch] [ebp-10h] BYREF
unsigned int v30; // [esp+10h] [ebp-Ch] BYREF
unsigned int v31; // [esp+14h] [ebp-8h] BYREF
int v32; // [esp+18h] [ebp-4h]

v4 = a3; /*0x100ffce4*/
v6 = sub_10025F10(a1, a2: a3, (int *)&a3); /*0x100ffcf3*/
if ( v6 < 0 || a3 > a1 ) /*0x100ffd09*/
return -28; /*0x100ffed8*/
v7 = v6; /*0x100ffd1c*/
v8 = sub_10025F10(a1: a3 - v6, a2: v6 + v4, a3: (int *)&v30); /*0x100ffd1e*/
if ( v8 < 0 ) /*0x100ffd28*/
return -28; /*0x100ffd28*/
v10 = v8 + v7; /*0x100ffd3f*/
v11 = a3 - v10; /*0x100ffd4a*/
*a4 = v30; /*0x100ffd4f*/
v12 = sub_10025F10(a1: v11, a2: v10 + v4, a3: (int *)&v29); /*0x100ffd51*/
if ( v12 < 0 ) /*0x100ffd5b*/
return -28; /*0x100ffd5b*/
if ( v29 > a3 ) /*0x100ffd65*/
return -28; /*0x100ffd65*/
v13 = v12 + v10; /*0x100ffd67*/
v14 = sub_10025F10(a1: v29 - v13, a2: v13 + v4, a3: (int *)&v30); /*0x100ffd73*/
if ( v14 < 0 ) /*0x100ffd7f*/
return -28; /*0x100ffd7f*/
v15 = v30; /*0x100ffd81*/
v16 = v29; /*0x100ffd85*/
v17 = v13 + v30 + v14; /*0x100ffd8c*/
v31 = v17; /*0x100ffd90*/
if ( v17 > v29 ) /*0x100ffd94*/
return -28; /*0x100ffd94*/
if ( v30 != 0 ) /*0x100ffd98*/
{
v18 = v13 + v14; /*0x100ffd9a*/
v19 = a4; /*0x100ffd9c*/
a4[3] = v4 + v18; /*0x100ffda2*/
v19[4] = v15; /*0x100ffda5*/
}
else
{
v20 = a4; /*0x100ffdaa*/
a4[3] = 0; /*0x100ffdae*/
v20[4] = 0; /*0x100ffdb1*/
v19 = v20; /*0x100ffdb4*/
}
v21 = sub_10025F10(a1: v16 - v17, a2: v17 + v4, a3: (int *)&v30); /*0x100ffdc0*/
if ( v21 < 0 ) /*0x100ffdca*/
return -28; /*0x100ffdca*/
v22 = v30; /*0x100ffdd0*/
v23 = v29; /*0x100ffdd8*/
if ( v31 + v30 + v21 > v29 ) /*0x100ffde3*/
return -28; /*0x100ffde3*/
if ( v30 != 0 ) /*0x100ffded*/
{
v19[5] = v4 + v31 + v21; /*0x100ffdf3*/
v19[6] = v22; /*0x100ffdf6*/
}
else
{
v19[5] = 0; /*0x100ffdfb*/
v19[6] = 0; /*0x100ffdfe*/
}
result = sub_101CE5A0(); /*0x100ffe03*/
v32 = result; /*0x100ffe0a*/
if ( result >= 0 ) /*0x100ffe0e*/
{
v24 = a3 - v23; /*0x100ffe18*/
v25 = sub_10025F10(a1: a3 - v23, a2: v4 + v23, a3: (int *)&v31); /*0x100ffe1d*/
if ( v25 >= 0 ) /*0x100ffe29*/
{
v26 = v24 - v25; /*0x100ffe2f*/
v27 = a3; /*0x100ffe31*/
v19[1] = v4; /*0x100ffe35*/
v19[2] = v27; /*0x100ffe38*/
if ( v26 == 0 || v31 != 1 && v31 != 2 || v32 != 0 ) /*0x100ffe53*/
{
v19[7] = 0; /*0x100ffec6*/
v19[8] = 0; /*0x100ffec9*/
return 0; /*0x100ffed5*/
}
if ( v31 == 1 ) /*0x100ffe58*/
{
v19[7] = v4 + v25 + v29; /*0x100ffe62*/
v19[8] = v26; /*0x100ffe65*/
return 0; /*0x100ffe68*/
}
if ( (sub_10025F10(a1: v27 - (v29 + v25), a2: v29 + v25 + v4, a3: (int *)&v30) & 0x80000000) == 0 ) /*0x100ffe8e*/
{
v28 = v30; /*0x100ffe98*/
if ( *(_DWORD *)(a2 + 24) < v30 ) /*0x100ffe9f*/
return -1; /*0x100ffea4*/
v19[7] = v30 + *(_DWORD *)(a2 + 20); /*0x100ffeb1*/
v19[8] = *(_DWORD *)(a2 + 24) - v28; /*0x100ffeb9*/
return 0; /*0x100ffeab*/
}
}
return -28; /*0x100ffd2a*/
}
return result; /*0x100ffd2b*/
}
