// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E650
// address: 0x1012e650
// end: 0x1012e6b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012E650(char a1)
{
int *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1077D4DD >= 0x64u ) /*0x1012e657*/
return -1; /*0x1012e659*/
v2 = &dword_1077D4E8[6 * (unsigned __int8)byte_1077D4DD]; /*0x1012e666*/
*v2 = 5; /*0x1012e66d*/
v2[5] = dword_1077D4D0; /*0x1012e67a*/
v3 = sub_1012E470(a1: 2u); /*0x1012e67d*/
if ( v3 >= 0x64 ) /*0x1012e687*/
return -1; /*0x1012e6ab*/
*((_BYTE *)v2 + 5) = v3 + (a1 << 7); /*0x1012e697*/
v2[2] = 0; /*0x1012e69a*/
++byte_1077D4DD; /*0x1012e6a1*/
return 0; /*0x1012e65e*/
}
