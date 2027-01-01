// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10181870
// address: 0x10181870
// end: 0x10181910
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10181870(int a1, _DWORD *a2)
{
int result; // eax
_DWORD *v3; // edi
int v4; // esi
unsigned int v5; // ebx
int v6; // ebp
unsigned int v7; // eax

if ( a1 == 0 ) /*0x10181876*/
return -2; /*0x1018187d*/
v3 = *(_DWORD **)(a1 + 4); /*0x1018187f*/
if ( v3 == nullptr || a2 == nullptr ) /*0x10181893*/
return -2; /*0x1018188c*/
*v3 = 0; /*0x10181896*/
v4 = *a2 & 1; /*0x1018189e*/
if ( v4 == 0 && (v3[1] != a2[2] || v3[2] != a2[3]) ) /*0x101818b1*/
return -2; /*0x101818ba*/
v5 = a2[3]; /*0x101818bc*/
v6 = a2[2]; /*0x101818c0*/
result = sub_10181640(a1: v5, a2: v4, a3: v6); /*0x101818c9*/
if ( result >= 0 ) /*0x101818d0*/
{
if ( v4 != 1 ) /*0x101818d5*/
goto LABEL_16; /*0x101818d5*/
sub_10181670(a1: v6, a2: v5, a3: v3); /*0x101818db*/
v7 = v3[10]; /*0x101818e0*/
if ( v7 < 0x14 ) /*0x101818e6*/
return -22; /*0x101818f1*/
if ( v7 > 0x7FFFFFF ) /*0x101818f7*/
{
return -23; /*0x101818fc*/
}
else
{
LABEL_16:
*v3 = 1; /*0x10181903*/
return 0; /*0x10181909*/
}
}
return result; /*0x1018187d*/
}
