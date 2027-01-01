// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009DFB0
// address: 0x1009dfb0
// end: 0x1009e096
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009DFB0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
int result; // eax
unsigned int v5; // edi
int v6; // ecx
unsigned int i; // esi
int v8; // ebx
unsigned int v9; // ecx
_BYTE *v10; // eax
unsigned int j; // eax
_BYTE *v12; // eax
int v13; // ecx

if ( dword_10773748 == 0 ) /*0x1009dfbb*/
return -1; /*0x1009dfbd*/
if ( a2 < a4 ) /*0x1009dfcf*/
return -1; /*0x1009dfd1*/
v5 = a3; /*0x1009dfe5*/
if ( a3 < *(_DWORD *)(dword_10773748 + 24) ) /*0x1009dfeb*/
{
v6 = *(_DWORD *)dword_10773748; /*0x1009dff1*/
for ( i = a3 + *(_DWORD *)dword_10773748 - (_DWORD)a1; ; i += 14 ) /*0x1009dfff*/
{
v8 = v6 + v5; /*0x1009e001*/
v9 = 0; /*0x1009e004*/
if ( a4 == 0 ) /*0x1009e008*/
break; /*0x1009e008*/
v10 = a1; /*0x1009e00a*/
while ( *v10 == v10[i] ) /*0x1009e015*/
{
++v9; /*0x1009e017*/
++v10; /*0x1009e018*/
if ( v9 >= a4 ) /*0x1009e01b*/
goto LABEL_11; /*0x1009e01b*/
}
if ( a4 != 1 ) /*0x1009e05e*/
{
v12 = a1; /*0x1009e060*/
v13 = 0; /*0x1009e064*/
while ( *v12 == v12[i] ) /*0x1009e06b*/
{
++v13; /*0x1009e06d*/
++v12; /*0x1009e06e*/
if ( v13 != 0 ) /*0x1009e072*/
goto LABEL_22; /*0x1009e072*/
}
return -1; /*0x1009e06b*/
}
LABEL_22:
v5 += 14; /*0x1009e074*/
if ( v5 >= *(_DWORD *)(dword_10773748 + 24) ) /*0x1009e080*/
return -1; /*0x1009e080*/
v6 = *(_DWORD *)dword_10773748; /*0x1009e082*/
}
LABEL_11:
result = v5; /*0x1009e01d*/
if ( a2 < a4 + 1 ) /*0x1009e028*/
return result; /*0x1009e028*/
result = sub_1009DFB0(a1, a2, a3: v5, a4: a4 + 1); /*0x1009e032*/
if ( result != -1 ) /*0x1009e03d*/
return result; /*0x1009e03d*/
for ( j = 0; j < 0xA; ++j ) /*0x1009e03f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x1009e045*/
break; /*0x1009e045*/
}
if ( j == a4 ) /*0x1009e04f*/
return v5; /*0x1009e05a*/
}
return -1; /*0x1009dfc0*/
}
