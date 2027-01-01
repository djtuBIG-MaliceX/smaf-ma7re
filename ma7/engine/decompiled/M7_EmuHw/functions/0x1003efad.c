// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___updatetlocinfo_lk
// address: 0x1003efad
// end: 0x1003f06e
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

v0 = _getptd(); /*0x1003efb3*/
v1 = (_DWORD *)v0[25]; /*0x1003efb5*/
if ( v1 != (_DWORD *)off_1021F40C ) /*0x1003efbe*/
{
if ( v1 != nullptr ) /*0x1003efc8*/
{
v2 = (_DWORD *)v1[11]; /*0x1003efca*/
--*v1; /*0x1003efcd*/
if ( v2 != nullptr ) /*0x1003efd1*/
--*v2; /*0x1003efd3*/
v3 = (_DWORD *)v1[13]; /*0x1003efd5*/
if ( v3 != nullptr ) /*0x1003efda*/
--*v3; /*0x1003efdc*/
v4 = (_DWORD *)v1[12]; /*0x1003efde*/
if ( v4 != nullptr ) /*0x1003efe3*/
--*v4; /*0x1003efe5*/
v5 = (_DWORD *)v1[16]; /*0x1003efe7*/
if ( v5 != nullptr ) /*0x1003efec*/
--*v5; /*0x1003efee*/
--*(_DWORD *)(v1[19] + 180); /*0x1003eff3*/
}
v0[25] = (DWORD)off_1021F40C; /*0x1003effe*/
++*(_DWORD *)off_1021F40C; /*0x1003f006*/
v6 = (_DWORD **)off_1021F40C; /*0x1003f008*/
if ( *((_DWORD *)off_1021F40C + 11) != 0 ) /*0x1003f010*/
{
++**((_DWORD **)off_1021F40C + 11); /*0x1003f015*/
v6 = (_DWORD **)off_1021F40C; /*0x1003f017*/
}
if ( v6[13] != nullptr ) /*0x1003f01f*/
{
++*v6[13]; /*0x1003f024*/
v6 = (_DWORD **)off_1021F40C; /*0x1003f026*/
}
if ( v6[12] != nullptr ) /*0x1003f02e*/
{
++*v6[12]; /*0x1003f033*/
v6 = (_DWORD **)off_1021F40C; /*0x1003f035*/
}
if ( v6[16] != nullptr ) /*0x1003f03d*/
{
++*v6[16]; /*0x1003f042*/
v6 = (_DWORD **)off_1021F40C; /*0x1003f044*/
}
++v6[19][45]; /*0x1003f04c*/
if ( v1 != nullptr && *v1 == 0 && v1 != (_DWORD *)&unk_1021F3B8 ) /*0x1003f060*/
__freetlocinfo(Block: v1); /*0x1003f063*/
}
return v0[25]; /*0x1003f06c*/
}
