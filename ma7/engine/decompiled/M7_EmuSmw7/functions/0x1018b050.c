// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018B050
// address: 0x1018b050
// end: 0x1018b260
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1018B050@<eax>(unsigned int a1@<eax>, int a2)
{
int v3; // edi
int v4; // ebp
int result; // eax
unsigned int v6; // edi
int v7; // esi
char v8; // [esp+10h] [ebp-4h] BYREF
char v9; // [esp+11h] [ebp-3h]

v3 = 23 * a1; /*0x1018b05e*/
v4 = 23 * a1 + 364; /*0x1018b063*/
if ( dword_10A10A2C != 0 ) /*0x1018b069*/
return 0; /*0x1018b069*/
if ( a2 == 0 ) /*0x1018b075*/
{
result = sub_10165EA0(a1: 23 * a1 + 364, a2: v3 + 386); /*0x1018b18b*/
if ( result < 0 ) /*0x1018b195*/
return result; /*0x1018b195*/
result = sub_10165EA0(a1: v3 + 456, a2: v3 + 478); /*0x1018b1a9*/
if ( result < 0 ) /*0x1018b1b3*/
return result; /*0x1018b1b3*/
result = sub_10165EA0(a1: 643 - a1, a2: 643 - a1); /*0x1018b1c2*/
if ( result < 0 ) /*0x1018b1cc*/
return result; /*0x1018b1cc*/
result = sub_10165EA0(a1: 650 - a1, a2: 650 - a1); /*0x1018b1db*/
if ( result < 0 ) /*0x1018b1e5*/
return result; /*0x1018b1e5*/
result = sub_10166060(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x1018b1ec*/
if ( result < 0 ) /*0x1018b1f6*/
return result; /*0x1018b1f6*/
v7 = 30 * a1; /*0x1018b1f8*/
result = sub_10165AF0(a1: v4, a2: (int)&unk_105ACC98 + v7, a3: 0x12u); /*0x1018b205*/
if ( result < 0 ) /*0x1018b20f*/
return result; /*0x1018b20f*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018b215*/
if ( result < 0 ) /*0x1018b21f*/
return result; /*0x1018b21f*/
result = sub_10166060(a1: v3 + 456, a2: v3 + 457); /*0x1018b226*/
if ( result < 0 ) /*0x1018b230*/
return result; /*0x1018b230*/
result = sub_10165AF0(a1: v3 + 456, a2: (int)&unk_105ACCAA + v7, a3: 0xCu); /*0x1018b23c*/
if ( result < 0 ) /*0x1018b246*/
return result; /*0x1018b246*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018b24c*/
if ( result < 0 ) /*0x1018b256*/
return result; /*0x1018b256*/
return 0; /*0x1018b258*/
}
result = sub_10166060(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x1018b080*/
if ( result >= 0 ) /*0x1018b08a*/
{
result = sub_10165AF0(a1: 23 * a1 + 364, a2: (int)&unk_105ACD30 + 30 * a1, a3: 0x12u); /*0x1018b09f*/
if ( result >= 0 ) /*0x1018b0a9*/
{
result = sub_10166060(a1: 0, a2: 0); /*0x1018b0b3*/
if ( result >= 0 ) /*0x1018b0bd*/
{
v6 = v3 + 456; /*0x1018b0c3*/
result = sub_10166060(a1: v6, a2: v6 + 1); /*0x1018b0ce*/
if ( result >= 0 ) /*0x1018b0d8*/
{
result = sub_10165AF0(a1: v6, a2: (int)&unk_105ACD42 + 30 * a1, a3: 0xCu); /*0x1018b0e8*/
if ( result >= 0 ) /*0x1018b0f2*/
{
result = sub_10166060(a1: 0, a2: 0); /*0x1018b0fc*/
if ( result >= 0 ) /*0x1018b106*/
{
if ( dword_10A10A38 == 1 ) /*0x1018b113*/
{
v8 = -65; /*0x1018b11f*/
v9 = -1; /*0x1018b124*/
sub_10165C60(a1: 23 * a1 + 364, a2: (int)&v8, a3: 2u); /*0x1018b128*/
sub_10165C60(a1: v6, a2: (int)&v8, a3: 2u); /*0x1018b135*/
v8 = 127; /*0x1018b149*/
v9 = -1; /*0x1018b14e*/
sub_10165C60(a1: 643 - a1, a2: (int)&v8, a3: 2u); /*0x1018b152*/
sub_10165C60(a1: 650 - a1, a2: (int)&v8, a3: 2u); /*0x1018b166*/
}
else
{
sub_10189EF0(a1); /*0x1018b176*/
}
return 0; /*0x1018b171*/
}
}
}
}
}
}
return result; /*0x1018b16e*/
}
