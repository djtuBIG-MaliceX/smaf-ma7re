// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10051D90
// address: 0x10051d90
// end: 0x10051df7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10051D90(void *this)
{
char v1; // al
unsigned __int16 v2; // kr00_2
char v4; // [esp+0h] [ebp-8h] BYREF
char v5; // [esp+1h] [ebp-7h]
char v6; // [esp+2h] [ebp-6h]
char v7; // [esp+3h] [ebp-5h]
char v8; // [esp+4h] [ebp-4h]
char v9; // [esp+5h] [ebp-3h]
char v10; // [esp+6h] [ebp-2h]
char v11; // [esp+7h] [ebp-1h]

v1 = 0; /*0x10051d90*/
if ( this != nullptr ) /*0x10051d97*/
{
v4 = 0; /*0x10051d99*/
v5 = 0; /*0x10051d9c*/
v8 = 0; /*0x10051da0*/
v9 = 0; /*0x10051da4*/
v6 = HIBYTE(word_107EAA12); /*0x10051db0*/
v2 = word_107EAA12; /*0x10051db4*/
v10 = HIBYTE(v2); /*0x10051db4*/
v1 = v2; /*0x10051db4*/
}
else
{
v4 = HIBYTE(word_107EAA10); /*0x10051dc3*/
v8 = HIBYTE(word_107EAA10); /*0x10051dca*/
v5 = word_107EAA10; /*0x10051dca*/
v9 = word_107EAA10; /*0x10051dce*/
v6 = 0; /*0x10051dd2*/
v10 = 0; /*0x10051dd6*/
}
v7 = v1; /*0x10051dda*/
v11 = v1; /*0x10051dde*/
return sub_10025010(a1: 0x277u, a2: (int)&v4, a3: 8u); /*0x10051df6*/
}
