// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3040
// address: 0x101f3040
// end: 0x101f30b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F3040@<eax>(char a1@<al>, int a2@<edx>, char a3@<cl>, int a4@<esi>)
{
unsigned int v4; // eax
unsigned int v5; // eax
int v6; // ecx
int v7; // eax
int result; // eax

v4 = dword_10665730[128 * (unsigned __int8)byte_10666730[(a3 & 0x80) + a4] + (a1 & 0x7F)] /*0x101f3068*/
* (((a2 << 16) / 0x5DC0u + 1) >> 1);
if ( v4 >= 0x80000000 ) /*0x101f3075*/
{
v6 = 5; /*0x101f30a4*/
v7 = 0; /*0x101f30a9*/
}
else if ( v4 <= 0x4000000 ) /*0x101f307c*/
{
v6 = 0; /*0x101f309b*/
v7 = 1; /*0x101f309d*/
}
else
{
v5 = (v4 + 0x8000) >> 16; /*0x101f3083*/
v6 = dword_10666830[v5 >> 10]; /*0x101f308b*/
v7 = (v5 >> v6) & 0x3FF; /*0x101f3094*/
}
result = (v6 << 10) + v7; /*0x101f30ae*/
if ( result == 0 ) /*0x101f30b0*/
return 1; /*0x101f30b2*/
return result; /*0x101f30b7*/
}
