// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CC8D0
// address: 0x101cc8d0
// end: 0x101cc9ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CC8D0(int a1, unsigned int a2)
{
int v2; // ebx
CWnd **v4; // eax
CWnd *v5; // ecx
unsigned int v6; // edi
int v7; // esi
unsigned int v8; // esi
CWnd *v9; // ecx
CWnd *v10; // ecx

v2 = a1; /*0x101cc8d1*/
if ( a1 == 0 ) /*0x101cc8d7*/
return -2; /*0x101cc8d9*/
sub_1014AC10(); /*0x101cc8e0*/
v4 = (CWnd **)dword_10A5023C; /*0x101cc8e5*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cc8ed*/
{
sub_100DF850(); /*0x101cc8f3*/
v4 = (CWnd **)dword_10A5023C; /*0x101cc8f8*/
}
v5 = (CWnd *)((char *)*v4 + 1); /*0x101cc903*/
*v4 = v5; /*0x101cc905*/
CWnd::UnlockRenderTarget(this: v5); /*0x101cc907*/
v6 = a2; /*0x101cc90c*/
if ( a2 != 0 ) /*0x101cc912*/
{
while ( 1 ) /*0x101cc91b*/
{
v7 = sub_1021E9F0(a1: 0); /*0x101cc91b*/
if ( v7 != 0 ) /*0x101cc922*/
break; /*0x101cc922*/
v8 = 128; /*0x101cc92a*/
if ( v6 <= 0x80 ) /*0x101cc92f*/
v8 = v6; /*0x101cc931*/
sub_101ADEC0(a1: 3, a2: v2, a3: v8); /*0x101cc937*/
v2 += v8; /*0x101cc93f*/
v6 -= v8; /*0x101cc941*/
if ( v6 == 0 ) /*0x101cc943*/
goto LABEL_10; /*0x101cc943*/
}
sub_1014AC10(); /*0x101cc978*/
v10 = (CWnd *)dword_10A5023C; /*0x101cc97d*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cc987*/
--*(_DWORD *)dword_10A5023C; /*0x101cc98a*/
if ( *(_DWORD *)v10 == 0 ) /*0x101cc98f*/
sub_100DF850(); /*0x101cc998*/
CWnd::UnlockRenderTarget(this: v10); /*0x101cc9a0*/
return v7; /*0x101cc9a6*/
}
else
{
LABEL_10:
sub_1014AC10(); /*0x101cc945*/
v9 = (CWnd *)dword_10A5023C; /*0x101cc94a*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cc954*/
--*(_DWORD *)dword_10A5023C; /*0x101cc957*/
if ( *(_DWORD *)v9 == 0 ) /*0x101cc95c*/
sub_100DF850(); /*0x101cc965*/
CWnd::UnlockRenderTarget(this: v9); /*0x101cc96d*/
return 0; /*0x101cc974*/
}
}
