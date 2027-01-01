// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4460
// address: 0x100b4460
// end: 0x100b44d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B4460@<eax>(char a1@<al>, int a2@<edx>, char a3@<cl>, int a4@<esi>)
{
unsigned int v4; // eax
unsigned int v5; // eax
int v6; // ecx
int v7; // eax
int result; // eax

v4 = dword_103FDF68[128 * (unsigned __int8)byte_103FEF68[(a3 & 0x80) + a4] + (a1 & 0x7F)] /*0x100b4488*/
* (((a2 << 16) / 0x5DC0u + 1) >> 1);
if ( v4 >= 0x80000000 ) /*0x100b4495*/
{
v6 = 5; /*0x100b44c4*/
v7 = 0; /*0x100b44c9*/
}
else if ( v4 <= 0x4000000 ) /*0x100b449c*/
{
v6 = 0; /*0x100b44bb*/
v7 = 1; /*0x100b44bd*/
}
else
{
v5 = (v4 + 0x8000) >> 16; /*0x100b44a3*/
v6 = dword_103FF068[v5 >> 10]; /*0x100b44ab*/
v7 = (v5 >> v6) & 0x3FF; /*0x100b44b4*/
}
result = (v6 << 10) + v7; /*0x100b44ce*/
if ( result == 0 ) /*0x100b44d0*/
return 1; /*0x100b44d2*/
return result; /*0x100b44d7*/
}
