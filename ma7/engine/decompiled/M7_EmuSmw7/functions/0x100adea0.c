// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ADEA0
// address: 0x100adea0
// end: 0x100adf31
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ADEA0(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // eax

if ( a1 == 0 ) /*0x100adea6*/
return -2; /*0x100adead*/
v3 = *(_DWORD *)(a1 + 4); /*0x100adeaf*/
if ( v3 == 0 ) /*0x100adeb4*/
return -2; /*0x100adebc*/
if ( a2 == 0 ) /*0x100adec4*/
return -2; /*0x100adec4*/
v4 = *(_DWORD *)(a2 + 8); /*0x100adece*/
if ( v4 == 0 ) /*0x100aded3*/
return -2; /*0x100adecd*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x100adedc*/
{
sub_101756E0(); /*0x100adf02*/
result = sub_100A6D90( /*0x100adf12*/
a1: (_DWORD *)(v3 + 12),
a2: *(_DWORD *)(a2 + 12),
a3: *(_DWORD *)(a2 + 8),
a4: *(_DWORD *)(a2 + 12),
a5: 0);
if ( result < 0 ) /*0x100adf1c*/
return result; /*0x100adf1c*/
result = sub_100AC090(a1: v3); /*0x100adf1e*/
if ( result < 0 ) /*0x100adf25*/
return result; /*0x100adf25*/
LABEL_16:
*(_BYTE *)(v3 + 8) = 2; /*0x100adf27*/
return 0; /*0x100adf2b*/
}
if ( *(_DWORD *)v3 != v4 || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x100adee8*/
return -2; /*0x100adeff*/
result = sub_100AC090(a1: v3); /*0x100adeea*/
if ( result >= 0 ) /*0x100adef1*/
goto LABEL_16; /*0x100adef1*/
return result; /*0x100adead*/
}
