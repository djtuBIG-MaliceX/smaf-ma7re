// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C2430
// address: 0x101c2430
// end: 0x101c2569
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101C2430()
{
CWnd *v0; // esi
int *v1; // edi
int result; // eax
int v3; // eax
bool v4; // zf
int v5; // eax
int v6; // [esp-8h] [ebp-10h]

v0 = dword_10A4C4E4; /*0x101c2431*/
v1 = (int *)((char *)dword_10A4C4E4 + 112); /*0x101c243d*/
if ( *((_DWORD *)dword_10A4C4E4 + 28) == 0 /*0x101c2457*/
|| (result = sub_101CC9B0(a1: *((_DWORD *)dword_10A4C4E4 + 27), a2: *((_DWORD *)dword_10A4C4E4 + 28)),
*v1 = 0,
result >= 0) )
{
v3 = *((_DWORD *)v0 + 2); /*0x101c245d*/
if ( v3 == 1 ) /*0x101c2468*/
{
result = sub_100B5970(a1: *((_BYTE **)v0 + 27)); /*0x101c246e*/
*v1 = result; /*0x101c2477*/
*((_DWORD *)v0 + 2) = 2; /*0x101c247a*/
return result; /*0x101c2482*/
}
if ( v3 == 2 ) /*0x101c2486*/
{
*((_DWORD *)v0 + 2) = 0; /*0x101c2491*/
sub_1004DE10(a1: (int)&unk_10A1B338); /*0x101c2498*/
result = ((int (__cdecl *)(int *, _DWORD, void *, int))off_105CB87C[10 * *((_DWORD *)v0 + 1)])( /*0x101c24b1*/
a1: dword_10A4C4E8,
a2: *((_DWORD *)v0 + 18),
a3: &unk_10A1B338,
a4: v6);
if ( result < 0 ) /*0x101c24bd*/
return result; /*0x101c24bd*/
if ( (*((_BYTE *)v0 + 46) & 1) == 0 ) /*0x101c24c6*/
sub_101BFFD0(a1: (int)&unk_10A1B338); /*0x101c24cd*/
if ( (*((_BYTE *)v0 + 46) & 2) == 0 ) /*0x101c24d6*/
sub_101BFFF0(a1: (int)&unk_10A1B338); /*0x101c24dd*/
v4 = *((_BYTE *)v0 + 58) == 1; /*0x101c24e2*/
v5 = dword_10A4C4E0; /*0x101c24e5*/
*((_BYTE *)v0 + 39) = 0; /*0x101c24ea*/
if ( v4 && *(_BYTE *)(v5 + 32) != byte_10A1B33E ) /*0x101c24f9*/
{
*((_BYTE *)v0 + 39) = 1; /*0x101c24fb*/
*(_BYTE *)(v5 + 32) = byte_10A1B33E; /*0x101c2504*/
}
if ( *((_BYTE *)v0 + 59) == 1 && *(_BYTE *)(v5 + 33) != byte_10A1B33F ) /*0x101c2515*/
{
*((_BYTE *)v0 + 39) |= 2u; /*0x101c2517*/
*(_BYTE *)(v5 + 33) = byte_10A1B33F; /*0x101c2521*/
}
sub_10017EB0(a1: (int)&unk_10A1B338, a2: (int)v0); /*0x101c252b*/
*((_DWORD *)v0 + 25) = sub_101F41D0( /*0x101c2555*/
a1: 0,
a2: 0,
a3: *((_BYTE *)v0 + 58) & 1,
a4: *((_BYTE *)v0 + 59) & 1,
a5: &unk_10A1B338,
a6: *((_DWORD *)v0 + 24));
}
return sub_101BFD30(a1: 0x200u); /*0x101c255d*/
}
return result; /*0x101c2479*/
}
