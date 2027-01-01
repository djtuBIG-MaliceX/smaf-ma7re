// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF5A0
// address: 0x101ff5a0
// end: 0x101ff7e7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101FF5A0(char a1)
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

v1 = a1 & 3; /*0x101ff5ad*/
v2 = *(_BYTE *)(112 * v1 + dword_10A6C2F0 + 108); /*0x101ff5b5*/
v3 = dword_10A6C2F0 + 112 * v1; /*0x101ff5b9*/
v4 = 0; /*0x101ff5bb*/
if ( v2 == 1 && *(_DWORD *)(v3 + 12) == *(_DWORD *)(v3 + 104) ) /*0x101ff5c7*/
{
sub_101CDAD0(); /*0x101ff5d3*/
*(_DWORD *)(v3 + 20) = 0; /*0x101ff5db*/
return; /*0x101ff5e1*/
}
++*(_DWORD *)(v3 + 40); /*0x101ff5e2*/
v16 = v2 == 0; /*0x101ff5fc*/
v5 = *(_DWORD *)(v3 + 12); /*0x101ff5fe*/
v6 = (*(_BYTE *)(v3 + 58) & 0x40) != 0 ? 1024 : 512;
if ( v16 ) /*0x101ff603*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x101ff711*/
goto LABEL_7; /*0x101ff711*/
sub_101CD310(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x101ff71f*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x101ff72f*/
v4 = 1; /*0x101ff734*/
sub_101CD310(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x101ff739*/
LABEL_16:
v12 = *(_DWORD *)(v3 + 16) - v10; /*0x101ff741*/
*(_DWORD *)(v3 + 12) = v10; /*0x101ff746*/
*(_DWORD *)(v3 + 20) = v12; /*0x101ff749*/
goto LABEL_17; /*0x101ff749*/
}
v7 = *(_DWORD *)(v3 + 104); /*0x101ff609*/
*(_BYTE *)(v3 + 108) = 1; /*0x101ff60e*/
if ( v5 >= v7 ) /*0x101ff612*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x101ff67b*/
goto LABEL_7; /*0x101ff67b*/
sub_101CD310(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x101ff6aa*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x101ff6b7*/
v4 = 1; /*0x101ff6c1*/
if ( *(_DWORD *)(v3 + 104) <= v10 ) /*0x101ff6c6*/
{
sub_101CD310(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 104)); /*0x101ff6de*/
v11 = *(_DWORD *)(v3 + 104); /*0x101ff6e3*/
*(_DWORD *)(v3 + 12) = v11; /*0x101ff6ee*/
*(_DWORD *)(v3 + 20) = 0; /*0x101ff6f5*/
*(_DWORD *)(v3 + 44) = v10 + v11; /*0x101ff6fc*/
sub_101CDAD0(); /*0x101ff700*/
goto LABEL_17; /*0x101ff708*/
}
sub_101CD310(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x101ff6ce*/
goto LABEL_16; /*0x101ff6d6*/
}
v8 = v7 - v5; /*0x101ff614*/
if ( v8 > v6 ) /*0x101ff618*/
{
LABEL_7:
sub_101CD310(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v6); /*0x101ff61a*/
v9 = *(_DWORD *)(v3 + 20) - v6; /*0x101ff632*/
*(_DWORD *)(v3 + 12) += v6; /*0x101ff634*/
*(_DWORD *)(v3 + 20) = v9; /*0x101ff637*/
goto LABEL_17; /*0x101ff63a*/
}
sub_101CD310(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v8); /*0x101ff647*/
*(_DWORD *)(v3 + 12) = *(_DWORD *)(v3 + 104); /*0x101ff659*/
*(_DWORD *)(v3 + 20) = 0; /*0x101ff65c*/
*(_DWORD *)(v3 + 44) = v6; /*0x101ff663*/
sub_101CDAD0(); /*0x101ff667*/
LABEL_17:
v13 = 0; /*0x101ff74c*/
if ( v4 == 0 ) /*0x101ff750*/
{
v14 = *(unsigned __int8 *)(v3 + 62); /*0x101ff752*/
if ( v14 >= 4 ) /*0x101ff759*/
return; /*0x101ff759*/
v15 = v3 + 8 * v14 + 72; /*0x101ff75b*/
do /*0x101ff781*/
{
if ( *(_BYTE *)(v15 + 4) == 0 ) /*0x101ff765*/
break; /*0x101ff765*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v15 ) /*0x101ff76c*/
{
*(_BYTE *)(v3 + 62) = v14 + 1; /*0x101ff772*/
v13 = 1; /*0x101ff775*/
}
++v14; /*0x101ff77a*/
v15 += 8; /*0x101ff77b*/
}
while ( v14 < 4 ); /*0x101ff781*/
v16 = v13 == 0; /*0x101ff783*/
LABEL_25:
if ( v16 ) /*0x101ff785*/
return; /*0x101ff785*/
goto LABEL_26; /*0x101ff785*/
}
v17 = *(unsigned __int8 *)(v3 + 62); /*0x101ff79f*/
*(_BYTE *)(v3 + 62) = 0; /*0x101ff7a3*/
v18 = 0; /*0x101ff7a7*/
v19 = v3 + 72; /*0x101ff7a9*/
do /*0x101ff7cc*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x101ff7b5*/
break; /*0x101ff7b5*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v19 ) /*0x101ff7bc*/
*(_BYTE *)(v3 + 62) = v18 + 1; /*0x101ff7c2*/
++v18; /*0x101ff7c5*/
v19 += 8; /*0x101ff7c6*/
}
while ( v18 < 4 ); /*0x101ff7cc*/
v20 = *(_BYTE *)(v3 + 62); /*0x101ff7d1*/
if ( v17 >= 4 ) /*0x101ff7d4*/
{
v16 = v20 == 0; /*0x101ff7e3*/
goto LABEL_25; /*0x101ff7e5*/
}
if ( v20 != 0 || *(_BYTE *)(v3 + 8 * v17 + 76) == 1 ) /*0x101ff7df*/
LABEL_26:
sub_101CBB20(a1: 6, a2: *(unsigned __int8 *)(v3 + 56), a3: (CWnd *)5, a4: 0); /*0x101ff787*/
}
