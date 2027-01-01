// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015B160
// address: 0x1015b160
// end: 0x1015b299
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1015B160()
{
CWnd *v0; // esi
int *v1; // edi
int result; // eax
int v3; // eax
bool v4; // zf
int v5; // eax
int v6; // [esp-8h] [ebp-10h]

v0 = dword_109F20EC; /*0x1015b161*/
v1 = (int *)((char *)dword_109F20EC + 112); /*0x1015b16d*/
if ( *((_DWORD *)dword_109F20EC + 28) == 0 /*0x1015b187*/
|| (result = sub_10165260(a1: *((_DWORD *)dword_109F20EC + 27), a2: *((_DWORD *)dword_109F20EC + 28)),
*v1 = 0,
result >= 0) )
{
v3 = *((_DWORD *)v0 + 2); /*0x1015b18d*/
if ( v3 == 1 ) /*0x1015b198*/
{
result = sub_100B5970(a1: *((_BYTE **)v0 + 27)); /*0x1015b19e*/
*v1 = result; /*0x1015b1a7*/
*((_DWORD *)v0 + 2) = 2; /*0x1015b1aa*/
return result; /*0x1015b1b2*/
}
if ( v3 == 2 ) /*0x1015b1b6*/
{
*((_DWORD *)v0 + 2) = 0; /*0x1015b1c1*/
sub_1004DE10(a1: (int)&unk_109DB0D0); /*0x1015b1c8*/
result = ((int (__cdecl *)(int *, _DWORD, void *, int))off_104FEC34[10 * *((_DWORD *)v0 + 1)])( /*0x1015b1e1*/
a1: dword_109F20F0,
a2: *((_DWORD *)v0 + 18),
a3: &unk_109DB0D0,
a4: v6);
if ( result < 0 ) /*0x1015b1ed*/
return result; /*0x1015b1ed*/
if ( (*((_BYTE *)v0 + 46) & 1) == 0 ) /*0x1015b1f6*/
sub_101BFFD0(); /*0x1015b1fd*/
if ( (*((_BYTE *)v0 + 46) & 2) == 0 ) /*0x1015b206*/
sub_101BFFF0(); /*0x1015b20d*/
v4 = *((_BYTE *)v0 + 58) == 1; /*0x1015b212*/
v5 = dword_109F20E8; /*0x1015b215*/
*((_BYTE *)v0 + 39) = 0; /*0x1015b21a*/
if ( v4 && *(_BYTE *)(v5 + 32) != byte_109DB0D6 ) /*0x1015b229*/
{
*((_BYTE *)v0 + 39) = 1; /*0x1015b22b*/
*(_BYTE *)(v5 + 32) = byte_109DB0D6; /*0x1015b234*/
}
if ( *((_BYTE *)v0 + 59) == 1 && *(_BYTE *)(v5 + 33) != byte_109DB0D7 ) /*0x1015b245*/
{
*((_BYTE *)v0 + 39) |= 2u; /*0x1015b247*/
*(_BYTE *)(v5 + 33) = byte_109DB0D7; /*0x1015b251*/
}
sub_10017EB0(a1: (int)&unk_109DB0D0, a2: (int)v0); /*0x1015b25b*/
*((_DWORD *)v0 + 25) = sub_10183E30( /*0x1015b285*/
a1: 0,
a2: 0,
a3: *((_BYTE *)v0 + 58) & 1,
a4: *((_BYTE *)v0 + 59) & 1,
a5: &unk_109DB0D0,
a6: *((_DWORD *)v0 + 24));
}
return sub_10158CD0(a1: 0x200u); /*0x1015b28d*/
}
return result; /*0x1015b1a9*/
}
