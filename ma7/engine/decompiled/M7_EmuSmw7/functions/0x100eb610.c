// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB610
// address: 0x100eb610
// end: 0x100eb6d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB610(CWnd *a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
int v4; // esi

v1 = (int)a1 + 1; /*0x100eb616*/
sub_10027E70(); /*0x100eb619*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x100eb643*/
{
v3 = 0; /*0x100eb649*/
if ( a1 != nullptr ) /*0x100eb64e*/
{
v2 = a1; /*0x100eb650*/
if ( ((1 << (char)a1) & dword_107779F4) != 0 ) /*0x100eb65f*/
v3 = 16; /*0x100eb661*/
}
if ( a1 != (CWnd *)1 ) /*0x100eb669*/
{
v2 = a1; /*0x100eb66b*/
if ( ((1 << (char)a1) & dword_10777A14) != 0 ) /*0x100eb67a*/
v3 = 16; /*0x100eb67c*/
}
if ( a1 != (CWnd *)2 ) /*0x100eb684*/
{
v2 = a1; /*0x100eb686*/
if ( ((1 << (char)a1) & dword_10777A34) != 0 ) /*0x100eb695*/
v3 = 16; /*0x100eb697*/
}
if ( a1 != (CWnd *)3 ) /*0x100eb69f*/
{
v2 = a1; /*0x100eb6a1*/
if ( ((1 << (char)a1) & dword_10777A54) != 0 ) /*0x100eb6b0*/
v3 = 16; /*0x100eb6b2*/
}
v4 = v3 | dword_107779C4[8 * v1]; /*0x100eb6c0*/
CWnd::UnlockRenderTarget(this: v2); /*0x100eb6c2*/
return v4; /*0x100eb6c8*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100eb6cc*/
return -1; /*0x100eb6d2*/
}
}
