// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182DE0
// address: 0x10182de0
// end: 0x10182e58
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10182DE0@<eax>(char a1@<al>, int a2@<edx>, char a3@<cl>, int a4@<esi>)
{
unsigned int v4; // eax
unsigned int v5; // eax
int v6; // ecx
int v7; // eax
int result; // eax

v4 = dword_105976F8[128 * (unsigned __int8)byte_105986F8[(a3 & 0x80) + a4] + (a1 & 0x7F)] /*0x10182e08*/
* (((a2 << 16) / 0x5DC0u + 1) >> 1);
if ( v4 >= 0x80000000 ) /*0x10182e15*/
{
v6 = 5; /*0x10182e44*/
v7 = 0; /*0x10182e49*/
}
else if ( v4 <= 0x4000000 ) /*0x10182e1c*/
{
v6 = 0; /*0x10182e3b*/
v7 = 1; /*0x10182e3d*/
}
else
{
v5 = (v4 + 0x8000) >> 16; /*0x10182e23*/
v6 = dword_105987F8[v5 >> 10]; /*0x10182e2b*/
v7 = (v5 >> v6) & 0x3FF; /*0x10182e34*/
}
result = (v6 << 10) + v7; /*0x10182e4e*/
if ( result == 0 ) /*0x10182e50*/
return 1; /*0x10182e52*/
return result; /*0x10182e57*/
}
