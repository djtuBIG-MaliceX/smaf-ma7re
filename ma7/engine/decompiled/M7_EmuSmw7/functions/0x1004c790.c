// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004C790
// address: 0x1004c790
// end: 0x1004c808
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004C790@<eax>(char a1@<al>, int a2@<edx>, char a3@<cl>, int a4@<esi>)
{
unsigned int v4; // eax
unsigned int v5; // eax
int v6; // ecx
int v7; // eax
int result; // eax

v4 = dword_10331398[128 * (unsigned __int8)byte_10332398[(a3 & 0x80) + a4] + (a1 & 0x7F)] /*0x1004c7b8*/
* (((a2 << 16) / 0x5DC0u + 1) >> 1);
if ( v4 >= 0x80000000 ) /*0x1004c7c5*/
{
v6 = 5; /*0x1004c7f4*/
v7 = 0; /*0x1004c7f9*/
}
else if ( v4 <= 0x4000000 ) /*0x1004c7cc*/
{
v6 = 0; /*0x1004c7eb*/
v7 = 1; /*0x1004c7ed*/
}
else
{
v5 = (v4 + 0x8000) >> 16; /*0x1004c7d3*/
v6 = dword_10332498[v5 >> 10]; /*0x1004c7db*/
v7 = (v5 >> v6) & 0x3FF; /*0x1004c7e4*/
}
result = (v6 << 10) + v7; /*0x1004c7fe*/
if ( result == 0 ) /*0x1004c800*/
return 1; /*0x1004c802*/
return result; /*0x1004c807*/
}
