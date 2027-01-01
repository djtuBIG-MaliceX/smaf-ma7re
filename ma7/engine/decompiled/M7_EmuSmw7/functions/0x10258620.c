// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258620
// address: 0x10258620
// end: 0x10258698
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10258620@<eax>(char a1@<al>, int a2@<edx>, char a3@<cl>, int a4@<esi>)
{
unsigned int v4; // eax
unsigned int v5; // eax
int v6; // ecx
int v7; // eax
int result; // eax

v4 = dword_107322F8[128 * (unsigned __int8)byte_107332F8[(a3 & 0x80) + a4] + (a1 & 0x7F)] /*0x10258648*/
* (((a2 << 16) / 0x5DC0u + 1) >> 1);
if ( v4 >= 0x80000000 ) /*0x10258655*/
{
v6 = 5; /*0x10258684*/
v7 = 0; /*0x10258689*/
}
else if ( v4 <= 0x4000000 ) /*0x1025865c*/
{
v6 = 0; /*0x1025867b*/
v7 = 1; /*0x1025867d*/
}
else
{
v5 = (v4 + 0x8000) >> 16; /*0x10258663*/
v6 = dword_107333F8[v5 >> 10]; /*0x1025866b*/
v7 = (v5 >> v6) & 0x3FF; /*0x10258674*/
}
result = (v6 << 10) + v7; /*0x1025868e*/
if ( result == 0 ) /*0x10258690*/
return 1; /*0x10258692*/
return result; /*0x10258697*/
}
