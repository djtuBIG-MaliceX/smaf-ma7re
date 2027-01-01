// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10251EA0
// address: 0x10251ea0
// end: 0x10251f31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10251EA0(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // eax

if ( a1 == 0 ) /*0x10251ea6*/
return -2; /*0x10251ead*/
v3 = *(_DWORD *)(a1 + 4); /*0x10251eaf*/
if ( v3 == 0 ) /*0x10251eb4*/
return -2; /*0x10251ebc*/
if ( a2 == 0 ) /*0x10251ec4*/
return -2; /*0x10251ec4*/
v4 = *(_DWORD *)(a2 + 8); /*0x10251ece*/
if ( v4 == 0 ) /*0x10251ed3*/
return -2; /*0x10251ecd*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x10251edc*/
{
sub_101756E0(a1: v3); /*0x10251f02*/
result = sub_1024AEE0( /*0x10251f12*/
a1: (_DWORD *)(v3 + 12),
a2: *(_DWORD *)(a2 + 12),
a3: *(_BYTE **)(a2 + 8),
a4: *(_DWORD *)(a2 + 12),
a5: 0);
if ( result < 0 ) /*0x10251f1c*/
return result; /*0x10251f1c*/
result = sub_1024FFC0(a1: v3); /*0x10251f1e*/
if ( result < 0 ) /*0x10251f25*/
return result; /*0x10251f25*/
LABEL_16:
*(_BYTE *)(v3 + 8) = 2; /*0x10251f27*/
return 0; /*0x10251f2b*/
}
if ( *(_DWORD *)v3 != v4 || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x10251ee8*/
return -2; /*0x10251eff*/
result = sub_1024FFC0(a1: v3); /*0x10251eea*/
if ( result >= 0 ) /*0x10251ef1*/
goto LABEL_16; /*0x10251ef1*/
return result; /*0x10251ead*/
}
