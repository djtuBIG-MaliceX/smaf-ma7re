// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C2880
// address: 0x101c2880
// end: 0x101c29e4
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_101C2880()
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

v0 = dword_10A4F600; /*0x101c2889*/
v1 = dword_10A4F5F8; /*0x101c2890*/
v2 = dword_10A4F5FC - dword_10A4F5F8; /*0x101c2896*/
if ( (unsigned int)(dword_10A4F5FC - dword_10A4F5F8) < 0x400 ) /*0x101c289f*/
{
v4 = dword_10A4F5FC; /*0x101c28c7*/
v11 = 1; /*0x101c28cc*/
if ( dword_10A4F5F8 < (unsigned int)dword_10A4F5FC ) /*0x101c28d4*/
{
do /*0x101c28e6*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x101c28e0*/
++v1; /*0x101c28e3*/
}
while ( v1 < v4 ); /*0x101c28e6*/
}
v1 = 0; /*0x101c28ef*/
if ( v2 != 1024 ) /*0x101c28f4*/
{
do /*0x101c2906*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x101c2900*/
++v1; /*0x101c2903*/
}
while ( v1 < 1024 - v2 ); /*0x101c2906*/
}
}
else
{
v3 = dword_10A4F5F8 + 1024; /*0x101c28a1*/
v11 = 0; /*0x101c28a9*/
if ( dword_10A4F5F8 < (unsigned int)(dword_10A4F5F8 + 1024) ) /*0x101c28b1*/
{
do /*0x101c28c3*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x101c28bd*/
++v1; /*0x101c28c0*/
}
while ( v1 < v3 ); /*0x101c28c3*/
}
}
v5 = 0; /*0x101c290c*/
dword_10A4F5F8 = v1; /*0x101c2910*/
if ( v11 == 0 ) /*0x101c2916*/
{
v6 = (unsigned __int8)byte_10A4F604; /*0x101c2918*/
if ( (unsigned __int8)byte_10A4F604 >= 4u ) /*0x101c2922*/
return; /*0x101c2922*/
do /*0x101c2957*/
{
if ( byte_10A4F60C[8 * v6] == 0 ) /*0x101c2939*/
break; /*0x101c2939*/
if ( v1 >= dword_10A4F608[2 * v6] ) /*0x101c2942*/
{
byte_10A4F604 = v6 + 1; /*0x101c2948*/
v5 = 1; /*0x101c294e*/
}
++v6; /*0x101c2953*/
}
while ( v6 < 4 ); /*0x101c2957*/
v7 = v5 == 0; /*0x101c2959*/
LABEL_16:
if ( v7 ) /*0x101c295b*/
return; /*0x101c295b*/
goto LABEL_17; /*0x101c295b*/
}
v9 = (unsigned __int8)byte_10A4F604; /*0x101c298a*/
LOBYTE(v5) = 0; /*0x101c2991*/
byte_10A4F604 = 0; /*0x101c2993*/
for ( i = 0; i < 4; ++i ) /*0x101c2999*/
{
if ( byte_10A4F60C[8 * i] == 0 ) /*0x101c29a9*/
break; /*0x101c29a9*/
if ( v1 > dword_10A4F608[2 * i] ) /*0x101c29b2*/
{
LOBYTE(v5) = i + 1; /*0x101c29b6*/
byte_10A4F604 = i + 1; /*0x101c29b8*/
}
}
if ( v9 >= 4 ) /*0x101c29c7*/
{
v7 = (_BYTE)v5 == 0; /*0x101c29dd*/
goto LABEL_16; /*0x101c29df*/
}
if ( (_BYTE)v5 != 0 || byte_10A4F60C[8 * v9] == 1 ) /*0x101c29d5*/
{
LABEL_17:
v8 = *((void (__cdecl **)(int, int))dword_10A4C4E4 + 723); /*0x101c295d*/
if ( v8 != nullptr ) /*0x101c296b*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x101c296d*/
v8(a1: 1792, a2: 125); /*0x101c2979*/
sub_1014ABF0(); /*0x101c2985*/
}
}
}
