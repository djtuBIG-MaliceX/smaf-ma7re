// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AFA0
// address: 0x1026afa0
// end: 0x1026b102
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026AFA0(int a1)
{
int v1; // edx
int *v2; // ecx
int v3; // eax
int v4; // eax
char v5; // dl

if ( a1 > 2 ) /*0x1026afae*/
{
v1 = 2; /*0x1026afc0*/
}
else if ( a1 < 1 ) /*0x1026afb2*/
{
v1 = 1; /*0x1026afbc*/
}
else
{
v1 = a1; /*0x1026afb4*/
}
if ( (unsigned __int8)byte_10795D5D < 0x64u ) /*0x1026afcc*/
{
v2 = &dword_10795D68[6 * (unsigned __int8)byte_10795D5D]; /*0x1026afd4*/
*v2 = 2; /*0x1026afdb*/
v2[2] = 0; /*0x1026afe1*/
v3 = v1 * (word_10795D5E + 200); /*0x1026aff4*/
if ( v3 >= dword_10795D3C ) /*0x1026afff*/
v2[2] = v3; /*0x1026b006*/
else
v2[2] = dword_10795D3C; /*0x1026b001*/
v2[5] = dword_10795D50; /*0x1026b00e*/
++byte_10795D5D; /*0x1026b011*/
}
if ( a1 == 4 ) /*0x1026b01a*/
{
*(_BYTE *)(dword_107966D0 + 14) = 1; /*0x1026b022*/
*(_BYTE *)(dword_107966D0 + 16) = 1; /*0x1026b02b*/
*(_BYTE *)(dword_107966D0 + 15) = 1; /*0x1026b033*/
*(_BYTE *)(dword_107966D0 + 17) = 1; /*0x1026b03c*/
*(_BYTE *)(dword_107966D0 + 18) = byte_107966CA; /*0x1026b04a*/
*(_BYTE *)(dword_107966D0 + 19) = byte_107966CB; /*0x1026b059*/
}
else
{
if ( a1 != 3 ) /*0x1026b097*/
return 0; /*0x1026b097*/
*(_BYTE *)(dword_107966D0 + 14) = 2; /*0x1026b09e*/
*(_BYTE *)(dword_107966D0 + 15) = 1; /*0x1026b0a8*/
*(_BYTE *)(dword_107966D0 + 16) = 2; /*0x1026b0b1*/
*(_BYTE *)(dword_107966D0 + 17) = 1; /*0x1026b0ba*/
*(_BYTE *)(dword_107966D0 + 18) = byte_107966CA; /*0x1026b0c9*/
*(_BYTE *)(dword_107966D0 + 19) = byte_107966CB; /*0x1026b0d7*/
}
byte_107966CA = 1; /*0x1026b05e*/
byte_107966CB = 1; /*0x1026b064*/
v4 = sub_1026A810(a1: 2u); /*0x1026b06a*/
if ( v4 > 1 ) /*0x1026b074*/
{
v5 = -1; /*0x1026b086*/
if ( v4 + *(unsigned __int8 *)(dword_107966D0 + 15) <= 255 ) /*0x1026b08d*/
*(_BYTE *)(dword_107966D0 + 15) += v4 - 1; /*0x1026b0e0*/
else
*(_BYTE *)(dword_107966D0 + 15) = -1; /*0x1026b08f*/
if ( v4 + *(unsigned __int8 *)(dword_107966D0 + 17) <= 255 ) /*0x1026b0f1*/
v5 = v4 - 1 + *(_BYTE *)(dword_107966D0 + 17); /*0x1026b0f8*/
*(_BYTE *)(dword_107966D0 + 17) = v5; /*0x1026b0fa*/
}
return 0; /*0x1026b0fd*/
}
