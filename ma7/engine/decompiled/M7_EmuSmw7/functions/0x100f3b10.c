// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3B10
// address: 0x100f3b10
// end: 0x100f3c49
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100F3B10()
{
CWnd *v0; // esi
int *v1; // edi
int result; // eax
int v3; // eax
bool v4; // zf
int v5; // eax
int v6; // [esp-8h] [ebp-10h]

v0 = dword_109B1E84; /*0x100f3b11*/
v1 = (int *)((char *)dword_109B1E84 + 112); /*0x100f3b1d*/
if ( *((_DWORD *)dword_109B1E84 + 28) == 0 /*0x100f3b37*/
|| (result = sub_100FE080(a1: *((_DWORD *)dword_109B1E84 + 27), a2: *((_DWORD *)dword_109B1E84 + 28)),
*v1 = 0,
result >= 0) )
{
v3 = *((_DWORD *)v0 + 2); /*0x100f3b3d*/
if ( v3 == 1 ) /*0x100f3b48*/
{
result = sub_100B5970(a1: *((_BYTE **)v0 + 27)); /*0x100f3b4e*/
*v1 = result; /*0x100f3b57*/
*((_DWORD *)v0 + 2) = 2; /*0x100f3b5a*/
return result; /*0x100f3b62*/
}
if ( v3 == 2 ) /*0x100f3b66*/
{
*((_DWORD *)v0 + 2) = 0; /*0x100f3b71*/
sub_1004DE10(a1: (int)&unk_1099AE68); /*0x100f3b78*/
result = ((int (__cdecl *)(int *, _DWORD, void *, int))off_1043206C[10 * *((_DWORD *)v0 + 1)])( /*0x100f3b91*/
a1: dword_109B1E88,
a2: *((_DWORD *)v0 + 18),
a3: &unk_1099AE68,
a4: v6);
if ( result < 0 ) /*0x100f3b9d*/
return result; /*0x100f3b9d*/
if ( (*((_BYTE *)v0 + 46) & 1) == 0 ) /*0x100f3ba6*/
sub_101BFFD0(); /*0x100f3bad*/
if ( (*((_BYTE *)v0 + 46) & 2) == 0 ) /*0x100f3bb6*/
sub_101BFFF0(); /*0x100f3bbd*/
v4 = *((_BYTE *)v0 + 58) == 1; /*0x100f3bc2*/
v5 = dword_109B1E80; /*0x100f3bc5*/
*((_BYTE *)v0 + 39) = 0; /*0x100f3bca*/
if ( v4 && *(_BYTE *)(v5 + 32) != byte_1099AE6E ) /*0x100f3bd9*/
{
*((_BYTE *)v0 + 39) = 1; /*0x100f3bdb*/
*(_BYTE *)(v5 + 32) = byte_1099AE6E; /*0x100f3be4*/
}
if ( *((_BYTE *)v0 + 59) == 1 && *(_BYTE *)(v5 + 33) != byte_1099AE6F ) /*0x100f3bf5*/
{
*((_BYTE *)v0 + 39) |= 2u; /*0x100f3bf7*/
*(_BYTE *)(v5 + 33) = byte_1099AE6F; /*0x100f3c01*/
}
sub_10017EB0(a1: (int)&unk_1099AE68, a2: (int)v0); /*0x100f3c0b*/
*((_DWORD *)v0 + 25) = sub_1011C900( /*0x100f3c35*/
a1: 0,
a2: 0,
a3: *((_BYTE *)v0 + 58) & 1,
a4: *((_BYTE *)v0 + 59) & 1,
a5: &unk_1099AE68,
a6: *((_DWORD *)v0 + 24));
}
return sub_100F1670(a1: 0x200u); /*0x100f3c3d*/
}
return result; /*0x100f3b59*/
}
