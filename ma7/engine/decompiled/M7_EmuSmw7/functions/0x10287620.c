// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strchr
// address: 0x10287620
// end: 0x102876de
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl strchr(const char *Str, int Val)
{
const char *v2; // edx
char v3; // cl
int v4; // ecx
int v5; // esi
int v6; // eax
unsigned int v7; // eax
unsigned int v9; // eax
unsigned int v10; // eax

v2 = Str; /*0x1028762c*/
if ( ((unsigned __int8)Str & 3) != 0 ) /*0x10287636*/
{
while ( 1 ) /*0x10287638*/
{
v3 = *v2++; /*0x10287638*/
if ( v3 == (_BYTE)Val ) /*0x1028763f*/
return (char *)(v2 - 1); /*0x10287610*/
if ( v3 == 0 ) /*0x10287643*/
return nullptr; /*0x10287643*/
if ( ((unsigned __int8)v2 & 3) == 0 ) /*0x1028764b*/
goto LABEL_5; /*0x1028764b*/
}
}
else
{
while ( 1 ) /*0x1028767c*/
{
LABEL_5:
while ( 1 ) /*0x10287663*/
{
v4 = (((unsigned __int8)Val << 8) /*0x10287663*/
| (unsigned __int8)Val
| ((((unsigned __int8)Val << 8) | (unsigned __int8)Val) << 16))
^ *(_DWORD *)v2;
v5 = *(_DWORD *)v2 + 2130640639; /*0x10287665*/
v6 = v5 ^ ~*(_DWORD *)v2; /*0x10287671*/
v2 += 4; /*0x10287673*/
if ( (((v4 + 2130640639) ^ ~v4) & 0x81010100) != 0 ) /*0x1028767c*/
break; /*0x1028767c*/
v7 = v6 & 0x81010100; /*0x1028767e*/
if ( v7 != 0 && ((v7 & 0x1010100) != 0 || (v5 & 0x80000000) == 0) ) /*0x10287692*/
return nullptr; /*0x10287699*/
}
v9 = *((_DWORD *)v2 - 1); /*0x1028769a*/
if ( (_BYTE)v9 == (_BYTE)Val ) /*0x1028769f*/
break; /*0x1028769f*/
if ( (_BYTE)v9 == 0 ) /*0x102876a3*/
return nullptr; /*0x102876a3*/
if ( BYTE1(v9) == (_BYTE)Val ) /*0x102876a7*/
return (char *)(v2 - 3); /*0x102876d6*/
if ( BYTE1(v9) == 0 ) /*0x102876ab*/
return nullptr; /*0x102876ab*/
v10 = HIWORD(v9); /*0x102876ad*/
if ( (_BYTE)v10 == (_BYTE)Val ) /*0x102876b2*/
return (char *)(v2 - 2); /*0x102876cf*/
if ( (_BYTE)v10 == 0 ) /*0x102876b6*/
return nullptr; /*0x102876b6*/
if ( BYTE1(v10) == (_BYTE)Val ) /*0x102876ba*/
return (char *)(v2 - 1); /*0x102876c8*/
if ( BYTE1(v10) == 0 ) /*0x102876be*/
return nullptr; /*0x102876be*/
}
return (char *)(v2 - 4); /*0x102876d7*/
}
}
