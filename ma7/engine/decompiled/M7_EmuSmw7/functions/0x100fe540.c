// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FE540
// address: 0x100fe540
// end: 0x100fe6e2
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100FE540(unsigned int a1, int a2, unsigned int a3)
{
unsigned int result; // eax
int v4; // esi
int v5; // edi
int v6; // edi
int v7; // ebx
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-Ch] BYREF
char v10; // [esp+7h] [ebp-9h]
char v11; // [esp+8h] [ebp-8h]

result = 2 * a3; /*0x100fe551*/
if ( 2 * a3 != 0 ) /*0x100fe557*/
{
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && result + a1 <= 0x13FFF ) /*0x100fe598*/
{
v9[0] = a1 & 0x7F; /*0x100fe5a3*/
v9[1] = (a1 >> 7) & 0x7F; /*0x100fe5bb*/
v9[2] = (a1 >> 14) | 0x80; /*0x100fe5bf*/
if ( result >= 0x80 ) /*0x100fe5c3*/
{
v10 = result & 0x7F; /*0x100fe5dc*/
v11 = (result >> 7) | 0x80; /*0x100fe5e0*/
v4 = 5; /*0x100fe5e4*/
}
else
{
v10 = result | 0x80; /*0x100fe5c7*/
v4 = 4; /*0x100fe5cb*/
}
sub_100FDE70(); /*0x100fe5ea*/
v5 = sub_1021E9F0(a1: 0); /*0x100fe5f6*/
if ( v5 != 0 ) /*0x100fe5fd*/
{
sub_100FDE40(); /*0x100fe5ff*/
return v5; /*0x100fe615*/
}
sub_101ADEC0(a1: 3, a2: v9, a3: v4); /*0x100fe61f*/
v6 = 0; /*0x100fe627*/
v7 = 128; /*0x100fe62b*/
if ( a3 == 0 ) /*0x100fe630*/
{
LABEL_16:
sub_100FDE40(); /*0x100fe69f*/
return 0; /*0x100fe6b6*/
}
while ( 1 ) /*0x100fe632*/
{
if ( v7 == 128 ) /*0x100fe638*/
{
v8 = sub_1021E9F0(a1: 0); /*0x100fe641*/
if ( v8 != 0 ) /*0x100fe648*/
{
sub_100FDE40(); /*0x100fe6b7*/
return v8; /*0x100fe6ce*/
}
v7 = 0; /*0x100fe64a*/
}
sub_100DF850(); /*0x100fe684*/
sub_100DF850(); /*0x100fe68f*/
v7 += 2; /*0x100fe697*/
if ( ++v6 >= a3 ) /*0x100fe69d*/
goto LABEL_16; /*0x100fe69d*/
}
}
return -2; /*0x100fe6d3*/
}
return result; /*0x100fe559*/
}
