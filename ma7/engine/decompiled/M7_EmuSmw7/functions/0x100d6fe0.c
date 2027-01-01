// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D6FE0
// address: 0x100d6fe0
// end: 0x100d70d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D6FE0(unsigned __int8 a1, __int16 a2)
{
__int16 v2; // ax
int v3; // ecx
int v4; // edx
int v5; // eax
int v6; // ecx
__int16 v8; // dx
int v9; // eax
char *v10; // [esp-8h] [ebp-10h]

v2 = sub_100D6F50(a1: a2); /*0x100d6feb*/
if ( a1 != 0 ) /*0x100d6ff2*/
{
v3 = 54; /*0x100d7009*/
v4 = 45; /*0x100d7010*/
v10 = &byte_104163FA; /*0x100d7017*/
}
else
{
v3 = 41; /*0x100d6ff4*/
v4 = 27; /*0x100d6ffb*/
v10 = &byte_104163F8; /*0x100d7002*/
}
word_1099A176[v3] = v2; /*0x100d701c*/
word_1099A176[v4] = v2; /*0x100d7026*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)v10); /*0x100d702e*/
if ( word_1099A456 == 64 )
{
v5 = (unsigned __int16)a2 > 0x40u ? 0x4000 : -16384;
v6 = 2 * a1; /*0x100d705c*/
word_1099A176[*((unsigned __int8 *)&dword_10416414 + v6 + 1)] = v5; /*0x100d7065*/
word_1099A176[*((unsigned __int8 *)&dword_10416414 + v6)] = v5; /*0x100d707a*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&dword_10416414 + v6); /*0x100d708e*/
}
else
{
v8 = 0x4000; /*0x100d7096*/
if ( (unsigned __int16)word_1099A456 <= 0x40u ) /*0x100d709b*/
v8 = -16384; /*0x100d709d*/
v9 = 2 * a1; /*0x100d70a2*/
word_1099A176[*((unsigned __int8 *)&dword_10416414 + v9 + 1)] = v8; /*0x100d70ab*/
word_1099A176[*((unsigned __int8 *)&dword_10416414 + v9)] = v8; /*0x100d70bd*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&dword_10416414 + v9); /*0x100d70d2*/
}
}
