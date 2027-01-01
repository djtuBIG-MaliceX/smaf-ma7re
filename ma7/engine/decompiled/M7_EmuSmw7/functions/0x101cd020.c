// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CD020
// address: 0x101cd020
// end: 0x101cd1be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CD020(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v4; // eax
unsigned int v5; // esi
int v6; // edi
int v7; // ebx
int v8; // esi
char v9; // [esp+3h] [ebp-Dh]
_BYTE v10[3]; // [esp+4h] [ebp-Ch] BYREF
char v11; // [esp+7h] [ebp-9h]
char v12; // [esp+8h] [ebp-8h]

v9 = 0; /*0x101cd032*/
if ( a3 == 0 ) /*0x101cd037*/
return 0; /*0x101cd047*/
v4 = 7 * (a3 >> 3); /*0x101cd04d*/
if ( (a3 & 7) != 0 ) /*0x101cd053*/
v4 = v4 + (a3 & 7) - 1; /*0x101cd055*/
if ( a2 != 0 && v4 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v4 + a1 <= 0x13FFF ) /*0x101cd093*/
{
v10[0] = a1 & 0x7F; /*0x101cd09e*/
v10[1] = (a1 >> 7) & 0x7F; /*0x101cd0b6*/
v10[2] = (a1 >> 14) | 0x80; /*0x101cd0ba*/
if ( v4 >= 0x80 ) /*0x101cd0be*/
{
v11 = v4 & 0x7F; /*0x101cd0d7*/
v12 = (v4 >> 7) | 0x80; /*0x101cd0db*/
v5 = 5; /*0x101cd0df*/
}
else
{
v11 = v4 | 0x80; /*0x101cd0c2*/
v5 = 4; /*0x101cd0c6*/
}
sub_101CC7A0(); /*0x101cd0e5*/
v6 = sub_1021E9F0(a1: 0); /*0x101cd0f1*/
if ( v6 != 0 ) /*0x101cd0f8*/
{
sub_101CC770(); /*0x101cd0fa*/
return v6; /*0x101cd110*/
}
sub_101ADEC0(a1: 3, a2: (int)v10, a3: v5); /*0x101cd11a*/
v7 = 0; /*0x101cd126*/
v8 = 128; /*0x101cd12a*/
while ( 1 ) /*0x101cd131*/
{
if ( (v7 & 7) != 0 ) /*0x101cd134*/
{
if ( v8 == 128 ) /*0x101cd145*/
{
v8 = sub_1021E9F0(a1: 0); /*0x101cd14e*/
if ( v8 != 0 ) /*0x101cd155*/
{
sub_101CC770(); /*0x101cd193*/
return v8; /*0x101cd1aa*/
}
}
v9 *= 2; /*0x101cd162*/
sub_100DF850(); /*0x101cd16d*/
++v8; /*0x101cd175*/
}
else
{
v9 = *(_BYTE *)(v7 + a2); /*0x101cd139*/
}
if ( ++v7 >= a3 ) /*0x101cd179*/
{
sub_101CC770(); /*0x101cd17b*/
return 0; /*0x101cd192*/
}
}
}
return -2; /*0x101cd03b*/
}
