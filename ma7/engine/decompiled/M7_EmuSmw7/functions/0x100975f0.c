// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100975F0
// address: 0x100975f0
// end: 0x10097740
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100975F0(unsigned int a1, unsigned int a2, int a3)
{
unsigned int v3; // ebx
int v5; // esi
int v6; // edi
int v7; // esi
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-Ch] BYREF
char v10; // [esp+7h] [ebp-9h]
char v11; // [esp+8h] [ebp-8h]

v3 = a2; /*0x100975f9*/
if ( a2 == 0 ) /*0x10097603*/
return 0; /*0x10097605*/
if ( a1 < 0x10000 || a1 > 0x13FFF || a1 + a2 > 0x13FFF ) /*0x10097638*/
return -2; /*0x10097731*/
v9[0] = a1 & 0x7F; /*0x10097657*/
v9[1] = (a1 >> 7) & 0x7F; /*0x1009765b*/
v9[2] = (a1 >> 14) | 0x80; /*0x1009765f*/
if ( a2 >= 0x80 ) /*0x10097663*/
{
v10 = a2 & 0x7F; /*0x10097681*/
v11 = (a2 >> 7) | 0x80; /*0x10097685*/
v5 = 5; /*0x10097689*/
}
else
{
v10 = a2 | 0x80; /*0x1009766a*/
v5 = 4; /*0x1009766e*/
}
sub_10096BD0(); /*0x1009768f*/
v6 = sub_1021E9F0(a1: 0); /*0x1009769b*/
if ( v6 != 0 ) /*0x100976a2*/
{
sub_10096BA0(); /*0x100976a4*/
return v6; /*0x100976a9*/
}
else
{
sub_101ADEC0(a1: 3, a2: v9, a3: v5); /*0x100976c3*/
while ( 1 ) /*0x100976d7*/
{
v7 = sub_1021E9F0(a1: 0); /*0x100976d7*/
if ( v7 != 0 ) /*0x100976de*/
break; /*0x100976de*/
v8 = 128; /*0x100976e6*/
if ( v3 <= 0x80 ) /*0x100976eb*/
v8 = v3; /*0x100976ed*/
sub_10146EA0(a1: 3, a2: a3, a3: v8); /*0x100976f3*/
v3 -= v8; /*0x100976fb*/
if ( v3 == 0 ) /*0x100976fd*/
{
sub_10096BA0(); /*0x100976ff*/
return 0; /*0x10097715*/
}
}
sub_10096BA0(); /*0x10097716*/
return v7; /*0x1009771c*/
}
}
