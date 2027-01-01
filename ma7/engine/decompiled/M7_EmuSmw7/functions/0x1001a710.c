// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A710
// address: 0x1001a710
// end: 0x1001a874
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1001A710()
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

v0 = dword_107CECC0; /*0x1001a719*/
v1 = dword_107CECB8; /*0x1001a720*/
v2 = dword_107CECBC - dword_107CECB8; /*0x1001a726*/
if ( (unsigned int)(dword_107CECBC - dword_107CECB8) < 0x400 ) /*0x1001a72f*/
{
v4 = dword_107CECBC; /*0x1001a757*/
v11 = 1; /*0x1001a75c*/
if ( dword_107CECB8 < (unsigned int)dword_107CECBC ) /*0x1001a764*/
{
do /*0x1001a776*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1001a770*/
++v1; /*0x1001a773*/
}
while ( v1 < v4 ); /*0x1001a776*/
}
v1 = 0; /*0x1001a77f*/
if ( v2 != 1024 ) /*0x1001a784*/
{
do /*0x1001a796*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1001a790*/
++v1; /*0x1001a793*/
}
while ( v1 < 1024 - v2 ); /*0x1001a796*/
}
}
else
{
v3 = dword_107CECB8 + 1024; /*0x1001a731*/
v11 = 0; /*0x1001a739*/
if ( dword_107CECB8 < (unsigned int)(dword_107CECB8 + 1024) ) /*0x1001a741*/
{
do /*0x1001a753*/
{
*(_BYTE *)(v1 + v0) = sub_10025ED0(a1: 10); /*0x1001a74d*/
++v1; /*0x1001a750*/
}
while ( v1 < v3 ); /*0x1001a753*/
}
}
v5 = 0; /*0x1001a79c*/
dword_107CECB8 = v1; /*0x1001a7a0*/
if ( v11 == 0 ) /*0x1001a7a6*/
{
v6 = (unsigned __int8)byte_107CECC4; /*0x1001a7a8*/
if ( (unsigned __int8)byte_107CECC4 >= 4u ) /*0x1001a7b2*/
return; /*0x1001a7b2*/
do /*0x1001a7e7*/
{
if ( byte_107CECCC[8 * v6] == 0 ) /*0x1001a7c9*/
break; /*0x1001a7c9*/
if ( v1 >= dword_107CECC8[2 * v6] ) /*0x1001a7d2*/
{
byte_107CECC4 = v6 + 1; /*0x1001a7d8*/
v5 = 1; /*0x1001a7de*/
}
++v6; /*0x1001a7e3*/
}
while ( v6 < 4 ); /*0x1001a7e7*/
v7 = v5 == 0; /*0x1001a7e9*/
LABEL_16:
if ( v7 ) /*0x1001a7eb*/
return; /*0x1001a7eb*/
goto LABEL_17; /*0x1001a7eb*/
}
v9 = (unsigned __int8)byte_107CECC4; /*0x1001a81a*/
LOBYTE(v5) = 0; /*0x1001a821*/
byte_107CECC4 = 0; /*0x1001a823*/
for ( i = 0; i < 4; ++i ) /*0x1001a829*/
{
if ( byte_107CECCC[8 * i] == 0 ) /*0x1001a839*/
break; /*0x1001a839*/
if ( v1 > dword_107CECC8[2 * i] ) /*0x1001a842*/
{
LOBYTE(v5) = i + 1; /*0x1001a846*/
byte_107CECC4 = i + 1; /*0x1001a848*/
}
}
if ( v9 >= 4 ) /*0x1001a857*/
{
v7 = (_BYTE)v5 == 0; /*0x1001a86d*/
goto LABEL_16; /*0x1001a86f*/
}
if ( (_BYTE)v5 != 0 || byte_107CECCC[8 * v9] == 1 ) /*0x1001a865*/
{
LABEL_17:
v8 = *((void (__cdecl **)(int, int))dword_107CBBA4 + 723); /*0x1001a7ed*/
if ( v8 != nullptr ) /*0x1001a7fb*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v5); /*0x1001a7fd*/
v8(a1: 1792, a2: 125); /*0x1001a809*/
sub_1014ABF0(); /*0x1001a815*/
}
}
}
