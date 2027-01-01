// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008CCC0
// address: 0x1008ccc0
// end: 0x1008ce24
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1008CCC0()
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

v0 = dword_10974D38; /*0x1008ccc9*/
v1 = dword_10974D30; /*0x1008ccd0*/
v2 = dword_10974D34 - dword_10974D30; /*0x1008ccd6*/
if ( (unsigned int)(dword_10974D34 - dword_10974D30) < 0x400 ) /*0x1008ccdf*/
{
v4 = dword_10974D34; /*0x1008cd07*/
v11 = 1; /*0x1008cd0c*/
if ( dword_10974D30 < (unsigned int)dword_10974D34 ) /*0x1008cd14*/
{
do /*0x1008cd26*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1008cd20*/
++v1; /*0x1008cd23*/
}
while ( v1 < v4 ); /*0x1008cd26*/
}
v1 = 0; /*0x1008cd2f*/
if ( v2 != 1024 ) /*0x1008cd34*/
{
do /*0x1008cd46*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1008cd40*/
++v1; /*0x1008cd43*/
}
while ( v1 < 1024 - v2 ); /*0x1008cd46*/
}
}
else
{
v3 = dword_10974D30 + 1024; /*0x1008cce1*/
v11 = 0; /*0x1008cce9*/
if ( dword_10974D30 < (unsigned int)(dword_10974D30 + 1024) ) /*0x1008ccf1*/
{
do /*0x1008cd03*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1008ccfd*/
++v1; /*0x1008cd00*/
}
while ( v1 < v3 ); /*0x1008cd03*/
}
}
v5 = 0; /*0x1008cd4c*/
dword_10974D30 = v1; /*0x1008cd50*/
if ( v11 == 0 ) /*0x1008cd56*/
{
v6 = (unsigned __int8)byte_10974D3C; /*0x1008cd58*/
if ( (unsigned __int8)byte_10974D3C >= 4u ) /*0x1008cd62*/
return; /*0x1008cd62*/
do /*0x1008cd97*/
{
if ( byte_10974D44[8 * v6] == 0 ) /*0x1008cd79*/
break; /*0x1008cd79*/
if ( v1 >= dword_10974D40[2 * v6] ) /*0x1008cd82*/
{
byte_10974D3C = v6 + 1; /*0x1008cd88*/
v5 = 1; /*0x1008cd8e*/
}
++v6; /*0x1008cd93*/
}
while ( v6 < 4 ); /*0x1008cd97*/
v7 = v5 == 0; /*0x1008cd99*/
LABEL_16:
if ( v7 ) /*0x1008cd9b*/
return; /*0x1008cd9b*/
goto LABEL_17; /*0x1008cd9b*/
}
v9 = (unsigned __int8)byte_10974D3C; /*0x1008cdca*/
LOBYTE(v5) = 0; /*0x1008cdd1*/
byte_10974D3C = 0; /*0x1008cdd3*/
for ( i = 0; i < 4; ++i ) /*0x1008cdd9*/
{
if ( byte_10974D44[8 * i] == 0 ) /*0x1008cde9*/
break; /*0x1008cde9*/
if ( v1 > dword_10974D40[2 * i] ) /*0x1008cdf2*/
{
LOBYTE(v5) = i + 1; /*0x1008cdf6*/
byte_10974D3C = i + 1; /*0x1008cdf8*/
}
}
if ( v9 >= 4 ) /*0x1008ce07*/
{
v7 = (_BYTE)v5 == 0; /*0x1008ce1d*/
goto LABEL_16; /*0x1008ce1f*/
}
if ( (_BYTE)v5 != 0 || byte_10974D44[8 * v9] == 1 ) /*0x1008ce15*/
{
LABEL_17:
v8 = *((void (__cdecl **)(int, int))dword_10971C1C + 723); /*0x1008cd9d*/
if ( v8 != nullptr ) /*0x1008cdab*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x1008cdad*/
v8(a1: 1792, a2: 125); /*0x1008cdb9*/
sub_1014ABF0(); /*0x1008cdc5*/
}
}
}
