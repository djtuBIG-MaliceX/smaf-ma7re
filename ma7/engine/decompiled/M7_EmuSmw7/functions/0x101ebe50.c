// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EBE50
// address: 0x101ebe50
// end: 0x101ebee1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EBE50(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // eax

if ( a1 == 0 ) /*0x101ebe56*/
return -2; /*0x101ebe5d*/
v3 = *(_DWORD *)(a1 + 4); /*0x101ebe5f*/
if ( v3 == 0 ) /*0x101ebe64*/
return -2; /*0x101ebe6c*/
if ( a2 == 0 ) /*0x101ebe74*/
return -2; /*0x101ebe74*/
v4 = *(_DWORD *)(a2 + 8); /*0x101ebe7e*/
if ( v4 == 0 ) /*0x101ebe83*/
return -2; /*0x101ebe7d*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x101ebe8c*/
{
sub_101756E0(a1: v3); /*0x101ebeb2*/
result = sub_101E4DC0( /*0x101ebec2*/
a1: (_DWORD *)(v3 + 12),
a2: *(_DWORD *)(a2 + 12),
a3: *(_DWORD *)(a2 + 8),
a4: *(_DWORD *)(a2 + 12),
a5: 0);
if ( result < 0 ) /*0x101ebecc*/
return result; /*0x101ebecc*/
result = sub_101E9E50(a1: v3); /*0x101ebece*/
if ( result < 0 ) /*0x101ebed5*/
return result; /*0x101ebed5*/
LABEL_16:
*(_BYTE *)(v3 + 8) = 2; /*0x101ebed7*/
return 0; /*0x101ebedb*/
}
if ( *(_DWORD *)v3 != v4 || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x101ebe98*/
return -2; /*0x101ebeaf*/
result = sub_101E9E50(a1: v3); /*0x101ebe9a*/
if ( result >= 0 ) /*0x101ebea1*/
goto LABEL_16; /*0x101ebea1*/
return result; /*0x101ebe5d*/
}
