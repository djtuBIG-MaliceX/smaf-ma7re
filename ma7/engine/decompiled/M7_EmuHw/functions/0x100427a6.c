// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___from_strstr_to_strchr
// address: 0x100427a6
// end: 0x1004285e
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__usercall __from_strstr_to_strchr@<eax>(int a1@<eax>, const char *Str, ...)
{
int v3; // eax
int v4; // edx
char v5; // cl
int v6; // ebx
int v7; // ecx
int v8; // esi
int v9; // eax
unsigned int v10; // eax
unsigned int v12; // eax
unsigned int v13; // eax

v3 = a1 << 8; /*0x100427a9*/
v4 = (int)Str; /*0x100427ac*/
if ( ((unsigned __int8)Str & 3) != 0 ) /*0x100427b6*/
{
while ( 1 ) /*0x100427b8*/
{
v5 = *(_BYTE *)v4++; /*0x100427b8*/
if ( v5 == (_BYTE)a1 ) /*0x100427bf*/
return (char *)found_bx(a1: v5, a2: v4); /*0x100427bf*/
if ( v5 == 0 ) /*0x100427c3*/
return nullptr; /*0x10042819*/
if ( (v4 & 3) == 0 ) /*0x100427cb*/
goto main_loop_start; /*0x100427cb*/
}
}
else
{
main_loop_start:
v6 = v3 | a1 | ((v3 | a1) << 16); /*0x100427cd*/
while ( 1 ) /*0x100427fc*/
{
while ( 1 ) /*0x100427e3*/
{
v7 = v6 ^ *(_DWORD *)v4; /*0x100427e3*/
v8 = *(_DWORD *)v4 + 2130640639; /*0x100427e5*/
v9 = v8 ^ ~*(_DWORD *)v4; /*0x100427f1*/
v4 += 4; /*0x100427f3*/
if ( (((v7 + 2130640639) ^ ~v7) & 0x81010100) != 0 ) /*0x100427fc*/
break; /*0x100427fc*/
v10 = v9 & 0x81010100; /*0x100427fe*/
if ( v10 != 0 && ((v10 & 0x1010100) != 0 || (v8 & 0x80000000) == 0) ) /*0x10042812*/
return nullptr; /*0x10042812*/
}
v12 = *(_DWORD *)(v4 - 4); /*0x1004281a*/
if ( (_BYTE)v12 == (_BYTE)v6 ) /*0x1004281f*/
break; /*0x1004281f*/
if ( (_BYTE)v12 == 0 ) /*0x10042823*/
return nullptr; /*0x10042823*/
if ( BYTE1(v12) == (_BYTE)v6 ) /*0x10042827*/
return (char *)(v4 - 3); /*0x10042856*/
if ( BYTE1(v12) == 0 ) /*0x1004282b*/
return nullptr; /*0x1004282b*/
v13 = HIWORD(v12); /*0x1004282d*/
if ( (_BYTE)v13 == (_BYTE)v6 ) /*0x10042832*/
return (char *)(v4 - 2); /*0x1004284f*/
if ( (_BYTE)v13 == 0 ) /*0x10042836*/
return nullptr; /*0x10042836*/
if ( BYTE1(v13) == (_BYTE)v6 ) /*0x1004283a*/
return (char *)(v4 - 1); /*0x10042848*/
if ( BYTE1(v13) == 0 ) /*0x1004283e*/
return nullptr; /*0x1004283e*/
}
return (char *)(v4 - 4); /*0x10042857*/
}
}
