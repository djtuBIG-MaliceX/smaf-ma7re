// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10086050
// address: 0x10086050
// end: 0x100860d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10086050(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
int *v4; // edi
CWnd *v5; // ecx
int v6; // esi

v1 = a1 + 1; /*0x10086055*/
sub_10027E70(); /*0x10086056*/
if ( byte_1076F418 == 0 ) /*0x10086062*/
goto LABEL_2; /*0x10086062*/
if ( a1 == -1 || v1 > 2 ) /*0x10086077*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100860c6*/
return -2; /*0x100860cb*/
}
else
{
v4 = &dword_1076F914[12 * v1]; /*0x10086089*/
if ( *v4 != 4 ) /*0x1008608f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10086064*/
return -8; /*0x1008606f*/
}
v6 = sub_10095E60(a1: dword_10363B90[v1]); /*0x100860ad*/
if ( v6 >= 0 ) /*0x100860b4*/
*v4 = 3; /*0x100860b6*/
CWnd::UnlockRenderTarget(this: v5); /*0x100860bc*/
return v6; /*0x100860c2*/
}
}
