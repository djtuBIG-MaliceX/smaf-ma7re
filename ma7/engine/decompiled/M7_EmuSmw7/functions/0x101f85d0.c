// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F85D0
// address: 0x101f85d0
// end: 0x101f8649
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_101F85D0(void *this)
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

v1 = 0; /*0x101f85dc*/
if ( this != nullptr ) /*0x101f85e0*/
{
v4 = 0; /*0x101f85e2*/
v5 = 0; /*0x101f85e5*/
v8 = 0; /*0x101f85e9*/
v9 = 0; /*0x101f85ed*/
v6 = HIBYTE(word_10A6B352); /*0x101f85f9*/
v2 = word_10A6B352; /*0x101f85fd*/
v10 = HIBYTE(v2); /*0x101f85fd*/
v1 = v2; /*0x101f85fd*/
}
else
{
v4 = HIBYTE(word_10A6B350); /*0x101f860c*/
v8 = HIBYTE(word_10A6B350); /*0x101f8613*/
v5 = word_10A6B350; /*0x101f8613*/
v9 = word_10A6B350; /*0x101f8617*/
v6 = 0; /*0x101f861b*/
v10 = 0; /*0x101f861f*/
}
v7 = v1; /*0x101f8623*/
v11 = v1; /*0x101f8627*/
return sub_101CD4C0(a1: 631, a2: (int)&v4, a3: 8u); /*0x101f8648*/
}
