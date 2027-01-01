// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CE0E0
// address: 0x101ce0e0
// end: 0x101ce156
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CE0E0(_DWORD *a1)
{
CWnd *v1; // ecx
_DWORD *v2; // eax
int v3; // esi
CWnd *v4; // ecx

sub_1014AC10(); /*0x101ce0e0*/
v2 = (_DWORD *)dword_10A5023C; /*0x101ce0e5*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101ce0ed*/
{
sub_100DF850(); /*0x101ce0f3*/
v2 = (_DWORD *)dword_10A5023C; /*0x101ce0f8*/
}
++*v2; /*0x101ce104*/
CWnd::UnlockRenderTarget(this: v1); /*0x101ce106*/
v3 = sub_101B1130(a1: *(unsigned __int8 *)(dword_10A5023C + 8), a2: a1); /*0x101ce123*/
sub_1014AC10(); /*0x101ce125*/
v4 = (CWnd *)dword_10A5023C; /*0x101ce12a*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101ce134*/
--*(_DWORD *)dword_10A5023C; /*0x101ce137*/
if ( *(_DWORD *)v4 == 0 ) /*0x101ce13c*/
sub_100DF850(); /*0x101ce145*/
CWnd::UnlockRenderTarget(this: v4); /*0x101ce14d*/
return v3; /*0x101ce155*/
}
