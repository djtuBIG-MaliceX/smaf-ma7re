// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10188190
// address: 0x10188190
// end: 0x101881f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10188190(void *this)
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

v1 = 0; /*0x10188190*/
if ( this != nullptr ) /*0x10188197*/
{
v4 = 0; /*0x10188199*/
v5 = 0; /*0x1018819c*/
v8 = 0; /*0x101881a0*/
v9 = 0; /*0x101881a4*/
v6 = HIBYTE(word_10A10A32); /*0x101881b0*/
v2 = word_10A10A32; /*0x101881b4*/
v10 = HIBYTE(v2); /*0x101881b4*/
v1 = v2; /*0x101881b4*/
}
else
{
v4 = HIBYTE(word_10A10A30); /*0x101881c3*/
v8 = HIBYTE(word_10A10A30); /*0x101881ca*/
v5 = word_10A10A30; /*0x101881ca*/
v9 = word_10A10A30; /*0x101881ce*/
v6 = 0; /*0x101881d2*/
v10 = 0; /*0x101881d6*/
}
v7 = v1; /*0x101881da*/
v11 = v1; /*0x101881de*/
return sub_10165C60(a1: 631, a2: (int)&v4, a3: 8u); /*0x101881f6*/
}
