// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E64E0
// address: 0x100e64e0
// end: 0x100e65f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E64E0(CWnd *a1)
{
CWnd *v1; // ecx
int *v3; // eax
int *v4; // eax
int *v5; // eax

sub_10027E70(); /*0x100e64e0*/
if ( byte_107776F0 != 0 ) /*0x100e64ee*/
{
if ( a1 != nullptr && (unsigned int)a1 <= 2 ) /*0x100e650b*/
{
v3 = &dword_1077780C; /*0x100e6511*/
while ( *v3 == 0 ) /*0x100e6518*/
{
v3 += 11; /*0x100e651e*/
if ( (int)v3 > (int)&dword_10777998 ) /*0x100e6526*/
{
v4 = &dword_107779C4; /*0x100e6528*/
while ( *v4 == 1 ) /*0x100e6533*/
{
v4 += 8; /*0x100e6539*/
if ( (int)v4 > (int)&dword_10777A44 ) /*0x100e6541*/
{
v5 = &dword_10777A64; /*0x100e6543*/
while ( *v5 == 0 ) /*0x100e654a*/
{
v5 += 7; /*0x100e6550*/
if ( (int)v5 > (int)&dword_10777A80 ) /*0x100e6558*/
{
dword_107776F4 = a1; /*0x100e655f*/
dword_107779CC = 100; /*0x100e656a*/
dword_107779D0 = 64; /*0x100e6570*/
dword_107779D4 = 0; /*0x100e6575*/
dword_107779D8 = 0; /*0x100e657b*/
dword_107779EC = 100; /*0x100e6581*/
dword_107779F0 = 64; /*0x100e6587*/
dword_107779F4 = 0; /*0x100e658c*/
dword_107779F8 = 0; /*0x100e6592*/
dword_10777A0C = 100; /*0x100e6598*/
dword_10777A10 = 64; /*0x100e659e*/
dword_10777A14 = 0; /*0x100e65a3*/
dword_10777A18 = 0; /*0x100e65a9*/
dword_10777A2C = 100; /*0x100e65af*/
dword_10777A30 = 64; /*0x100e65b5*/
dword_10777A34 = 0; /*0x100e65ba*/
dword_10777A38 = 0; /*0x100e65c0*/
dword_10777A4C = 100; /*0x100e65c6*/
dword_10777A50 = 64; /*0x100e65cc*/
dword_10777A54 = 0; /*0x100e65d1*/
dword_10777A58 = 0; /*0x100e65d7*/
CWnd::UnlockRenderTarget(this: (CWnd *)0x64); /*0x100e65dd*/
return 0; /*0x100e65e4*/
}
}
goto LABEL_15; /*0x100e654a*/
}
}
break; /*0x100e6533*/
}
}
LABEL_15:
CWnd::UnlockRenderTarget(this: a1); /*0x100e65e5*/
return -1; /*0x100e65ea*/
}
else
{
CWnd::UnlockRenderTarget(this: a1); /*0x100e65ee*/
return -2; /*0x100e65f3*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100e64f0*/
return -8; /*0x100e64f5*/
}
}
