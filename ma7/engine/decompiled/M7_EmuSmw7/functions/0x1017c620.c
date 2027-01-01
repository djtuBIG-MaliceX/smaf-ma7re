// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017C620
// address: 0x1017c620
// end: 0x1017c6b1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017C620(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // eax

if ( a1 == 0 ) /*0x1017c626*/
return -2; /*0x1017c62d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1017c62f*/
if ( v3 == 0 ) /*0x1017c634*/
return -2; /*0x1017c63c*/
if ( a2 == 0 ) /*0x1017c644*/
return -2; /*0x1017c644*/
v4 = *(_DWORD *)(a2 + 8); /*0x1017c64e*/
if ( v4 == 0 ) /*0x1017c653*/
return -2; /*0x1017c64d*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x1017c65c*/
{
sub_101756E0(a1: v3); /*0x1017c682*/
result = sub_10175420( /*0x1017c692*/
a1: (_DWORD *)(v3 + 12),
a2: *(_DWORD *)(a2 + 12),
a3: *(_DWORD *)(a2 + 8),
a4: *(_DWORD *)(a2 + 12),
a5: 0);
if ( result < 0 ) /*0x1017c69c*/
return result; /*0x1017c69c*/
result = sub_1017A890(a1: v3); /*0x1017c69e*/
if ( result < 0 ) /*0x1017c6a5*/
return result; /*0x1017c6a5*/
LABEL_16:
*(_BYTE *)(v3 + 8) = 2; /*0x1017c6a7*/
return 0; /*0x1017c6ab*/
}
if ( *(_DWORD *)v3 != v4 || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x1017c668*/
return -2; /*0x1017c67f*/
result = sub_1017A890(a1: v3); /*0x1017c66a*/
if ( result >= 0 ) /*0x1017c671*/
goto LABEL_16; /*0x1017c671*/
return result; /*0x1017c62d*/
}
