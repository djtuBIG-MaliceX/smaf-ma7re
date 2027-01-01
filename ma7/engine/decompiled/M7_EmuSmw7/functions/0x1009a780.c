// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A780
// address: 0x1009a780
// end: 0x1009a920
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A780(int a1, int a2, int a3, int a4, unsigned __int8 a5)
{
_DWORD v6[2]; // [esp+0h] [ebp-24h] BYREF
int v7; // [esp+8h] [ebp-1Ch]
int v8; // [esp+Ch] [ebp-18h]
int v9; // [esp+10h] [ebp-14h]
int v10; // [esp+14h] [ebp-10h]
int v11; // [esp+18h] [ebp-Ch]
int v12; // [esp+1Ch] [ebp-8h]
int v13; // [esp+20h] [ebp-4h]

if ( dword_109759C4 != a1 ) /*0x1009a78e*/
return -2; /*0x1009a798*/
if ( a5 > 2u ) /*0x1009a7a1*/
return -2; /*0x1009a7a1*/
if ( a5 != 2 && dword_109759D0 != 0 ) /*0x1009a7b6*/
return -8; /*0x1009a7c1*/
if ( a2 == 10 ) /*0x1009a7c9*/
{
v6[0] = 0; /*0x1009a7cb*/
}
else
{
if ( a2 != 11 ) /*0x1009a7d8*/
return -2; /*0x1009a7ac*/
v6[0] = 1; /*0x1009a7da*/
}
v6[1] = dword_10975A18; /*0x1009a7f9*/
if ( (int)sub_100C36A0(a1: a3, a2: a4, a3: v6) < 0 ) /*0x1009a807*/
return -16; /*0x1009a807*/
if ( a5 == 2 ) /*0x1009a810*/
{
dword_10975998 = v6[0]; /*0x1009a81e*/
dword_109759A0 = v7; /*0x1009a827*/
dword_109759A8 = v9; /*0x1009a831*/
dword_10975990 = a3; /*0x1009a83a*/
dword_10975994 = a4; /*0x1009a841*/
dword_109759A4 = v8; /*0x1009a847*/
dword_109759AC = v10; /*0x1009a851*/
dword_109759B4 = v12; /*0x1009a85b*/
dword_109759B0 = v11; /*0x1009a866*/
dword_109759B8 = v13; /*0x1009a86c*/
dword_109759CC = 134217730; /*0x1009a872*/
return 134217730; /*0x1009a87b*/
}
if ( (int)sub_100C3780(a1: a3, a2: a4, a3: v6, a4: 0, a5: &dword_10975A08) < 0 ) /*0x1009a894*/
return -16; /*0x1009a898*/
dword_10975A14 = v6[0]; /*0x1009a8ae*/
dword_10975A1C = v7; /*0x1009a8b7*/
dword_10975A24 = v9; /*0x1009a8c1*/
dword_109759D4 = a3; /*0x1009a8ca*/
dword_109759D8 = a4; /*0x1009a8d1*/
dword_10975A20 = v8; /*0x1009a8d7*/
dword_10975A28 = v10; /*0x1009a8e1*/
dword_10975A30 = v12; /*0x1009a8eb*/
dword_10975A2C = v11; /*0x1009a8f6*/
dword_10975A34 = v13; /*0x1009a8fc*/
dword_109759D0 = 1; /*0x1009a902*/
dword_109759C8 = 134217731; /*0x1009a90c*/
dword_10975A0C = 0; /*0x1009a911*/
return 134217731; /*0x1009a795*/
}
