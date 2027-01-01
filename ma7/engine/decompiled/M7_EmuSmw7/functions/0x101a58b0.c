// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A58B0
// address: 0x101a58b0
// end: 0x101a59a7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A58B0(unsigned __int8 a1, __int16 a2)
{
__int16 v2; // ax
int v3; // ecx
int v4; // edx
int v5; // eax
int v6; // ecx
__int16 v8; // dx
int v9; // eax
char *v10; // [esp-8h] [ebp-10h]

v2 = sub_101A5820(a1: a2); /*0x101a58bb*/
if ( a1 != 0 ) /*0x101a58c2*/
{
v3 = 54; /*0x101a58d9*/
v4 = 45; /*0x101a58e0*/
v10 = &byte_105AFB8A; /*0x101a58e7*/
}
else
{
v3 = 41; /*0x101a58c4*/
v4 = 27; /*0x101a58cb*/
v10 = &byte_105AFB88; /*0x101a58d2*/
}
word_10A1A646[v3] = v2; /*0x101a58ec*/
word_10A1A646[v4] = v2; /*0x101a58f6*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)v10); /*0x101a58fe*/
if ( word_10A1A926 == 64 )
{
v5 = (unsigned __int16)a2 > 0x40u ? 0x4000 : -16384;
v6 = 2 * a1; /*0x101a592c*/
word_10A1A646[*((unsigned __int8 *)&dword_105AFBA4 + v6 + 1)] = v5; /*0x101a5935*/
word_10A1A646[*((unsigned __int8 *)&dword_105AFBA4 + v6)] = v5; /*0x101a594a*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&dword_105AFBA4 + v6); /*0x101a595e*/
}
else
{
v8 = 0x4000; /*0x101a5966*/
if ( (unsigned __int16)word_10A1A926 <= 0x40u ) /*0x101a596b*/
v8 = -16384; /*0x101a596d*/
v9 = 2 * a1; /*0x101a5972*/
word_10A1A646[*((unsigned __int8 *)&dword_105AFBA4 + v9 + 1)] = v8; /*0x101a597b*/
word_10A1A646[*((unsigned __int8 *)&dword_105AFBA4 + v9)] = v8; /*0x101a598d*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&dword_105AFBA4 + v9); /*0x101a59a2*/
}
}
