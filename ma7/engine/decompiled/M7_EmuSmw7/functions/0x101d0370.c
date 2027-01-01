// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D0370
// address: 0x101d0370
// end: 0x101d0510
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D0370(int a1, int a2, int a3, int a4, unsigned __int8 a5)
{
_DWORD v6[2]; // [esp+0h] [ebp-24h] BYREF
int v7; // [esp+8h] [ebp-1Ch]
int v8; // [esp+Ch] [ebp-18h]
int v9; // [esp+10h] [ebp-14h]
int v10; // [esp+14h] [ebp-10h]
int v11; // [esp+18h] [ebp-Ch]
int v12; // [esp+1Ch] [ebp-8h]
int v13; // [esp+20h] [ebp-4h]

if ( dword_10A5028C != a1 ) /*0x101d037e*/
return -2; /*0x101d0388*/
if ( a5 > 2u ) /*0x101d0391*/
return -2; /*0x101d0391*/
if ( a5 != 2 && dword_10A50298 != 0 ) /*0x101d03a6*/
return -8; /*0x101d03b1*/
if ( a2 == 10 ) /*0x101d03b9*/
{
v6[0] = 0; /*0x101d03bb*/
}
else
{
if ( a2 != 11 ) /*0x101d03c8*/
return -2; /*0x101d039c*/
v6[0] = 1; /*0x101d03ca*/
}
v6[1] = dword_10A502E0; /*0x101d03e9*/
if ( (int)sub_10202480(a1: a3, a2: a4, a3: v6) < 0 ) /*0x101d03f7*/
return -16; /*0x101d03f7*/
if ( a5 == 2 ) /*0x101d0400*/
{
dword_10A50260 = v6[0]; /*0x101d040e*/
dword_10A50268 = v7; /*0x101d0417*/
dword_10A50270 = v9; /*0x101d0421*/
dword_10A50258 = a3; /*0x101d042a*/
dword_10A5025C = a4; /*0x101d0431*/
dword_10A5026C = v8; /*0x101d0437*/
dword_10A50274 = v10; /*0x101d0441*/
dword_10A5027C = v12; /*0x101d044b*/
dword_10A50278 = v11; /*0x101d0456*/
dword_10A50280 = v13; /*0x101d045c*/
dword_10A50294 = 134217730; /*0x101d0462*/
return 134217730; /*0x101d046b*/
}
if ( (int)sub_10202560(a1: a3, a2: a4, a3: v6, a4: 0, a5: &dword_10A502D0) < 0 ) /*0x101d0484*/
return -16; /*0x101d0488*/
dword_10A502DC = v6[0]; /*0x101d049e*/
dword_10A502E4 = v7; /*0x101d04a7*/
dword_10A502EC = v9; /*0x101d04b1*/
dword_10A5029C = a3; /*0x101d04ba*/
dword_10A502A0 = a4; /*0x101d04c1*/
dword_10A502E8 = v8; /*0x101d04c7*/
dword_10A502F0 = v10; /*0x101d04d1*/
dword_10A502F8 = v12; /*0x101d04db*/
dword_10A502F4 = v11; /*0x101d04e6*/
dword_10A502FC = v13; /*0x101d04ec*/
dword_10A50298 = 1; /*0x101d04f2*/
dword_10A50290 = 134217731; /*0x101d04fc*/
dword_10A502D4 = 0; /*0x101d0501*/
return 134217731; /*0x101d0385*/
}
