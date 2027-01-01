// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10120C80
// address: 0x10120c80
// end: 0x10120cf9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10120C80(void *this)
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

v1 = 0; /*0x10120c8c*/
if ( this != nullptr ) /*0x10120c90*/
{
v4 = 0; /*0x10120c92*/
v5 = 0; /*0x10120c95*/
v8 = 0; /*0x10120c99*/
v9 = 0; /*0x10120c9d*/
v6 = HIBYTE(word_109D07CA); /*0x10120ca9*/
v2 = word_109D07CA; /*0x10120cad*/
v10 = HIBYTE(v2); /*0x10120cad*/
v1 = v2; /*0x10120cad*/
}
else
{
v4 = HIBYTE(word_109D07C8); /*0x10120cbc*/
v8 = HIBYTE(word_109D07C8); /*0x10120cc3*/
v5 = word_109D07C8; /*0x10120cc3*/
v9 = word_109D07C8; /*0x10120cc7*/
v6 = 0; /*0x10120ccb*/
v10 = 0; /*0x10120ccf*/
}
v7 = v1; /*0x10120cd3*/
v11 = v1; /*0x10120cd7*/
return sub_100FEB90(a1: 631, a2: (int)&v4, a3: 8u); /*0x10120cf8*/
}
