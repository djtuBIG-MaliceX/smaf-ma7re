// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D0550
// address: 0x101d0550
// end: 0x101d06e4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D0550(char a1)
{
int result; // eax
int v2; // esi

switch ( a1 ) /*0x101d0564*/
{
case 'w': /*0x101d0564*/
dword_10A50298 = 3; /*0x101d0696*/
dword_10A502AC = 0; /*0x101d06a0*/
dword_10A502C4 = 2; /*0x101d06aa*/
if ( dword_10A502D8 == nullptr ) /*0x101d06b4*/
goto LABEL_15; /*0x101d06b4*/
dword_10A502D8(a1: 2, a2: 1); /*0x101d06ba*/
result = 0; /*0x101d06bf*/
break; /*0x101d06c4*/
case 'x': /*0x101d0564*/
if ( dword_10A502B0 == -1 || (++dword_10A502AC, dword_10A502B0 != dword_10A502AC) ) /*0x101d05e1*/
{
dword_10A502C0 = dword_10A502D0; /*0x101d061e*/
MaSound_Control(); /*0x101d0624*/
MaSound_Start(); /*0x101d063b*/
v2 = 1; /*0x101d0643*/
}
else
{
MaSound_Stop(); /*0x101d05e5*/
dword_10A50298 = 3; /*0x101d05ed*/
dword_10A502AC = 0; /*0x101d05f7*/
dword_10A502C4 = 1; /*0x101d0601*/
v2 = 2; /*0x101d060b*/
}
MaSound_Control(); /*0x101d066f*/
if ( dword_10A502D8 != nullptr ) /*0x101d067e*/
dword_10A502D8(a1: v2, a2: 0); /*0x101d0683*/
result = 0; /*0x101d0688*/
break; /*0x101d068e*/
case '{': /*0x101d0564*/
if ( dword_10A502D8 == nullptr ) /*0x101d0572*/
goto LABEL_15; /*0x101d0572*/
dword_10A502D8(a1: 5, a2: 0); /*0x101d057c*/
result = 0; /*0x101d0581*/
break; /*0x101d0586*/
case '|': /*0x101d0564*/
if ( dword_10A502D8 != nullptr ) /*0x101d06cc*/
dword_10A502D8(a1: 7, a2: 0); /*0x101d06d2*/
LABEL_15:
result = 0; /*0x101d06d7*/
break; /*0x101d06dc*/
default:
result = -1; /*0x101d06dd*/
break; /*0x101d06dd*/
}
return result; /*0x101d0583*/
}
