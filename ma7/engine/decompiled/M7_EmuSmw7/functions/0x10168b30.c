// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168B30
// address: 0x10168b30
// end: 0x10168cc4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168B30(char a1)
{
int result; // eax
int v2; // esi

switch ( a1 ) /*0x10168b44*/
{
case 'w': /*0x10168b44*/
dword_109F5EA0 = 3; /*0x10168c76*/
dword_109F5EB4 = 0; /*0x10168c80*/
dword_109F5ECC = 2; /*0x10168c8a*/
if ( dword_109F5EE0 == nullptr ) /*0x10168c94*/
goto LABEL_15; /*0x10168c94*/
dword_109F5EE0(a1: 2, a2: 1); /*0x10168c9a*/
result = 0; /*0x10168c9f*/
break; /*0x10168ca4*/
case 'x': /*0x10168b44*/
if ( dword_109F5EB8 == -1 || (++dword_109F5EB4, dword_109F5EB8 != dword_109F5EB4) ) /*0x10168bc1*/
{
dword_109F5EC8 = dword_109F5ED8; /*0x10168bfe*/
MaSound_Control(); /*0x10168c04*/
MaSound_Start(); /*0x10168c1b*/
v2 = 1; /*0x10168c23*/
}
else
{
MaSound_Stop(); /*0x10168bc5*/
dword_109F5EA0 = 3; /*0x10168bcd*/
dword_109F5EB4 = 0; /*0x10168bd7*/
dword_109F5ECC = 1; /*0x10168be1*/
v2 = 2; /*0x10168beb*/
}
MaSound_Control(); /*0x10168c4f*/
if ( dword_109F5EE0 != nullptr ) /*0x10168c5e*/
dword_109F5EE0(a1: v2, a2: 0); /*0x10168c63*/
result = 0; /*0x10168c68*/
break; /*0x10168c6e*/
case '{': /*0x10168b44*/
if ( dword_109F5EE0 == nullptr ) /*0x10168b52*/
goto LABEL_15; /*0x10168b52*/
dword_109F5EE0(a1: 5, a2: 0); /*0x10168b5c*/
result = 0; /*0x10168b61*/
break; /*0x10168b66*/
case '|': /*0x10168b44*/
if ( dword_109F5EE0 != nullptr ) /*0x10168cac*/
dword_109F5EE0(a1: 7, a2: 0); /*0x10168cb2*/
LABEL_15:
result = 0; /*0x10168cb7*/
break; /*0x10168cbc*/
default:
result = -1; /*0x10168cbd*/
break; /*0x10168cbd*/
}
return result; /*0x10168b63*/
}
