// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100281A0
// address: 0x100281a0
// end: 0x10028334
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100281A0(char a1)
{
int result; // eax
int v2; // esi

switch ( a1 ) /*0x100281b4*/
{
case 'w': /*0x100281b4*/
dword_107CF958 = 3; /*0x100282e6*/
dword_107CF96C = 0; /*0x100282f0*/
dword_107CF984 = 2; /*0x100282fa*/
if ( dword_107CF998 == nullptr ) /*0x10028304*/
goto LABEL_15; /*0x10028304*/
dword_107CF998(a1: 2, a2: 1); /*0x1002830a*/
result = 0; /*0x1002830f*/
break; /*0x10028314*/
case 'x': /*0x100281b4*/
if ( dword_107CF970 == -1 || (++dword_107CF96C, dword_107CF970 != dword_107CF96C) ) /*0x10028231*/
{
dword_107CF980 = dword_107CF990; /*0x1002826e*/
MaSound_Control(); /*0x10028274*/
MaSound_Start(); /*0x1002828b*/
v2 = 1; /*0x10028293*/
}
else
{
MaSound_Stop(); /*0x10028235*/
dword_107CF958 = 3; /*0x1002823d*/
dword_107CF96C = 0; /*0x10028247*/
dword_107CF984 = 1; /*0x10028251*/
v2 = 2; /*0x1002825b*/
}
MaSound_Control(); /*0x100282bf*/
if ( dword_107CF998 != nullptr ) /*0x100282ce*/
dword_107CF998(a1: v2, a2: 0); /*0x100282d3*/
result = 0; /*0x100282d8*/
break; /*0x100282de*/
case '{': /*0x100281b4*/
if ( dword_107CF998 == nullptr ) /*0x100281c2*/
goto LABEL_15; /*0x100281c2*/
dword_107CF998(a1: 5, a2: 0); /*0x100281cc*/
result = 0; /*0x100281d1*/
break; /*0x100281d6*/
case '|': /*0x100281b4*/
if ( dword_107CF998 != nullptr ) /*0x1002831c*/
dword_107CF998(a1: 7, a2: 0); /*0x10028322*/
LABEL_15:
result = 0; /*0x10028327*/
break; /*0x1002832c*/
default:
result = -1; /*0x1002832d*/
break; /*0x1002832d*/
}
return result; /*0x100281d3*/
}
