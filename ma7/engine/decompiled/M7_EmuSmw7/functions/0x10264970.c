// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264970
// address: 0x10264970
// end: 0x10264bb7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10264970(char a1)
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

v1 = a1 & 3; /*0x1026497d*/
v2 = *(_BYTE *)(112 * v1 + dword_10AAC4A8 + 108); /*0x10264985*/
v3 = dword_10AAC4A8 + 112 * v1; /*0x10264989*/
v4 = 0; /*0x1026498b*/
if ( v2 == 1 && *(_DWORD *)(v3 + 12) == *(_DWORD *)(v3 + 104) ) /*0x10264997*/
{
sub_1023CAF0(); /*0x102649a3*/
*(_DWORD *)(v3 + 20) = 0; /*0x102649ab*/
return; /*0x102649b1*/
}
++*(_DWORD *)(v3 + 40); /*0x102649b2*/
v16 = v2 == 0; /*0x102649cc*/
v5 = *(_DWORD *)(v3 + 12); /*0x102649ce*/
v6 = (*(_BYTE *)(v3 + 58) & 0x40) != 0 ? 1024 : 512;
if ( v16 ) /*0x102649d3*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x10264ae1*/
goto LABEL_7; /*0x10264ae1*/
sub_1023C340(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x10264aef*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x10264aff*/
v4 = 1; /*0x10264b04*/
sub_1023C340(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x10264b09*/
LABEL_16:
v12 = *(_DWORD *)(v3 + 16) - v10; /*0x10264b11*/
*(_DWORD *)(v3 + 12) = v10; /*0x10264b16*/
*(_DWORD *)(v3 + 20) = v12; /*0x10264b19*/
goto LABEL_17; /*0x10264b19*/
}
v7 = *(_DWORD *)(v3 + 104); /*0x102649d9*/
*(_BYTE *)(v3 + 108) = 1; /*0x102649de*/
if ( v5 >= v7 ) /*0x102649e2*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x10264a4b*/
goto LABEL_7; /*0x10264a4b*/
sub_1023C340(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x10264a7a*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x10264a87*/
v4 = 1; /*0x10264a91*/
if ( *(_DWORD *)(v3 + 104) <= v10 ) /*0x10264a96*/
{
sub_1023C340(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 104)); /*0x10264aae*/
v11 = *(_DWORD *)(v3 + 104); /*0x10264ab3*/
*(_DWORD *)(v3 + 12) = v11; /*0x10264abe*/
*(_DWORD *)(v3 + 20) = 0; /*0x10264ac5*/
*(_DWORD *)(v3 + 44) = v10 + v11; /*0x10264acc*/
sub_1023CAF0(); /*0x10264ad0*/
goto LABEL_17; /*0x10264ad8*/
}
sub_1023C340(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x10264a9e*/
goto LABEL_16; /*0x10264aa6*/
}
v8 = v7 - v5; /*0x102649e4*/
if ( v8 > v6 ) /*0x102649e8*/
{
LABEL_7:
sub_1023C340(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v6); /*0x102649ea*/
v9 = *(_DWORD *)(v3 + 20) - v6; /*0x10264a02*/
*(_DWORD *)(v3 + 12) += v6; /*0x10264a04*/
*(_DWORD *)(v3 + 20) = v9; /*0x10264a07*/
goto LABEL_17; /*0x10264a0a*/
}
sub_1023C340(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v8); /*0x10264a17*/
*(_DWORD *)(v3 + 12) = *(_DWORD *)(v3 + 104); /*0x10264a29*/
*(_DWORD *)(v3 + 20) = 0; /*0x10264a2c*/
*(_DWORD *)(v3 + 44) = v6; /*0x10264a33*/
sub_1023CAF0(); /*0x10264a37*/
LABEL_17:
v13 = 0; /*0x10264b1c*/
if ( v4 == 0 ) /*0x10264b20*/
{
v14 = *(unsigned __int8 *)(v3 + 62); /*0x10264b22*/
if ( v14 >= 4 ) /*0x10264b29*/
return; /*0x10264b29*/
v15 = v3 + 8 * v14 + 72; /*0x10264b2b*/
do /*0x10264b51*/
{
if ( *(_BYTE *)(v15 + 4) == 0 ) /*0x10264b35*/
break; /*0x10264b35*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v15 ) /*0x10264b3c*/
{
*(_BYTE *)(v3 + 62) = v14 + 1; /*0x10264b42*/
v13 = 1; /*0x10264b45*/
}
++v14; /*0x10264b4a*/
v15 += 8; /*0x10264b4b*/
}
while ( v14 < 4 ); /*0x10264b51*/
v16 = v13 == 0; /*0x10264b53*/
LABEL_25:
if ( v16 ) /*0x10264b55*/
return; /*0x10264b55*/
goto LABEL_26; /*0x10264b55*/
}
v17 = *(unsigned __int8 *)(v3 + 62); /*0x10264b6f*/
*(_BYTE *)(v3 + 62) = 0; /*0x10264b73*/
v18 = 0; /*0x10264b77*/
v19 = v3 + 72; /*0x10264b79*/
do /*0x10264b9c*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x10264b85*/
break; /*0x10264b85*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v19 ) /*0x10264b8c*/
*(_BYTE *)(v3 + 62) = v18 + 1; /*0x10264b92*/
++v18; /*0x10264b95*/
v19 += 8; /*0x10264b96*/
}
while ( v18 < 4 ); /*0x10264b9c*/
v20 = *(_BYTE *)(v3 + 62); /*0x10264ba1*/
if ( v17 >= 4 ) /*0x10264ba4*/
{
v16 = v20 == 0; /*0x10264bb3*/
goto LABEL_25; /*0x10264bb5*/
}
if ( v20 != 0 || *(_BYTE *)(v3 + 8 * v17 + 76) == 1 ) /*0x10264baf*/
LABEL_26:
sub_10230950(a1: 6, a2: *(unsigned __int8 *)(v3 + 56), a3: (CWnd *)5, a4: 0); /*0x10264b57*/
}
