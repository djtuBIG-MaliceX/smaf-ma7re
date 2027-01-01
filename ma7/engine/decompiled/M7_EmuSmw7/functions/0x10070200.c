// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10070200
// address: 0x10070200
// end: 0x100702f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10070200(unsigned __int8 a1, __int16 a2)
{
__int16 v2; // ax
int v3; // ecx
int v4; // edx
int v5; // eax
int v6; // ecx
__int16 v8; // dx
int v9; // eax
char *v10; // [esp-8h] [ebp-10h]

v2 = sub_10070170(a1: a2); /*0x1007020b*/
if ( a1 != 0 ) /*0x10070212*/
{
v3 = 54; /*0x10070229*/
v4 = 45; /*0x10070230*/
v10 = &byte_10349832; /*0x10070237*/
}
else
{
v3 = 41; /*0x10070214*/
v4 = 27; /*0x1007021b*/
v10 = &byte_10349830; /*0x10070222*/
}
word_10959F0E[v3] = v2; /*0x1007023c*/
word_10959F0E[v4] = v2; /*0x10070246*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)v10); /*0x1007024e*/
if ( word_1095A1EE == 64 )
{
v5 = (unsigned __int16)a2 > 0x40u ? 0x4000 : -16384;
v6 = 2 * a1; /*0x1007027c*/
word_10959F0E[*((unsigned __int8 *)&dword_1034984C + v6 + 1)] = v5; /*0x10070285*/
word_10959F0E[*((unsigned __int8 *)&dword_1034984C + v6)] = v5; /*0x1007029a*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&dword_1034984C + v6); /*0x100702ae*/
}
else
{
v8 = 0x4000; /*0x100702b6*/
if ( (unsigned __int16)word_1095A1EE <= 0x40u ) /*0x100702bb*/
v8 = -16384; /*0x100702bd*/
v9 = 2 * a1; /*0x100702c2*/
word_10959F0E[*((unsigned __int8 *)&dword_1034984C + v9 + 1)] = v8; /*0x100702cb*/
word_10959F0E[*((unsigned __int8 *)&dword_1034984C + v9)] = v8; /*0x100702dd*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&dword_1034984C + v9); /*0x100702f2*/
}
}
