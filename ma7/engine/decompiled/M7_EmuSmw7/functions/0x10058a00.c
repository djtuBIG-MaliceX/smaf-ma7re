// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058A00
// address: 0x10058a00
// end: 0x10058c47
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10058A00(char a1)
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

v1 = a1 & 3; /*0x10058a0d*/
v2 = *(_BYTE *)(112 * v1 + dword_107EB9B0 + 108); /*0x10058a15*/
v3 = dword_107EB9B0 + 112 * v1; /*0x10058a19*/
v4 = 0; /*0x10058a1b*/
if ( v2 == 1 && *(_DWORD *)(v3 + 12) == *(_DWORD *)(v3 + 104) ) /*0x10058a27*/
{
sub_10025610(a1: 1 << v1, a2: 0); /*0x10058a33*/
*(_DWORD *)(v3 + 20) = 0; /*0x10058a3b*/
return; /*0x10058a41*/
}
++*(_DWORD *)(v3 + 40); /*0x10058a42*/
v16 = v2 == 0; /*0x10058a5c*/
v5 = *(_DWORD *)(v3 + 12); /*0x10058a5e*/
v6 = (*(_BYTE *)(v3 + 58) & 0x40) != 0 ? 1024 : 512;
if ( v16 ) /*0x10058a63*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x10058b71*/
goto LABEL_7; /*0x10058b71*/
sub_10024E60(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x10058b7f*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x10058b8f*/
v4 = 1; /*0x10058b94*/
sub_10024E60(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x10058b99*/
LABEL_16:
v12 = *(_DWORD *)(v3 + 16) - v10; /*0x10058ba1*/
*(_DWORD *)(v3 + 12) = v10; /*0x10058ba6*/
*(_DWORD *)(v3 + 20) = v12; /*0x10058ba9*/
goto LABEL_17; /*0x10058ba9*/
}
v7 = *(_DWORD *)(v3 + 104); /*0x10058a69*/
*(_BYTE *)(v3 + 108) = 1; /*0x10058a6e*/
if ( v5 >= v7 ) /*0x10058a72*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x10058adb*/
goto LABEL_7; /*0x10058adb*/
sub_10024E60(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x10058b0a*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x10058b17*/
v4 = 1; /*0x10058b21*/
if ( *(_DWORD *)(v3 + 104) <= v10 ) /*0x10058b26*/
{
sub_10024E60(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 104)); /*0x10058b3e*/
v11 = *(_DWORD *)(v3 + 104); /*0x10058b43*/
*(_DWORD *)(v3 + 12) = v11; /*0x10058b4e*/
*(_DWORD *)(v3 + 20) = 0; /*0x10058b55*/
*(_DWORD *)(v3 + 44) = v10 + v11; /*0x10058b5c*/
sub_10025610(a1: 1 << v1, a2: 0); /*0x10058b60*/
goto LABEL_17; /*0x10058b68*/
}
sub_10024E60(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x10058b2e*/
goto LABEL_16; /*0x10058b36*/
}
v8 = v7 - v5; /*0x10058a74*/
if ( v8 > v6 ) /*0x10058a78*/
{
LABEL_7:
sub_10024E60(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v6); /*0x10058a7a*/
v9 = *(_DWORD *)(v3 + 20) - v6; /*0x10058a92*/
*(_DWORD *)(v3 + 12) += v6; /*0x10058a94*/
*(_DWORD *)(v3 + 20) = v9; /*0x10058a97*/
goto LABEL_17; /*0x10058a9a*/
}
sub_10024E60(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v8); /*0x10058aa7*/
*(_DWORD *)(v3 + 12) = *(_DWORD *)(v3 + 104); /*0x10058ab9*/
*(_DWORD *)(v3 + 20) = 0; /*0x10058abc*/
*(_DWORD *)(v3 + 44) = v6; /*0x10058ac3*/
sub_10025610(a1: 1 << v1, a2: 0); /*0x10058ac7*/
LABEL_17:
v13 = 0; /*0x10058bac*/
if ( v4 == 0 ) /*0x10058bb0*/
{
v14 = *(unsigned __int8 *)(v3 + 62); /*0x10058bb2*/
if ( v14 >= 4 ) /*0x10058bb9*/
return; /*0x10058bb9*/
v15 = v3 + 8 * v14 + 72; /*0x10058bbb*/
do /*0x10058be1*/
{
if ( *(_BYTE *)(v15 + 4) == 0 ) /*0x10058bc5*/
break; /*0x10058bc5*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v15 ) /*0x10058bcc*/
{
*(_BYTE *)(v3 + 62) = v14 + 1; /*0x10058bd2*/
v13 = 1; /*0x10058bd5*/
}
++v14; /*0x10058bda*/
v15 += 8; /*0x10058bdb*/
}
while ( v14 < 4 ); /*0x10058be1*/
v16 = v13 == 0; /*0x10058be3*/
LABEL_25:
if ( v16 ) /*0x10058be5*/
return; /*0x10058be5*/
goto LABEL_26; /*0x10058be5*/
}
v17 = *(unsigned __int8 *)(v3 + 62); /*0x10058bff*/
*(_BYTE *)(v3 + 62) = 0; /*0x10058c03*/
v18 = 0; /*0x10058c07*/
v19 = v3 + 72; /*0x10058c09*/
do /*0x10058c2c*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x10058c15*/
break; /*0x10058c15*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v19 ) /*0x10058c1c*/
*(_BYTE *)(v3 + 62) = v18 + 1; /*0x10058c22*/
++v18; /*0x10058c25*/
v19 += 8; /*0x10058c26*/
}
while ( v18 < 4 ); /*0x10058c2c*/
v20 = *(_BYTE *)(v3 + 62); /*0x10058c31*/
if ( v17 >= 4 ) /*0x10058c34*/
{
v16 = v20 == 0; /*0x10058c43*/
goto LABEL_25; /*0x10058c45*/
}
if ( v20 != 0 || *(_BYTE *)(v3 + 8 * v17 + 76) == 1 ) /*0x10058c3f*/
LABEL_26:
sub_10023780(a1: 6, a2: *(unsigned __int8 *)(v3 + 56), a3: (CWnd *)5, a4: 0); /*0x10058be7*/
}
