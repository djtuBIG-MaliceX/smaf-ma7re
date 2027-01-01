// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B98D0
// address: 0x100b98d0
// end: 0x100b9949
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_100B98D0(void *this)
{
char v1; // al
unsigned __int16 v2; // kr00_2
char v4; // [esp+0h] [ebp-Ch] BYREF
char v5; // [esp+1h] [ebp-Bh]
char v6; // [esp+2h] [ebp-Ah]
char v7; // [esp+3h] [ebp-9h]
char v8; // [esp+4h] [ebp-8h]
char v9; // [esp+5h] [ebp-7h]
char v10; // [esp+6h] [ebp-6h]
char v11; // [esp+7h] [ebp-5h]

v1 = 0; /*0x100b98dc*/
if ( this != nullptr ) /*0x100b98e0*/
{
v4 = 0; /*0x100b98e2*/
v5 = 0; /*0x100b98e5*/
v8 = 0; /*0x100b98e9*/
v9 = 0; /*0x100b98ed*/
v6 = HIBYTE(word_10990562); /*0x100b98f9*/
v2 = word_10990562; /*0x100b98fd*/
v10 = HIBYTE(v2); /*0x100b98fd*/
v1 = v2; /*0x100b98fd*/
}
else
{
v4 = HIBYTE(word_10990560); /*0x100b990c*/
v8 = HIBYTE(word_10990560); /*0x100b9913*/
v5 = word_10990560; /*0x100b9913*/
v9 = word_10990560; /*0x100b9917*/
v6 = 0; /*0x100b991b*/
v10 = 0; /*0x100b991f*/
}
v7 = v1; /*0x100b9923*/
v11 = v1; /*0x100b9927*/
return sub_100978F0(a1: 0x277u, a2: (int)&v4, a3: 8u); /*0x100b9948*/
}
