// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FEB80
// address: 0x101feb80
// end: 0x101febbf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FEB80(char a1, unsigned int a2)
{
char v2; // dl
_DWORD *v3; // eax
int v5; // ecx

v2 = a1 & 3; /*0x101feb8a*/
v3 = (_DWORD *)(dword_10A6C2F0 + 112 * (a1 & 3)); /*0x101feb92*/
if ( v3[17] == 0 ) /*0x101feb99*/
return -1; /*0x101feb9b*/
v5 = v3[1]; /*0x101feb9f*/
v3[10] = 0; /*0x101feba4*/
if ( v5 != 0 ) /*0x101febab*/
return sub_101FE490(a1: v2, a2); /*0x101febba*/
else
return sub_101FE800(a1: a2, a2: v2); /*0x101febb1*/
}
