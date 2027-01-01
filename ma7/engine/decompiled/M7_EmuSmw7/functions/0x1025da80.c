// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025DA80
// address: 0x1025da80
// end: 0x1025daf9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1025DA80(void *this)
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

v1 = 0; /*0x1025da8c*/
if ( this != nullptr ) /*0x1025da90*/
{
v4 = 0; /*0x1025da92*/
v5 = 0; /*0x1025da95*/
v8 = 0; /*0x1025da99*/
v9 = 0; /*0x1025da9d*/
v6 = HIBYTE(word_10AAB50A); /*0x1025daa9*/
v2 = word_10AAB50A; /*0x1025daad*/
v10 = HIBYTE(v2); /*0x1025daad*/
v1 = v2; /*0x1025daad*/
}
else
{
v4 = HIBYTE(word_10AAB508); /*0x1025dabc*/
v8 = HIBYTE(word_10AAB508); /*0x1025dac3*/
v5 = word_10AAB508; /*0x1025dac3*/
v9 = word_10AAB508; /*0x1025dac7*/
v6 = 0; /*0x1025dacb*/
v10 = 0; /*0x1025dacf*/
}
v7 = v1; /*0x1025dad3*/
v11 = v1; /*0x1025dad7*/
return sub_1023C4F0(a1: 631, a2: (int)&v4, a3: 8u); /*0x1025daf8*/
}
