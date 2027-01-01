// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015B5B0
// address: 0x1015b5b0
// end: 0x1015b714
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1015B5B0()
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

v0 = dword_109F5208; /*0x1015b5b9*/
v1 = dword_109F5200; /*0x1015b5c0*/
v2 = dword_109F5204 - dword_109F5200; /*0x1015b5c6*/
if ( (unsigned int)(dword_109F5204 - dword_109F5200) < 0x400 ) /*0x1015b5cf*/
{
v4 = dword_109F5204; /*0x1015b5f7*/
v11 = 1; /*0x1015b5fc*/
if ( dword_109F5200 < (unsigned int)dword_109F5204 ) /*0x1015b604*/
{
do /*0x1015b616*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1015b610*/
++v1; /*0x1015b613*/
}
while ( v1 < v4 ); /*0x1015b616*/
}
v1 = 0; /*0x1015b61f*/
if ( v2 != 1024 ) /*0x1015b624*/
{
do /*0x1015b636*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1015b630*/
++v1; /*0x1015b633*/
}
while ( v1 < 1024 - v2 ); /*0x1015b636*/
}
}
else
{
v3 = dword_109F5200 + 1024; /*0x1015b5d1*/
v11 = 0; /*0x1015b5d9*/
if ( dword_109F5200 < (unsigned int)(dword_109F5200 + 1024) ) /*0x1015b5e1*/
{
do /*0x1015b5f3*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1015b5ed*/
++v1; /*0x1015b5f0*/
}
while ( v1 < v3 ); /*0x1015b5f3*/
}
}
v5 = 0; /*0x1015b63c*/
dword_109F5200 = v1; /*0x1015b640*/
if ( v11 == 0 ) /*0x1015b646*/
{
v6 = (unsigned __int8)byte_109F520C; /*0x1015b648*/
if ( (unsigned __int8)byte_109F520C >= 4u ) /*0x1015b652*/
return; /*0x1015b652*/
do /*0x1015b687*/
{
if ( byte_109F5214[8 * v6] == 0 ) /*0x1015b669*/
break; /*0x1015b669*/
if ( v1 >= dword_109F5210[2 * v6] ) /*0x1015b672*/
{
byte_109F520C = v6 + 1; /*0x1015b678*/
v5 = 1; /*0x1015b67e*/
}
++v6; /*0x1015b683*/
}
while ( v6 < 4 ); /*0x1015b687*/
v7 = v5 == 0; /*0x1015b689*/
LABEL_16:
if ( v7 ) /*0x1015b68b*/
return; /*0x1015b68b*/
goto LABEL_17; /*0x1015b68b*/
}
v9 = (unsigned __int8)byte_109F520C; /*0x1015b6ba*/
LOBYTE(v5) = 0; /*0x1015b6c1*/
byte_109F520C = 0; /*0x1015b6c3*/
for ( i = 0; i < 4; ++i ) /*0x1015b6c9*/
{
if ( byte_109F5214[8 * i] == 0 ) /*0x1015b6d9*/
break; /*0x1015b6d9*/
if ( v1 > dword_109F5210[2 * i] ) /*0x1015b6e2*/
{
LOBYTE(v5) = i + 1; /*0x1015b6e6*/
byte_109F520C = i + 1; /*0x1015b6e8*/
}
}
if ( v9 >= 4 ) /*0x1015b6f7*/
{
v7 = (_BYTE)v5 == 0; /*0x1015b70d*/
goto LABEL_16; /*0x1015b70f*/
}
if ( (_BYTE)v5 != 0 || byte_109F5214[8 * v9] == 1 ) /*0x1015b705*/
{
LABEL_17:
v8 = *((void (__cdecl **)(int, int))dword_109F20EC + 723); /*0x1015b68d*/
if ( v8 != nullptr ) /*0x1015b69b*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x1015b69d*/
v8(a1: 1792, a2: 125); /*0x1015b6a9*/
sub_1014ABF0(); /*0x1015b6b5*/
}
}
}
