// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10232380
// address: 0x10232380
// end: 0x102324b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10232380()
{
CWnd *v0; // esi
int *v1; // edi
int result; // eax
int v3; // eax
bool v4; // zf
int v5; // eax

v0 = dword_10A8CC74; /*0x10232381*/
v1 = (int *)((char *)dword_10A8CC74 + 112); /*0x1023238d*/
if ( *((_DWORD *)dword_10A8CC74 + 28) == 0 /*0x102323a7*/
|| (result = sub_1023B9E0(a1: *((_DWORD *)dword_10A8CC74 + 27), a2: *((_DWORD *)dword_10A8CC74 + 28)),
*v1 = 0,
result >= 0) )
{
v3 = *((_DWORD *)v0 + 2); /*0x102323ad*/
if ( v3 == 1 ) /*0x102323b8*/
{
result = sub_100B5970(a1: *((_BYTE **)v0 + 27)); /*0x102323be*/
*v1 = result; /*0x102323c7*/
*((_DWORD *)v0 + 2) = 2; /*0x102323ca*/
return result; /*0x102323d2*/
}
if ( v3 == 2 ) /*0x102323d6*/
{
*((_DWORD *)v0 + 2) = 0; /*0x102323e1*/
sub_1004DE10(a1: (int)&unk_10A75C58); /*0x102323e8*/
result = off_10699834[10 * *((_DWORD *)v0 + 1)](); /*0x10232401*/
if ( result < 0 ) /*0x1023240d*/
return result; /*0x1023240d*/
if ( (*((_BYTE *)v0 + 46) & 1) == 0 ) /*0x10232416*/
sub_101BFFD0(a1: (int)&unk_10A75C58); /*0x1023241d*/
if ( (*((_BYTE *)v0 + 46) & 2) == 0 ) /*0x10232426*/
sub_101BFFF0(a1: (int)&unk_10A75C58); /*0x1023242d*/
v4 = *((_BYTE *)v0 + 58) == 1; /*0x10232432*/
v5 = dword_10A8CC70; /*0x10232435*/
*((_BYTE *)v0 + 39) = 0; /*0x1023243a*/
if ( v4 && *(_BYTE *)(v5 + 32) != byte_10A75C5E[0] ) /*0x10232449*/
{
*((_BYTE *)v0 + 39) = 1; /*0x1023244b*/
*(_BYTE *)(v5 + 32) = byte_10A75C5E[0]; /*0x10232454*/
}
if ( *((_BYTE *)v0 + 59) == 1 && *(_BYTE *)(v5 + 33) != byte_10A75C5F[0] ) /*0x10232465*/
{
*((_BYTE *)v0 + 39) |= 2u; /*0x10232467*/
*(_BYTE *)(v5 + 33) = byte_10A75C5F[0]; /*0x10232471*/
}
sub_10017EB0(a1: (int)&unk_10A75C58, a2: (int)v0); /*0x1023247b*/
*((_DWORD *)v0 + 25) = sub_102596D0( /*0x102324a5*/
a1: 0,
a2: 0,
a3: *((_BYTE *)v0 + 58) & 1,
a4: *((_BYTE *)v0 + 59) & 1,
a5: &unk_10A75C58,
a6: *((_DWORD *)v0 + 24));
}
return sub_1022F630(a1: 0x200u); /*0x102324ad*/
}
return result; /*0x102323c9*/
}
