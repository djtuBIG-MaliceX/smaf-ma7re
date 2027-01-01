// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008C870
// address: 0x1008c870
// end: 0x1008c9a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1008C870()
{
CWnd *v0; // esi
int *v1; // edi
int result; // eax
int v3; // eax
bool v4; // zf
int v5; // eax
int v6; // [esp-8h] [ebp-10h]

v0 = dword_10971C1C; /*0x1008c871*/
v1 = (int *)((char *)dword_10971C1C + 112); /*0x1008c87d*/
if ( *((_DWORD *)dword_10971C1C + 28) == 0 /*0x1008c897*/
|| (result = sub_10096DE0(a1: *((_DWORD *)dword_10971C1C + 27), a2: *((_DWORD *)dword_10971C1C + 28)),
*v1 = 0,
result >= 0) )
{
v3 = *((_DWORD *)v0 + 2); /*0x1008c89d*/
if ( v3 == 1 ) /*0x1008c8a8*/
{
result = sub_100B5970(a1: *((_DWORD *)v0 + 27)); /*0x1008c8ae*/
*v1 = result; /*0x1008c8b7*/
*((_DWORD *)v0 + 2) = 2; /*0x1008c8ba*/
return result; /*0x1008c8c2*/
}
if ( v3 == 2 ) /*0x1008c8c6*/
{
*((_DWORD *)v0 + 2) = 0; /*0x1008c8d1*/
sub_1004DE10(a1: (int)&unk_1095AC00); /*0x1008c8d8*/
result = ((int (__cdecl *)(int *, _DWORD, void *, int))off_103654A4[10 * *((_DWORD *)v0 + 1)])( /*0x1008c8f1*/
a1: dword_10971C20,
a2: *((_DWORD *)v0 + 18),
a3: &unk_1095AC00,
a4: v6);
if ( result < 0 ) /*0x1008c8fd*/
return result; /*0x1008c8fd*/
if ( (*((_BYTE *)v0 + 46) & 1) == 0 ) /*0x1008c906*/
sub_101BFFD0(); /*0x1008c90d*/
if ( (*((_BYTE *)v0 + 46) & 2) == 0 ) /*0x1008c916*/
sub_101BFFF0(); /*0x1008c91d*/
v4 = *((_BYTE *)v0 + 58) == 1; /*0x1008c922*/
v5 = dword_10971C18; /*0x1008c925*/
*((_BYTE *)v0 + 39) = 0; /*0x1008c92a*/
if ( v4 && *(_BYTE *)(v5 + 32) != byte_1095AC06 ) /*0x1008c939*/
{
*((_BYTE *)v0 + 39) = 1; /*0x1008c93b*/
*(_BYTE *)(v5 + 32) = byte_1095AC06; /*0x1008c944*/
}
if ( *((_BYTE *)v0 + 59) == 1 && *(_BYTE *)(v5 + 33) != byte_1095AC07 ) /*0x1008c955*/
{
*((_BYTE *)v0 + 39) |= 2u; /*0x1008c957*/
*(_BYTE *)(v5 + 33) = byte_1095AC07; /*0x1008c961*/
}
sub_10017EB0(a1: (int)&unk_1095AC00, a2: (int)v0); /*0x1008c96b*/
*((_DWORD *)v0 + 25) = sub_100B5500( /*0x1008c995*/
a1: 0,
a2: 0,
a3: *((_BYTE *)v0 + 58) & 1,
a4: *((_BYTE *)v0 + 59) & 1,
a5: &unk_1095AC00,
a6: *((_DWORD *)v0 + 24));
}
return sub_1008A3D0(a1: 0x200u); /*0x1008c99d*/
}
return result; /*0x1008c8b9*/
}
