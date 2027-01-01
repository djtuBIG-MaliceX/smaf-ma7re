// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045C20
// address: 0x10045c20
// end: 0x10045cb1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10045C20(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // eax

if ( a1 == 0 ) /*0x10045c26*/
return -2; /*0x10045c2d*/
v3 = *(_DWORD *)(a1 + 4); /*0x10045c2f*/
if ( v3 == 0 ) /*0x10045c34*/
return -2; /*0x10045c3c*/
if ( a2 == 0 ) /*0x10045c44*/
return -2; /*0x10045c44*/
v4 = *(_DWORD *)(a2 + 8); /*0x10045c4e*/
if ( v4 == 0 ) /*0x10045c53*/
return -2; /*0x10045c4d*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x10045c5c*/
{
sub_101756E0(); /*0x10045c82*/
result = sub_1003EAF0( /*0x10045c92*/
a1: (_DWORD *)(v3 + 12),
a2: *(_DWORD *)(a2 + 12),
a3: *(_DWORD *)(a2 + 8),
a4: *(_DWORD *)(a2 + 12),
a5: 0);
if ( result < 0 ) /*0x10045c9c*/
return result; /*0x10045c9c*/
result = sub_10043DE0(a1: v3); /*0x10045c9e*/
if ( result < 0 ) /*0x10045ca5*/
return result; /*0x10045ca5*/
LABEL_16:
*(_BYTE *)(v3 + 8) = 2; /*0x10045ca7*/
return 0; /*0x10045cab*/
}
if ( *(_DWORD *)v3 != v4 || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x10045c68*/
return -2; /*0x10045c7f*/
result = sub_10043DE0(a1: v3); /*0x10045c6a*/
if ( result >= 0 ) /*0x10045c71*/
goto LABEL_16; /*0x10045c71*/
return result; /*0x10045c2d*/
}
