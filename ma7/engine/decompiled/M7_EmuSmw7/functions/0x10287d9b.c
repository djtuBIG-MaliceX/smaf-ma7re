// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___updatetlocinfo_lk
// address: 0x10287d9b
// end: 0x10287e5c
// pseudocode: provider-specific Hex-Rays C (not original source)

DWORD __updatetlocinfo_lk()
{
DWORD *v0; // esi
_DWORD *v1; // ecx
_DWORD *v2; // eax
_DWORD *v3; // eax
_DWORD *v4; // eax
_DWORD *v5; // eax
_DWORD **v6; // eax

v0 = _getptd(); /*0x10287da1*/
v1 = (_DWORD *)v0[25]; /*0x10287da3*/
if ( v1 != (_DWORD *)off_10798F84 ) /*0x10287dac*/
{
if ( v1 != nullptr ) /*0x10287db6*/
{
v2 = (_DWORD *)v1[11]; /*0x10287db8*/
--*v1; /*0x10287dbb*/
if ( v2 != nullptr ) /*0x10287dbf*/
--*v2; /*0x10287dc1*/
v3 = (_DWORD *)v1[13]; /*0x10287dc3*/
if ( v3 != nullptr ) /*0x10287dc8*/
--*v3; /*0x10287dca*/
v4 = (_DWORD *)v1[12]; /*0x10287dcc*/
if ( v4 != nullptr ) /*0x10287dd1*/
--*v4; /*0x10287dd3*/
v5 = (_DWORD *)v1[16]; /*0x10287dd5*/
if ( v5 != nullptr ) /*0x10287dda*/
--*v5; /*0x10287ddc*/
--*(_DWORD *)(v1[19] + 180); /*0x10287de1*/
}
v0[25] = (DWORD)off_10798F84; /*0x10287dec*/
++*(_DWORD *)off_10798F84; /*0x10287df4*/
v6 = (_DWORD **)off_10798F84; /*0x10287df6*/
if ( *((_DWORD *)off_10798F84 + 11) != 0 ) /*0x10287dfe*/
{
++**((_DWORD **)off_10798F84 + 11); /*0x10287e03*/
v6 = (_DWORD **)off_10798F84; /*0x10287e05*/
}
if ( v6[13] != nullptr ) /*0x10287e0d*/
{
++*v6[13]; /*0x10287e12*/
v6 = (_DWORD **)off_10798F84; /*0x10287e14*/
}
if ( v6[12] != nullptr ) /*0x10287e1c*/
{
++*v6[12]; /*0x10287e21*/
v6 = (_DWORD **)off_10798F84; /*0x10287e23*/
}
if ( v6[16] != nullptr ) /*0x10287e2b*/
{
++*v6[16]; /*0x10287e30*/
v6 = (_DWORD **)off_10798F84; /*0x10287e32*/
}
++v6[19][45]; /*0x10287e3a*/
if ( v1 != nullptr && *v1 == 0 && v1 != (_DWORD *)&unk_10798F30 ) /*0x10287e4e*/
__freetlocinfo(Block: v1); /*0x10287e51*/
}
return v0[25]; /*0x10287e5a*/
}
