// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A2C0
// address: 0x1001a2c0
// end: 0x1001a3f9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1001A2C0()
{
CWnd *v0; // esi
int *v1; // edi
int result; // eax
int v3; // eax
bool v4; // zf
int v5; // eax
int v6; // [esp-8h] [ebp-10h]

v0 = dword_107CBBA4; /*0x1001a2c1*/
v1 = (int *)((char *)dword_107CBBA4 + 112); /*0x1001a2cd*/
if ( *((_DWORD *)dword_107CBBA4 + 28) == 0 /*0x1001a2e7*/
|| (result = sub_10024610(a1: *((_DWORD *)dword_107CBBA4 + 27), a2: *((_DWORD *)dword_107CBBA4 + 28)),
*v1 = 0,
result >= 0) )
{
v3 = *((_DWORD *)v0 + 2); /*0x1001a2ed*/
if ( v3 == 1 ) /*0x1001a2f8*/
{
result = sub_100B5970(a1: *((_DWORD *)v0 + 27)); /*0x1001a2fe*/
*v1 = result; /*0x1001a307*/
*((_DWORD *)v0 + 2) = 2; /*0x1001a30a*/
return result; /*0x1001a312*/
}
if ( v3 == 2 ) /*0x1001a316*/
{
*((_DWORD *)v0 + 2) = 0; /*0x1001a321*/
sub_1004DE10(a1: &unk_1079A9F8); /*0x1001a328*/
result = ((int (__cdecl *)(int *, _DWORD, void *, int))off_102972B4[10 * *((_DWORD *)v0 + 1)])( /*0x1001a341*/
a1: dword_107CBBA8,
a2: *((_DWORD *)v0 + 18),
a3: &unk_1079A9F8,
a4: v6);
if ( result < 0 ) /*0x1001a34d*/
return result; /*0x1001a34d*/
if ( (*((_BYTE *)v0 + 46) & 1) == 0 ) /*0x1001a356*/
sub_101BFFD0(); /*0x1001a35d*/
if ( (*((_BYTE *)v0 + 46) & 2) == 0 ) /*0x1001a366*/
sub_101BFFF0(); /*0x1001a36d*/
v4 = *((_BYTE *)v0 + 58) == 1; /*0x1001a372*/
v5 = dword_107CBBA0; /*0x1001a375*/
*((_BYTE *)v0 + 39) = 0; /*0x1001a37a*/
if ( v4 && *(_BYTE *)(v5 + 32) != byte_1079A9FE ) /*0x1001a389*/
{
*((_BYTE *)v0 + 39) = 1; /*0x1001a38b*/
*(_BYTE *)(v5 + 32) = byte_1079A9FE; /*0x1001a394*/
}
if ( *((_BYTE *)v0 + 59) == 1 && *(_BYTE *)(v5 + 33) != byte_1079A9FF ) /*0x1001a3a5*/
{
*((_BYTE *)v0 + 39) |= 2u; /*0x1001a3a7*/
*(_BYTE *)(v5 + 33) = byte_1079A9FF; /*0x1001a3b1*/
}
sub_10017EB0(a1: (int)&unk_1079A9F8, a2: (int)v0); /*0x1001a3bb*/
*((_DWORD *)v0 + 25) = sub_1004D9A0( /*0x1001a3e5*/
a1: 0,
a2: 0,
a3: *((_BYTE *)v0 + 58) & 1,
a4: *((_BYTE *)v0 + 59) & 1,
a5: &unk_1079A9F8,
a6: *((_DWORD *)v0 + 24));
}
return sub_10017C10(a1: 0x200u); /*0x1001a3ed*/
}
return result; /*0x1001a309*/
}
