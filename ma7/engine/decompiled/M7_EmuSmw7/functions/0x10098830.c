// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098830
// address: 0x10098830
// end: 0x100989f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10098830(_DWORD *a1, _BYTE *a2, unsigned int a3, _DWORD *a4)
{
int v5; // ebx
signed int v6; // eax
int v7; // ebx
_BYTE *v8; // esi
signed int v9; // eax
unsigned int v10; // eax
unsigned int v11; // ebx
signed int v12; // eax
unsigned int v13; // ebx
signed int v14; // eax
int v15; // ecx
unsigned int v16; // [esp+8h] [ebp-8h] BYREF
unsigned int v17; // [esp+Ch] [ebp-4h] BYREF
unsigned int v18; // [esp+1Ch] [ebp+Ch]

if ( a3 < 9 ) /*0x10098840*/
return -28; /*0x1009884c*/
if ( *a2 != 88 || a2[1] != 77 || a2[2] != 70 || a2[3] != 95 ) /*0x1009886f*/
return -16; /*0x100989e8*/
if ( a2[5] != 46 || a2[6] != 48 || a2[7] != 48 ) /*0x1009888f*/
return -27; /*0x100989e6*/
if ( a2[4] == 49 ) /*0x1009889e*/
{
a1[1] = 0; /*0x100988e5*/
v5 = 8; /*0x100988ec*/
}
else
{
if ( a2[4] != 50 ) /*0x100988a1*/
return -27; /*0x100988af*/
if ( a3 < 0x11 ) /*0x100988b3*/
return -28; /*0x100988b3*/
a1[1] = 1; /*0x100988c0*/
a1[2] = sub_1023D3F0(a1: a2 + 8); /*0x100988cf*/
a1[3] = sub_1023D3F0(a1: a2 + 12); /*0x100988d7*/
v5 = 16; /*0x100988da*/
}
v6 = sub_10025F10(a1: a3 - v5, a2: (int)&a2[v5], a3: (int *)&v16); /*0x100988fb*/
if ( v6 < 0 ) /*0x10098905*/
return -28; /*0x10098905*/
if ( v16 > a3 ) /*0x10098913*/
return -28; /*0x10098913*/
v7 = v6 + v5; /*0x10098919*/
v18 = v16; /*0x1009891f*/
v8 = &a2[v7]; /*0x10098923*/
v9 = sub_10025F10(a1: v16 - v7, a2: (int)&a2[v7], a3: (int *)&v16); /*0x10098929*/
if ( v9 < 0 ) /*0x10098933*/
return -28; /*0x10098933*/
v10 = v16 + v9; /*0x10098941*/
v11 = v10 + v7; /*0x10098943*/
if ( v11 > v18 ) /*0x10098947*/
return -28; /*0x10098947*/
a1[7] = v8; /*0x10098955*/
a1[8] = v10; /*0x1009895e*/
v12 = sub_10025F10(a1: v18 - v11, a2: (int)&a2[v11], a3: (int *)&v16); /*0x10098961*/
if ( v12 < 0 ) /*0x1009896b*/
return -28; /*0x1009896b*/
if ( v16 >= v18 ) /*0x10098975*/
return -28; /*0x10098975*/
v13 = v12 + v11; /*0x10098977*/
v14 = sub_10025F10(a1: v18 - v13, a2: (int)&a2[v13], a3: (int *)&v17); /*0x10098983*/
if ( v14 < 0 || v17 >= v18 ) /*0x10098999*/
return -28; /*0x100989db*/
if ( v13 + v14 > v16 || v16 > v17 ) /*0x100989a7*/
return -29; /*0x100989c5*/
v15 = v17 - v16 + 1; /*0x100989b2*/
*a4 = &a2[v16]; /*0x100989b3*/
a4[1] = v15; /*0x100989b5*/
return v18; /*0x10098842*/
}
