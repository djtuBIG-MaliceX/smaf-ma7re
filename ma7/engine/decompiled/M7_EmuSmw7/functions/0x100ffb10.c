// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FFB10
// address: 0x100ffb10
// end: 0x100ffcd2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FFB10(_DWORD *a1, _BYTE *a2, unsigned int a3, _DWORD *a4)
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

if ( a3 < 9 ) /*0x100ffb20*/
return -28; /*0x100ffb2c*/
if ( *a2 != 88 || a2[1] != 77 || a2[2] != 70 || a2[3] != 95 ) /*0x100ffb4f*/
return -16; /*0x100ffcc8*/
if ( a2[5] != 46 || a2[6] != 48 || a2[7] != 48 ) /*0x100ffb6f*/
return -27; /*0x100ffcc6*/
if ( a2[4] == 49 ) /*0x100ffb7e*/
{
a1[1] = 0; /*0x100ffbc5*/
v5 = 8; /*0x100ffbcc*/
}
else
{
if ( a2[4] != 50 ) /*0x100ffb81*/
return -27; /*0x100ffb8f*/
if ( a3 < 0x11 ) /*0x100ffb93*/
return -28; /*0x100ffb93*/
a1[1] = 1; /*0x100ffba0*/
a1[2] = sub_1023D3F0(a1: a2 + 8); /*0x100ffbaf*/
a1[3] = sub_1023D3F0(a1: a2 + 12); /*0x100ffbb7*/
v5 = 16; /*0x100ffbba*/
}
v6 = sub_10025F10(a1: a3 - v5, a2: (int)&a2[v5], a3: (int *)&v16); /*0x100ffbdb*/
if ( v6 < 0 ) /*0x100ffbe5*/
return -28; /*0x100ffbe5*/
if ( v16 > a3 ) /*0x100ffbf3*/
return -28; /*0x100ffbf3*/
v7 = v6 + v5; /*0x100ffbf9*/
v18 = v16; /*0x100ffbff*/
v8 = &a2[v7]; /*0x100ffc03*/
v9 = sub_10025F10(a1: v16 - v7, a2: (int)&a2[v7], a3: (int *)&v16); /*0x100ffc09*/
if ( v9 < 0 ) /*0x100ffc13*/
return -28; /*0x100ffc13*/
v10 = v16 + v9; /*0x100ffc21*/
v11 = v10 + v7; /*0x100ffc23*/
if ( v11 > v18 ) /*0x100ffc27*/
return -28; /*0x100ffc27*/
a1[7] = v8; /*0x100ffc35*/
a1[8] = v10; /*0x100ffc3e*/
v12 = sub_10025F10(a1: v18 - v11, a2: (int)&a2[v11], a3: (int *)&v16); /*0x100ffc41*/
if ( v12 < 0 ) /*0x100ffc4b*/
return -28; /*0x100ffc4b*/
if ( v16 >= v18 ) /*0x100ffc55*/
return -28; /*0x100ffc55*/
v13 = v12 + v11; /*0x100ffc57*/
v14 = sub_10025F10(a1: v18 - v13, a2: (int)&a2[v13], a3: (int *)&v17); /*0x100ffc63*/
if ( v14 < 0 || v17 >= v18 ) /*0x100ffc79*/
return -28; /*0x100ffcbb*/
if ( v13 + v14 > v16 || v16 > v17 ) /*0x100ffc87*/
return -29; /*0x100ffca5*/
v15 = v17 - v16 + 1; /*0x100ffc92*/
*a4 = &a2[v16]; /*0x100ffc93*/
a4[1] = v15; /*0x100ffc95*/
return v18; /*0x100ffb22*/
}
