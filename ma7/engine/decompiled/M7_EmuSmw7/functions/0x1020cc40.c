// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020CC40
// address: 0x1020cc40
// end: 0x1020cd9f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020CC40(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 <= 2 ) /*0x1020cc4e*/
{
v1 = 1; /*0x1020cc59*/
if ( a1 >= 1 ) /*0x1020cc5b*/
v1 = a1; /*0x1020cc5d*/
}
else
{
v1 = 2; /*0x1020cc50*/
}
if ( (unsigned __int8)byte_1078E46D < 0x64u ) /*0x1020cc66*/
{
v2 = (_DWORD *)((char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078E46D); /*0x1020cc6e*/
*v2 = 2; /*0x1020cc73*/
v2[2] = 0; /*0x1020cc79*/
v3 = v1 * (word_1078E46E + 200); /*0x1020cc8d*/
if ( v3 >= dword_1078E44C ) /*0x1020cc98*/
v2[2] = v3; /*0x1020cc9f*/
else
v2[2] = dword_1078E44C; /*0x1020cc9a*/
v2[7] = dword_1078E460; /*0x1020cca8*/
++byte_1078E46D; /*0x1020ccab*/
}
if ( a1 == 4 ) /*0x1020ccb4*/
{
*(_BYTE *)(dword_1078F100 + 20) = 1; /*0x1020ccbc*/
*(_BYTE *)(dword_1078F100 + 22) = 1; /*0x1020ccc4*/
*(_BYTE *)(dword_1078F100 + 21) = 1; /*0x1020cccd*/
*(_BYTE *)(dword_1078F100 + 23) = 1; /*0x1020ccd6*/
*(_BYTE *)(dword_1078F100 + 24) = byte_1078F0FA; /*0x1020cce4*/
*(_BYTE *)(dword_1078F100 + 25) = byte_1078F0FB; /*0x1020ccf2*/
}
else
{
if ( a1 != 3 ) /*0x1020cd30*/
return 0; /*0x1020cd30*/
*(_BYTE *)(dword_1078F100 + 20) = 2; /*0x1020cd38*/
*(_BYTE *)(dword_1078F100 + 22) = 2; /*0x1020cd42*/
*(_BYTE *)(dword_1078F100 + 21) = 1; /*0x1020cd4b*/
*(_BYTE *)(dword_1078F100 + 23) = 1; /*0x1020cd54*/
*(_BYTE *)(dword_1078F100 + 24) = byte_1078F0FA; /*0x1020cd62*/
*(_BYTE *)(dword_1078F100 + 25) = byte_1078F0FB; /*0x1020cd71*/
}
byte_1078F0FA = 1; /*0x1020ccf7*/
byte_1078F0FB = 1; /*0x1020ccfd*/
v4 = sub_1020C480(a1: 2u); /*0x1020cd03*/
if ( v4 > 1 ) /*0x1020cd0d*/
{
v5 = -1; /*0x1020cd1f*/
if ( v4 + *(unsigned __int8 *)(dword_1078F100 + 21) <= 255 ) /*0x1020cd26*/
*(_BYTE *)(dword_1078F100 + 21) += v4 - 1; /*0x1020cd7d*/
else
*(_BYTE *)(dword_1078F100 + 21) = -1; /*0x1020cd28*/
if ( v4 + *(unsigned __int8 *)(dword_1078F100 + 23) <= 255 ) /*0x1020cd8e*/
v5 = v4 - 1 + *(_BYTE *)(dword_1078F100 + 23); /*0x1020cd95*/
*(_BYTE *)(dword_1078F100 + 23) = v5; /*0x1020cd97*/
}
return 0; /*0x1020cd9a*/
}
