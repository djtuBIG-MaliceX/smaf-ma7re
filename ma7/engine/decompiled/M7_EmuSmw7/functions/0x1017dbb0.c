// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017DBB0
// address: 0x1017dbb0
// end: 0x1017dbfd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017DBB0@<eax>(int result@<eax>, int a2@<edx>, int a3)
{
int v3; // esi
unsigned __int8 v4; // cl
_DWORD *v5; // eax

v3 = result; /*0x1017dbb1*/
if ( result >= 0 ) /*0x1017dbb5*/
{
v4 = *(_BYTE *)(a2 + 1820); /*0x1017dbb7*/
*(_BYTE *)(a2 + 1820) = v4 + 1; /*0x1017dbc2*/
v5 = (_DWORD *)(a2 + 20 * v4 + 1824); /*0x1017dbcf*/
v5[1] = v3; /*0x1017dbd6*/
*v5 = 19; /*0x1017dbd9*/
v5[2] = a3; /*0x1017dbdf*/
v5[3] = 0; /*0x1017dbe2*/
v5[4] = 0; /*0x1017dbe9*/
result = (v3 << 12) + *(_DWORD *)(a2 + 60); /*0x1017dbf6*/
*(_DWORD *)(a2 + 60) = result; /*0x1017dbf8*/
}
return result; /*0x1017dbfb*/
}
