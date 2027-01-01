// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B900
// address: 0x1023b900
// end: 0x1023b9db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023B900(int a1, unsigned int a2)
{
int v2; // ebx
CWnd **v4; // eax
CWnd *v5; // ecx
unsigned int v6; // edi
int v7; // esi
unsigned int v8; // esi
CWnd *v9; // ecx
CWnd *v10; // ecx

v2 = a1; /*0x1023b901*/
if ( a1 == 0 ) /*0x1023b907*/
return -2; /*0x1023b909*/
sub_1014AC10(); /*0x1023b910*/
v4 = (CWnd **)dword_10A909CC; /*0x1023b915*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023b91d*/
{
sub_100DF850(); /*0x1023b923*/
v4 = (CWnd **)dword_10A909CC; /*0x1023b928*/
}
v5 = (CWnd *)((char *)*v4 + 1); /*0x1023b933*/
*v4 = v5; /*0x1023b935*/
CWnd::UnlockRenderTarget(this: v5); /*0x1023b937*/
v6 = a2; /*0x1023b93c*/
if ( a2 != 0 ) /*0x1023b942*/
{
while ( 1 ) /*0x1023b94b*/
{
v7 = sub_1021E9F0(a1: 0); /*0x1023b94b*/
if ( v7 != 0 ) /*0x1023b952*/
break; /*0x1023b952*/
v8 = 128; /*0x1023b95a*/
if ( v6 <= 0x80 ) /*0x1023b95f*/
v8 = v6; /*0x1023b961*/
sub_101ADEC0(a1: 3, a2: v2, a3: v8); /*0x1023b967*/
v2 += v8; /*0x1023b96f*/
v6 -= v8; /*0x1023b971*/
if ( v6 == 0 ) /*0x1023b973*/
goto LABEL_10; /*0x1023b973*/
}
sub_1014AC10(); /*0x1023b9a8*/
v10 = (CWnd *)dword_10A909CC; /*0x1023b9ad*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023b9b7*/
--*(_DWORD *)dword_10A909CC; /*0x1023b9ba*/
if ( *(_DWORD *)v10 == 0 ) /*0x1023b9bf*/
sub_100DF850(); /*0x1023b9c8*/
CWnd::UnlockRenderTarget(this: v10); /*0x1023b9d0*/
return v7; /*0x1023b9d6*/
}
else
{
LABEL_10:
sub_1014AC10(); /*0x1023b975*/
v9 = (CWnd *)dword_10A909CC; /*0x1023b97a*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023b984*/
--*(_DWORD *)dword_10A909CC; /*0x1023b987*/
if ( *(_DWORD *)v9 == 0 ) /*0x1023b98c*/
sub_100DF850(); /*0x1023b995*/
CWnd::UnlockRenderTarget(this: v9); /*0x1023b99d*/
return 0; /*0x1023b9a4*/
}
}
