// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127B70
// address: 0x10127b70
// end: 0x10127db7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10127B70(char a1)
{
unsigned int v1; // ebp
char v2; // al
int v3; // esi
int v4; // ebx
unsigned int v5; // eax
unsigned int v6; // edi
unsigned int v7; // ecx
unsigned int v8; // ecx
unsigned int v9; // eax
unsigned int v10; // edi
int v11; // eax
unsigned int v12; // edx
int v13; // edx
unsigned int v14; // eax
int v15; // ecx
bool v16; // zf
unsigned int v17; // edi
unsigned int v18; // eax
int v19; // ecx
char v20; // al

v1 = a1 & 3; /*0x10127b7d*/
v2 = *(_BYTE *)(112 * v1 + dword_109D1768 + 108); /*0x10127b85*/
v3 = dword_109D1768 + 112 * v1; /*0x10127b89*/
v4 = 0; /*0x10127b8b*/
if ( v2 == 1 && *(_DWORD *)(v3 + 12) == *(_DWORD *)(v3 + 104) ) /*0x10127b97*/
{
sub_100FF210(); /*0x10127ba3*/
*(_DWORD *)(v3 + 20) = 0; /*0x10127bab*/
return; /*0x10127bb1*/
}
++*(_DWORD *)(v3 + 40); /*0x10127bb2*/
v16 = v2 == 0; /*0x10127bcc*/
v5 = *(_DWORD *)(v3 + 12); /*0x10127bce*/
v6 = (*(_BYTE *)(v3 + 58) & 0x40) != 0 ? 1024 : 512;
if ( v16 ) /*0x10127bd3*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x10127ce1*/
goto LABEL_7; /*0x10127ce1*/
sub_100FE9E0(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x10127cef*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x10127cff*/
v4 = 1; /*0x10127d04*/
sub_100FE9E0(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x10127d09*/
LABEL_16:
v12 = *(_DWORD *)(v3 + 16) - v10; /*0x10127d11*/
*(_DWORD *)(v3 + 12) = v10; /*0x10127d16*/
*(_DWORD *)(v3 + 20) = v12; /*0x10127d19*/
goto LABEL_17; /*0x10127d19*/
}
v7 = *(_DWORD *)(v3 + 104); /*0x10127bd9*/
*(_BYTE *)(v3 + 108) = 1; /*0x10127bde*/
if ( v5 >= v7 ) /*0x10127be2*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x10127c4b*/
goto LABEL_7; /*0x10127c4b*/
sub_100FE9E0(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x10127c7a*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x10127c87*/
v4 = 1; /*0x10127c91*/
if ( *(_DWORD *)(v3 + 104) <= v10 ) /*0x10127c96*/
{
sub_100FE9E0(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 104)); /*0x10127cae*/
v11 = *(_DWORD *)(v3 + 104); /*0x10127cb3*/
*(_DWORD *)(v3 + 12) = v11; /*0x10127cbe*/
*(_DWORD *)(v3 + 20) = 0; /*0x10127cc5*/
*(_DWORD *)(v3 + 44) = v10 + v11; /*0x10127ccc*/
sub_100FF210(); /*0x10127cd0*/
goto LABEL_17; /*0x10127cd8*/
}
sub_100FE9E0(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x10127c9e*/
goto LABEL_16; /*0x10127ca6*/
}
v8 = v7 - v5; /*0x10127be4*/
if ( v8 > v6 ) /*0x10127be8*/
{
LABEL_7:
sub_100FE9E0(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v6); /*0x10127bea*/
v9 = *(_DWORD *)(v3 + 20) - v6; /*0x10127c02*/
*(_DWORD *)(v3 + 12) += v6; /*0x10127c04*/
*(_DWORD *)(v3 + 20) = v9; /*0x10127c07*/
goto LABEL_17; /*0x10127c0a*/
}
sub_100FE9E0(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v8); /*0x10127c17*/
*(_DWORD *)(v3 + 12) = *(_DWORD *)(v3 + 104); /*0x10127c29*/
*(_DWORD *)(v3 + 20) = 0; /*0x10127c2c*/
*(_DWORD *)(v3 + 44) = v6; /*0x10127c33*/
sub_100FF210(); /*0x10127c37*/
LABEL_17:
v13 = 0; /*0x10127d1c*/
if ( v4 == 0 ) /*0x10127d20*/
{
v14 = *(unsigned __int8 *)(v3 + 62); /*0x10127d22*/
if ( v14 >= 4 ) /*0x10127d29*/
return; /*0x10127d29*/
v15 = v3 + 8 * v14 + 72; /*0x10127d2b*/
do /*0x10127d51*/
{
if ( *(_BYTE *)(v15 + 4) == 0 ) /*0x10127d35*/
break; /*0x10127d35*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v15 ) /*0x10127d3c*/
{
*(_BYTE *)(v3 + 62) = v14 + 1; /*0x10127d42*/
v13 = 1; /*0x10127d45*/
}
++v14; /*0x10127d4a*/
v15 += 8; /*0x10127d4b*/
}
while ( v14 < 4 ); /*0x10127d51*/
v16 = v13 == 0; /*0x10127d53*/
LABEL_25:
if ( v16 ) /*0x10127d55*/
return; /*0x10127d55*/
goto LABEL_26; /*0x10127d55*/
}
v17 = *(unsigned __int8 *)(v3 + 62); /*0x10127d6f*/
*(_BYTE *)(v3 + 62) = 0; /*0x10127d73*/
v18 = 0; /*0x10127d77*/
v19 = v3 + 72; /*0x10127d79*/
do /*0x10127d9c*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x10127d85*/
break; /*0x10127d85*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v19 ) /*0x10127d8c*/
*(_BYTE *)(v3 + 62) = v18 + 1; /*0x10127d92*/
++v18; /*0x10127d95*/
v19 += 8; /*0x10127d96*/
}
while ( v18 < 4 ); /*0x10127d9c*/
v20 = *(_BYTE *)(v3 + 62); /*0x10127da1*/
if ( v17 >= 4 ) /*0x10127da4*/
{
v16 = v20 == 0; /*0x10127db3*/
goto LABEL_25; /*0x10127db5*/
}
if ( v20 != 0 || *(_BYTE *)(v3 + 8 * v17 + 76) == 1 ) /*0x10127daf*/
LABEL_26:
sub_100FD1F0(a1: 6, a2: *(unsigned __int8 *)(v3 + 56), a3: (CWnd *)5, a4: 0); /*0x10127d57*/
}
