// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014CE10
// address: 0x1014ce10
// end: 0x1014ce76
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1014CE10()
{
int v1; // esi

if ( byte_109DA8E8 == 0 ) /*0x1014ce17*/
return 0; /*0x1014ce1b*/
if ( dword_109DA8E0 != 11 ) /*0x1014ce24*/
{
v1 = -1; /*0x1014ce71*/
goto LABEL_5; /*0x1014ce74*/
}
v1 = sub_101691D0(a1: dword_109DA8D8, a2: dword_109DA8DC); /*0x1014ce38*/
if ( v1 < 0 ) /*0x1014ce3f*/
{
LABEL_5:
if ( byte_109DA8E8 != 0 && dword_109DA8E0 == 11 ) /*0x1014ce51*/
sub_10168ED0(a1: dword_109DA8D8, a2: dword_109DA8DC); /*0x1014ce60*/
sub_1014CB40(); /*0x1014ce68*/
}
return v1; /*0x1014ce1b*/
}
