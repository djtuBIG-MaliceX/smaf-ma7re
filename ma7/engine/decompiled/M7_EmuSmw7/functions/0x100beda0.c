// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BEDA0
// address: 0x100beda0
// end: 0x100bedf9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100BEDA0(unsigned int a1, unsigned int a2, _DWORD *a3, int *a4, _DWORD *a5)
{
int *v5; // esi

if ( a1 >= 4 || a2 >= 0x20 ) /*0x100bedb0*/
return -2; /*0x100bedf3*/
v5 = &dword_10990D00[128 * a1 + 4 * a2]; /*0x100bedc0*/
if ( v5[2] == 0 ) /*0x100bedc7*/
return -1; /*0x100bedc9*/
*a3 = *((unsigned __int8 *)v5 + 12); /*0x100bedd6*/
*a4 = sub_100BEA30(a1: *v5); /*0x100bede7*/
*a5 = *((unsigned __int8 *)v5 + 13); /*0x100beded*/
return 0; /*0x100bedcd*/
}
