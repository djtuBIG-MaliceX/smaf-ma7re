// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B880
// address: 0x1011b880
// end: 0x1011b8f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011B880@<eax>(char a1@<al>, int a2@<edx>, char a3@<cl>, int a4@<esi>)
{
unsigned int v4; // eax
unsigned int v5; // eax
int v6; // ecx
int v7; // eax
int result; // eax

v4 = dword_104CAB30[128 * (unsigned __int8)byte_104CBB30[(a3 & 0x80) + a4] + (a1 & 0x7F)] /*0x1011b8a8*/
* (((a2 << 16) / 0x5DC0u + 1) >> 1);
if ( v4 >= 0x80000000 ) /*0x1011b8b5*/
{
v6 = 5; /*0x1011b8e4*/
v7 = 0; /*0x1011b8e9*/
}
else if ( v4 <= 0x4000000 ) /*0x1011b8bc*/
{
v6 = 0; /*0x1011b8db*/
v7 = 1; /*0x1011b8dd*/
}
else
{
v5 = (v4 + 0x8000) >> 16; /*0x1011b8c3*/
v6 = dword_104CBC30[v5 >> 10]; /*0x1011b8cb*/
v7 = (v5 >> v6) & 0x3FF; /*0x1011b8d4*/
}
result = (v6 << 10) + v7; /*0x1011b8ee*/
if ( result == 0 ) /*0x1011b8f0*/
return 1; /*0x1011b8f2*/
return result; /*0x1011b8f7*/
}
