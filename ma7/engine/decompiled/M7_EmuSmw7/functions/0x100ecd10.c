// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ECD10
// address: 0x100ecd10
// end: 0x100ecd92
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ECD10(int a1, int a2)
{
int v2; // ebp
int v3; // edi
CWnd *v4; // ecx
int v6; // esi
CWnd *v7; // ecx

v2 = dword_10777AE0[11 * a1]; /*0x100ecd1c*/
v3 = dword_10777ADC[11 * a1]; /*0x100ecd23*/
sub_10027E70(); /*0x100ecd29*/
if ( byte_107776F0 == 0 ) /*0x100ecd35*/
goto LABEL_5; /*0x100ecd35*/
if ( a1 <= 0 || a1 > 5 ) /*0x100ecd3e*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100ecd83*/
return -2; /*0x100ecd8b*/
}
else
{
if ( dword_10777AE4[11 * a1] != 3 ) /*0x100ecd47*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v4); /*0x100ecd49*/
return -8; /*0x100ecd57*/
}
v6 = sub_100FD0B0(a1: dword_104305F0[4 * v3 + v3 + v2], a2); /*0x100ecd75*/
CWnd::UnlockRenderTarget(this: v7); /*0x100ecd77*/
return v6; /*0x100ecd7d*/
}
}
