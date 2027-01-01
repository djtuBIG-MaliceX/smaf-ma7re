// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC830
// address: 0x100ec830
// end: 0x100ec936
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC830(CWnd *a1)
{
int v2; // esi
int v3; // edi
int v4; // ebp
CWnd *v5; // ecx
int *v7; // edi
CWnd *v8; // ecx
int v9; // ebx
CWnd *v10; // [esp+14h] [ebp+4h]

v2 = 11 * (_DWORD)a1; /*0x100ec839*/
v3 = dword_10777ADC[11 * (_DWORD)a1]; /*0x100ec843*/
v10 = (CWnd *)dword_10777AE0[11 * (_DWORD)a1]; /*0x100ec851*/
v4 = 2 * (v3 != 17) + 7; /*0x100ec859*/
sub_10027E70(); /*0x100ec85b*/
if ( byte_107776F0 == 0 ) /*0x100ec867*/
goto LABEL_5; /*0x100ec867*/
if ( (int)a1 <= 0 || (int)a1 > 5 ) /*0x100ec874*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x100ec927*/
return -2; /*0x100ec92f*/
}
else
{
if ( dword_10777AE4[v2] <= 1 ) /*0x100ec881*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v5); /*0x100ec883*/
return -8; /*0x100ec891*/
}
v7 = &dword_104305F0[(_DWORD)v10 + 4 * v3 + v3]; /*0x100ec8a2*/
sub_100FD100(a1: *v7); /*0x100ec8ac*/
v9 = sub_100FD060(a1: *v7); /*0x100ec8bb*/
if ( v9 >= 0 ) /*0x100ec8c2*/
{
v9 = sub_100FCFC0(a1: *v7); /*0x100ec8ce*/
if ( v9 >= 0 ) /*0x100ec8d7*/
{
v8 = v10; /*0x100ec8d9*/
*(int (**)())((char *)&off_10777AE8 + v2 * 4) = sub_100E40C0; /*0x100ec8dd*/
dword_10777AE4[v2] = 1; /*0x100ec8e7*/
dword_10777ADC[v2] = 0; /*0x100ec8f1*/
dword_10777AE0[v2] = 0; /*0x100ec8f7*/
--*((_BYTE *)&dword_1077770C + v4); /*0x100ec8fd*/
dword_10777718[(_DWORD)v10 + 4 * v4 + v4] = 0; /*0x100ec908*/
dword_10777B00[v2] = 0; /*0x100ec90f*/
dword_10777B04[v2] = 0; /*0x100ec915*/
}
}
CWnd::UnlockRenderTarget(this: v8); /*0x100ec91b*/
return v9; /*0x100ec923*/
}
}
