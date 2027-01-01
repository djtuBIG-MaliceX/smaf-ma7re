// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102327D0
// address: 0x102327d0
// end: 0x10232934
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_102327D0()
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

v0 = dword_10A8FD90; /*0x102327d9*/
v1 = dword_10A8FD88; /*0x102327e0*/
v2 = dword_10A8FD8C - dword_10A8FD88; /*0x102327e6*/
if ( (unsigned int)(dword_10A8FD8C - dword_10A8FD88) < 0x400 ) /*0x102327ef*/
{
v4 = dword_10A8FD8C; /*0x10232817*/
v11 = 1; /*0x1023281c*/
if ( dword_10A8FD88 < (unsigned int)dword_10A8FD8C ) /*0x10232824*/
{
do /*0x10232836*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x10232830*/
++v1; /*0x10232833*/
}
while ( v1 < v4 ); /*0x10232836*/
}
v1 = 0; /*0x1023283f*/
if ( v2 != 1024 ) /*0x10232844*/
{
do /*0x10232856*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x10232850*/
++v1; /*0x10232853*/
}
while ( v1 < 1024 - v2 ); /*0x10232856*/
}
}
else
{
v3 = dword_10A8FD88 + 1024; /*0x102327f1*/
v11 = 0; /*0x102327f9*/
if ( dword_10A8FD88 < (unsigned int)(dword_10A8FD88 + 1024) ) /*0x10232801*/
{
do /*0x10232813*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1023280d*/
++v1; /*0x10232810*/
}
while ( v1 < v3 ); /*0x10232813*/
}
}
v5 = 0; /*0x1023285c*/
dword_10A8FD88 = v1; /*0x10232860*/
if ( v11 == 0 ) /*0x10232866*/
{
v6 = (unsigned __int8)byte_10A8FD94; /*0x10232868*/
if ( (unsigned __int8)byte_10A8FD94 >= 4u ) /*0x10232872*/
return; /*0x10232872*/
do /*0x102328a7*/
{
if ( byte_10A8FD9C[8 * v6] == 0 ) /*0x10232889*/
break; /*0x10232889*/
if ( v1 >= dword_10A8FD98[2 * v6] ) /*0x10232892*/
{
byte_10A8FD94 = v6 + 1; /*0x10232898*/
v5 = 1; /*0x1023289e*/
}
++v6; /*0x102328a3*/
}
while ( v6 < 4 ); /*0x102328a7*/
v7 = v5 == 0; /*0x102328a9*/
LABEL_16:
if ( v7 ) /*0x102328ab*/
return; /*0x102328ab*/
goto LABEL_17; /*0x102328ab*/
}
v9 = (unsigned __int8)byte_10A8FD94; /*0x102328da*/
LOBYTE(v5) = 0; /*0x102328e1*/
byte_10A8FD94 = 0; /*0x102328e3*/
for ( i = 0; i < 4; ++i ) /*0x102328e9*/
{
if ( byte_10A8FD9C[8 * i] == 0 ) /*0x102328f9*/
break; /*0x102328f9*/
if ( v1 > dword_10A8FD98[2 * i] ) /*0x10232902*/
{
LOBYTE(v5) = i + 1; /*0x10232906*/
byte_10A8FD94 = i + 1; /*0x10232908*/
}
}
if ( v9 >= 4 ) /*0x10232917*/
{
v7 = (_BYTE)v5 == 0; /*0x1023292d*/
goto LABEL_16; /*0x1023292f*/
}
if ( (_BYTE)v5 != 0 || byte_10A8FD9C[8 * v9] == 1 ) /*0x10232925*/
{
LABEL_17:
v8 = *((void (__cdecl **)(int, int))dword_10A8CC74 + 723); /*0x102328ad*/
if ( v8 != nullptr ) /*0x102328bb*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x102328bd*/
v8(a1: 1792, a2: 125); /*0x102328c9*/
sub_1014ABF0(); /*0x102328d5*/
}
}
}
