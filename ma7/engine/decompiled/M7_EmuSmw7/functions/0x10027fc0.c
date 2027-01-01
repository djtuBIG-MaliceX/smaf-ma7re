// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027FC0
// address: 0x10027fc0
// end: 0x10028160
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027FC0(int a1, int a2, int a3, int a4, unsigned __int8 a5)
{
_DWORD v6[2]; // [esp+0h] [ebp-24h] BYREF
int v7; // [esp+8h] [ebp-1Ch]
int v8; // [esp+Ch] [ebp-18h]
int v9; // [esp+10h] [ebp-14h]
int v10; // [esp+14h] [ebp-10h]
int v11; // [esp+18h] [ebp-Ch]
int v12; // [esp+1Ch] [ebp-8h]
int v13; // [esp+20h] [ebp-4h]

if ( dword_107CF94C != a1 ) /*0x10027fce*/
return -2; /*0x10027fd8*/
if ( a5 > 2u ) /*0x10027fe1*/
return -2; /*0x10027fe1*/
if ( a5 != 2 && dword_107CF958 != 0 ) /*0x10027ff6*/
return -8; /*0x10028001*/
if ( a2 == 10 ) /*0x10028009*/
{
v6[0] = 0; /*0x1002800b*/
}
else
{
if ( a2 != 11 ) /*0x10028018*/
return -2; /*0x10027fec*/
v6[0] = 1; /*0x1002801a*/
}
v6[1] = dword_107CF9A0; /*0x10028039*/
if ( (int)sub_1005B8D0(a1: a3, a2: a4, a3: v6) < 0 ) /*0x10028047*/
return -16; /*0x10028047*/
if ( a5 == 2 ) /*0x10028050*/
{
dword_107CF920 = v6[0]; /*0x1002805e*/
dword_107CF928 = v7; /*0x10028067*/
dword_107CF930 = v9; /*0x10028071*/
dword_107CF918 = a3; /*0x1002807a*/
dword_107CF91C = a4; /*0x10028081*/
dword_107CF92C = v8; /*0x10028087*/
dword_107CF934 = v10; /*0x10028091*/
dword_107CF93C = v12; /*0x1002809b*/
dword_107CF938 = v11; /*0x100280a6*/
dword_107CF940 = v13; /*0x100280ac*/
dword_107CF954 = 134217730; /*0x100280b2*/
return 134217730; /*0x100280bb*/
}
if ( (int)sub_1005B9B0(a1: a3, a2: a4, a3: v6, a4: 0, a5: &dword_107CF990) < 0 ) /*0x100280d4*/
return -16; /*0x100280d8*/
dword_107CF99C = v6[0]; /*0x100280ee*/
dword_107CF9A4 = v7; /*0x100280f7*/
dword_107CF9AC = v9; /*0x10028101*/
dword_107CF95C = a3; /*0x1002810a*/
dword_107CF960 = a4; /*0x10028111*/
dword_107CF9A8 = v8; /*0x10028117*/
dword_107CF9B0 = v10; /*0x10028121*/
dword_107CF9B8 = v12; /*0x1002812b*/
dword_107CF9B4 = v11; /*0x10028136*/
dword_107CF9BC = v13; /*0x1002813c*/
dword_107CF958 = 1; /*0x10028142*/
dword_107CF950 = 134217731; /*0x1002814c*/
dword_107CF994 = 0; /*0x10028151*/
return 134217731; /*0x10027fd5*/
}
