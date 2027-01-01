// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10096D00
// address: 0x10096d00
// end: 0x10096ddb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10096D00(int a1, unsigned int a2)
{
int v2; // ebx
CWnd **v4; // eax
CWnd *v5; // ecx
unsigned int v6; // edi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
CWnd *v10; // ecx

v2 = a1; /*0x10096d01*/
if ( a1 == 0 ) /*0x10096d07*/
return -2; /*0x10096d09*/
sub_1014AC10(); /*0x10096d10*/
v4 = (CWnd **)dword_10975974; /*0x10096d15*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10096d1d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10096d23*/
v4 = (CWnd **)dword_10975974; /*0x10096d28*/
}
v5 = (CWnd *)((char *)*v4 + 1); /*0x10096d33*/
*v4 = v5; /*0x10096d35*/
CWnd::UnlockRenderTarget(this: v5); /*0x10096d37*/
v6 = a2; /*0x10096d3c*/
if ( a2 != 0 ) /*0x10096d42*/
{
while ( 1 ) /*0x10096d4b*/
{
v7 = sub_1021E9F0(a1: 0); /*0x10096d4b*/
if ( v7 != 0 ) /*0x10096d52*/
break; /*0x10096d52*/
v8 = 128; /*0x10096d5a*/
if ( v6 <= 0x80 ) /*0x10096d5f*/
v8 = v6; /*0x10096d61*/
sub_101ADEC0(a1: 3, a2: v2, a3: v8); /*0x10096d67*/
v2 += v8; /*0x10096d6f*/
v6 -= v8; /*0x10096d71*/
if ( v6 == 0 ) /*0x10096d73*/
goto LABEL_10; /*0x10096d73*/
}
sub_1014AC10(); /*0x10096da8*/
v10 = (CWnd *)dword_10975974; /*0x10096dad*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10096db7*/
--*(_DWORD *)dword_10975974; /*0x10096dba*/
if ( *(_DWORD *)v10 == 0 ) /*0x10096dbf*/
sub_100DF850(a1: 0, a2: 128); /*0x10096dc8*/
CWnd::UnlockRenderTarget(this: v10); /*0x10096dd0*/
return v7; /*0x10096dd6*/
}
else
{
LABEL_10:
sub_1014AC10(); /*0x10096d75*/
v9 = (CWnd *)dword_10975974; /*0x10096d7a*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10096d84*/
--*(_DWORD *)dword_10975974; /*0x10096d87*/
if ( *(_DWORD *)v9 == 0 ) /*0x10096d8c*/
sub_100DF850(a1: 0, a2: 128); /*0x10096d95*/
CWnd::UnlockRenderTarget(this: v9); /*0x10096d9d*/
return 0; /*0x10096da4*/
}
}
