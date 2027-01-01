// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3F60
// address: 0x100f3f60
// end: 0x100f40c4
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100F3F60()
{
int v0; // ebp
unsigned int v1; // esi
int v2; // ebx
unsigned int v3; // edi
unsigned int v4; // edi
int v5; // ecx
unsigned int v6; // eax
bool v7; // zf
void (__cdecl *v8)(int, int); // esi
unsigned int v9; // edx
unsigned int i; // eax
int v11; // [esp+10h] [ebp-4h]

v0 = dword_109B4FA0; /*0x100f3f69*/
v1 = dword_109B4F98; /*0x100f3f70*/
v2 = dword_109B4F9C - dword_109B4F98; /*0x100f3f76*/
if ( (unsigned int)(dword_109B4F9C - dword_109B4F98) < 0x400 ) /*0x100f3f7f*/
{
v4 = dword_109B4F9C; /*0x100f3fa7*/
v11 = 1; /*0x100f3fac*/
if ( dword_109B4F98 < (unsigned int)dword_109B4F9C ) /*0x100f3fb4*/
{
do /*0x100f3fc6*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x100f3fc0*/
++v1; /*0x100f3fc3*/
}
while ( v1 < v4 ); /*0x100f3fc6*/
}
v1 = 0; /*0x100f3fcf*/
if ( v2 != 1024 ) /*0x100f3fd4*/
{
do /*0x100f3fe6*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x100f3fe0*/
++v1; /*0x100f3fe3*/
}
while ( v1 < 1024 - v2 ); /*0x100f3fe6*/
}
}
else
{
v3 = dword_109B4F98 + 1024; /*0x100f3f81*/
v11 = 0; /*0x100f3f89*/
if ( dword_109B4F98 < (unsigned int)(dword_109B4F98 + 1024) ) /*0x100f3f91*/
{
do /*0x100f3fa3*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x100f3f9d*/
++v1; /*0x100f3fa0*/
}
while ( v1 < v3 ); /*0x100f3fa3*/
}
}
v5 = 0; /*0x100f3fec*/
dword_109B4F98 = v1; /*0x100f3ff0*/
if ( v11 == 0 ) /*0x100f3ff6*/
{
v6 = (unsigned __int8)byte_109B4FA4; /*0x100f3ff8*/
if ( (unsigned __int8)byte_109B4FA4 >= 4u ) /*0x100f4002*/
return; /*0x100f4002*/
do /*0x100f4037*/
{
if ( byte_109B4FAC[8 * v6] == 0 ) /*0x100f4019*/
break; /*0x100f4019*/
if ( v1 >= dword_109B4FA8[2 * v6] ) /*0x100f4022*/
{
byte_109B4FA4 = v6 + 1; /*0x100f4028*/
v5 = 1; /*0x100f402e*/
}
++v6; /*0x100f4033*/
}
while ( v6 < 4 ); /*0x100f4037*/
v7 = v5 == 0; /*0x100f4039*/
LABEL_16:
if ( v7 ) /*0x100f403b*/
return; /*0x100f403b*/
goto LABEL_17; /*0x100f403b*/
}
v9 = (unsigned __int8)byte_109B4FA4; /*0x100f406a*/
LOBYTE(v5) = 0; /*0x100f4071*/
byte_109B4FA4 = 0; /*0x100f4073*/
for ( i = 0; i < 4; ++i ) /*0x100f4079*/
{
if ( byte_109B4FAC[8 * i] == 0 ) /*0x100f4089*/
break; /*0x100f4089*/
if ( v1 > dword_109B4FA8[2 * i] ) /*0x100f4092*/
{
LOBYTE(v5) = i + 1; /*0x100f4096*/
byte_109B4FA4 = i + 1; /*0x100f4098*/
}
}
if ( v9 >= 4 ) /*0x100f40a7*/
{
v7 = (_BYTE)v5 == 0; /*0x100f40bd*/
goto LABEL_16; /*0x100f40bf*/
}
if ( (_BYTE)v5 != 0 || byte_109B4FAC[8 * v9] == 1 ) /*0x100f40b5*/
{
LABEL_17:
v8 = *((void (__cdecl **)(int, int))dword_109B1E84 + 723); /*0x100f403d*/
if ( v8 != nullptr ) /*0x100f404b*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x100f404d*/
v8(a1: 1792, a2: 125); /*0x100f4059*/
sub_1014ABF0(); /*0x100f4065*/
}
}
}
