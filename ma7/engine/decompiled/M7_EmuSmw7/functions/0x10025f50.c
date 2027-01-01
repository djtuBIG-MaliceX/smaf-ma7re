// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025F50
// address: 0x10025f50
// end: 0x10026112
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10025F50(_DWORD *a1, _BYTE *a2, unsigned int a3, _DWORD *a4)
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

if ( a3 < 9 ) /*0x10025f60*/
return -28; /*0x10025f6c*/
if ( *a2 != 88 || a2[1] != 77 || a2[2] != 70 || a2[3] != 95 ) /*0x10025f8f*/
return -16; /*0x10026108*/
if ( a2[5] != 46 || a2[6] != 48 || a2[7] != 48 ) /*0x10025faf*/
return -27; /*0x10026106*/
if ( a2[4] == 49 ) /*0x10025fbe*/
{
a1[1] = 0; /*0x10026005*/
v5 = 8; /*0x1002600c*/
}
else
{
if ( a2[4] != 50 ) /*0x10025fc1*/
return -27; /*0x10025fcf*/
if ( a3 < 0x11 ) /*0x10025fd3*/
return -28; /*0x10025fd3*/
a1[1] = 1; /*0x10025fe0*/
a1[2] = sub_1023D3F0(a1: a2 + 8); /*0x10025fef*/
a1[3] = sub_1023D3F0(a1: a2 + 12); /*0x10025ff7*/
v5 = 16; /*0x10025ffa*/
}
v6 = sub_10025F10(a1: a3 - v5, a2: (int)&a2[v5], a3: (int *)&v16); /*0x1002601b*/
if ( v6 < 0 ) /*0x10026025*/
return -28; /*0x10026025*/
if ( v16 > a3 ) /*0x10026033*/
return -28; /*0x10026033*/
v7 = v6 + v5; /*0x10026039*/
v18 = v16; /*0x1002603f*/
v8 = &a2[v7]; /*0x10026043*/
v9 = sub_10025F10(a1: v16 - v7, a2: (int)&a2[v7], a3: (int *)&v16); /*0x10026049*/
if ( v9 < 0 ) /*0x10026053*/
return -28; /*0x10026053*/
v10 = v16 + v9; /*0x10026061*/
v11 = v10 + v7; /*0x10026063*/
if ( v11 > v18 ) /*0x10026067*/
return -28; /*0x10026067*/
a1[7] = v8; /*0x10026075*/
a1[8] = v10; /*0x1002607e*/
v12 = sub_10025F10(a1: v18 - v11, a2: (int)&a2[v11], a3: (int *)&v16); /*0x10026081*/
if ( v12 < 0 ) /*0x1002608b*/
return -28; /*0x1002608b*/
if ( v16 >= v18 ) /*0x10026095*/
return -28; /*0x10026095*/
v13 = v12 + v11; /*0x10026097*/
v14 = sub_10025F10(a1: v18 - v13, a2: (int)&a2[v13], a3: (int *)&v17); /*0x100260a3*/
if ( v14 < 0 || v17 >= v18 ) /*0x100260b9*/
return -28; /*0x100260fb*/
if ( v13 + v14 > v16 || v16 > v17 ) /*0x100260c7*/
return -29; /*0x100260e5*/
v15 = v17 - v16 + 1; /*0x100260d2*/
*a4 = &a2[v16]; /*0x100260d3*/
a4[1] = v15; /*0x100260d5*/
return v18; /*0x10025f62*/
}
