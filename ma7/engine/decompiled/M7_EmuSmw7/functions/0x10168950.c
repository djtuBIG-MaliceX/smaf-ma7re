// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168950
// address: 0x10168950
// end: 0x10168af0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168950(int a1, int a2, int a3, int a4, unsigned __int8 a5)
{
_DWORD v6[2]; // [esp+0h] [ebp-24h] BYREF
int v7; // [esp+8h] [ebp-1Ch]
int v8; // [esp+Ch] [ebp-18h]
int v9; // [esp+10h] [ebp-14h]
int v10; // [esp+14h] [ebp-10h]
int v11; // [esp+18h] [ebp-Ch]
int v12; // [esp+1Ch] [ebp-8h]
int v13; // [esp+20h] [ebp-4h]

if ( dword_109F5E94 != a1 ) /*0x1016895e*/
return -2; /*0x10168968*/
if ( a5 > 2u ) /*0x10168971*/
return -2; /*0x10168971*/
if ( a5 != 2 && dword_109F5EA0 != 0 ) /*0x10168986*/
return -8; /*0x10168991*/
if ( a2 == 10 ) /*0x10168999*/
{
v6[0] = 0; /*0x1016899b*/
}
else
{
if ( a2 != 11 ) /*0x101689a8*/
return -2; /*0x1016897c*/
v6[0] = 1; /*0x101689aa*/
}
v6[1] = dword_109F5EE8; /*0x101689c9*/
if ( (int)sub_10191D00(a1: a3, a2: a4, a3: v6) < 0 ) /*0x101689d7*/
return -16; /*0x101689d7*/
if ( a5 == 2 ) /*0x101689e0*/
{
dword_109F5E68 = v6[0]; /*0x101689ee*/
dword_109F5E70 = v7; /*0x101689f7*/
dword_109F5E78 = v9; /*0x10168a01*/
dword_109F5E60 = a3; /*0x10168a0a*/
dword_109F5E64 = a4; /*0x10168a11*/
dword_109F5E74 = v8; /*0x10168a17*/
dword_109F5E7C = v10; /*0x10168a21*/
dword_109F5E84 = v12; /*0x10168a2b*/
dword_109F5E80 = v11; /*0x10168a36*/
dword_109F5E88 = v13; /*0x10168a3c*/
dword_109F5E9C = 134217730; /*0x10168a42*/
return 134217730; /*0x10168a4b*/
}
if ( (int)sub_10191DE0(a1: a3, a2: a4, a3: v6, a4: 0, a5: &dword_109F5ED8) < 0 ) /*0x10168a64*/
return -16; /*0x10168a68*/
dword_109F5EE4 = v6[0]; /*0x10168a7e*/
dword_109F5EEC = v7; /*0x10168a87*/
dword_109F5EF4 = v9; /*0x10168a91*/
dword_109F5EA4 = a3; /*0x10168a9a*/
dword_109F5EA8 = a4; /*0x10168aa1*/
dword_109F5EF0 = v8; /*0x10168aa7*/
dword_109F5EF8 = v10; /*0x10168ab1*/
dword_109F5F00 = v12; /*0x10168abb*/
dword_109F5EFC = v11; /*0x10168ac6*/
dword_109F5F04 = v13; /*0x10168acc*/
dword_109F5EA0 = 1; /*0x10168ad2*/
dword_109F5E98 = 134217731; /*0x10168adc*/
dword_109F5EDC = 0; /*0x10168ae1*/
return 134217731; /*0x10168965*/
}
