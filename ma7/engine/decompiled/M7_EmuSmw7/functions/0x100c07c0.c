// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C07C0
// address: 0x100c07c0
// end: 0x100c0a07
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100C07C0(char a1)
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

v1 = a1 & 3; /*0x100c07cd*/
v2 = *(_BYTE *)(112 * v1 + dword_10991500 + 108); /*0x100c07d5*/
v3 = dword_10991500 + 112 * v1; /*0x100c07d9*/
v4 = 0; /*0x100c07db*/
if ( v2 == 1 && *(_DWORD *)(v3 + 12) == *(_DWORD *)(v3 + 104) ) /*0x100c07e7*/
{
sub_10097EF0(a1: 1 << v1, a2: 0); /*0x100c07f3*/
*(_DWORD *)(v3 + 20) = 0; /*0x100c07fb*/
return; /*0x100c0801*/
}
++*(_DWORD *)(v3 + 40); /*0x100c0802*/
v16 = v2 == 0; /*0x100c081c*/
v5 = *(_DWORD *)(v3 + 12); /*0x100c081e*/
v6 = (*(_BYTE *)(v3 + 58) & 0x40) != 0 ? 1024 : 512;
if ( v16 ) /*0x100c0823*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x100c0931*/
goto LABEL_7; /*0x100c0931*/
sub_10097740(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x100c093f*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x100c094f*/
v4 = 1; /*0x100c0954*/
sub_10097740(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x100c0959*/
LABEL_16:
v12 = *(_DWORD *)(v3 + 16) - v10; /*0x100c0961*/
*(_DWORD *)(v3 + 12) = v10; /*0x100c0966*/
*(_DWORD *)(v3 + 20) = v12; /*0x100c0969*/
goto LABEL_17; /*0x100c0969*/
}
v7 = *(_DWORD *)(v3 + 104); /*0x100c0829*/
*(_BYTE *)(v3 + 108) = 1; /*0x100c082e*/
if ( v5 >= v7 ) /*0x100c0832*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x100c089b*/
goto LABEL_7; /*0x100c089b*/
sub_10097740(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x100c08ca*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x100c08d7*/
v4 = 1; /*0x100c08e1*/
if ( *(_DWORD *)(v3 + 104) <= v10 ) /*0x100c08e6*/
{
sub_10097740(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 104)); /*0x100c08fe*/
v11 = *(_DWORD *)(v3 + 104); /*0x100c0903*/
*(_DWORD *)(v3 + 12) = v11; /*0x100c090e*/
*(_DWORD *)(v3 + 20) = 0; /*0x100c0915*/
*(_DWORD *)(v3 + 44) = v10 + v11; /*0x100c091c*/
sub_10097EF0(a1: 1 << v1, a2: 0); /*0x100c0920*/
goto LABEL_17; /*0x100c0928*/
}
sub_10097740(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x100c08ee*/
goto LABEL_16; /*0x100c08f6*/
}
v8 = v7 - v5; /*0x100c0834*/
if ( v8 > v6 ) /*0x100c0838*/
{
LABEL_7:
sub_10097740(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v6); /*0x100c083a*/
v9 = *(_DWORD *)(v3 + 20) - v6; /*0x100c0852*/
*(_DWORD *)(v3 + 12) += v6; /*0x100c0854*/
*(_DWORD *)(v3 + 20) = v9; /*0x100c0857*/
goto LABEL_17; /*0x100c085a*/
}
sub_10097740(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v8); /*0x100c0867*/
*(_DWORD *)(v3 + 12) = *(_DWORD *)(v3 + 104); /*0x100c0879*/
*(_DWORD *)(v3 + 20) = 0; /*0x100c087c*/
*(_DWORD *)(v3 + 44) = v6; /*0x100c0883*/
sub_10097EF0(a1: 1 << v1, a2: 0); /*0x100c0887*/
LABEL_17:
v13 = 0; /*0x100c096c*/
if ( v4 == 0 ) /*0x100c0970*/
{
v14 = *(unsigned __int8 *)(v3 + 62); /*0x100c0972*/
if ( v14 >= 4 ) /*0x100c0979*/
return; /*0x100c0979*/
v15 = v3 + 8 * v14 + 72; /*0x100c097b*/
do /*0x100c09a1*/
{
if ( *(_BYTE *)(v15 + 4) == 0 ) /*0x100c0985*/
break; /*0x100c0985*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v15 ) /*0x100c098c*/
{
*(_BYTE *)(v3 + 62) = v14 + 1; /*0x100c0992*/
v13 = 1; /*0x100c0995*/
}
++v14; /*0x100c099a*/
v15 += 8; /*0x100c099b*/
}
while ( v14 < 4 ); /*0x100c09a1*/
v16 = v13 == 0; /*0x100c09a3*/
LABEL_25:
if ( v16 ) /*0x100c09a5*/
return; /*0x100c09a5*/
goto LABEL_26; /*0x100c09a5*/
}
v17 = *(unsigned __int8 *)(v3 + 62); /*0x100c09bf*/
*(_BYTE *)(v3 + 62) = 0; /*0x100c09c3*/
v18 = 0; /*0x100c09c7*/
v19 = v3 + 72; /*0x100c09c9*/
do /*0x100c09ec*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x100c09d5*/
break; /*0x100c09d5*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v19 ) /*0x100c09dc*/
*(_BYTE *)(v3 + 62) = v18 + 1; /*0x100c09e2*/
++v18; /*0x100c09e5*/
v19 += 8; /*0x100c09e6*/
}
while ( v18 < 4 ); /*0x100c09ec*/
v20 = *(_BYTE *)(v3 + 62); /*0x100c09f1*/
if ( v17 >= 4 ) /*0x100c09f4*/
{
v16 = v20 == 0; /*0x100c0a03*/
goto LABEL_25; /*0x100c0a05*/
}
if ( v20 != 0 || *(_BYTE *)(v3 + 8 * v17 + 76) == 1 ) /*0x100c09ff*/
LABEL_26:
sub_10095F50(a1: 6, a2: *(unsigned __int8 *)(v3 + 56), a3: (CWnd *)5, a4: 0); /*0x100c09a7*/
}
