// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009DBA0
// address: 0x1009dba0
// end: 0x1009dbe1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009DBA0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x1009dba6*/
return -2; /*0x1009dba8*/
if ( dword_10771F48 == 2 ) /*0x1009dbb7*/
{
if ( dword_10772A90 != 0 ) /*0x1009dbc1*/
return sub_1009C780(a1); /*0x1009dbcd*/
else
return -5; /*0x1009dbc3*/
}
else if ( dword_10771F48 == 1 ) /*0x1009dbd5*/
{
*a1 = 0; /*0x1009dbd7*/
return 1; /*0x1009dbda*/
}
else
{
return -1; /*0x1009dbdd*/
}
}
