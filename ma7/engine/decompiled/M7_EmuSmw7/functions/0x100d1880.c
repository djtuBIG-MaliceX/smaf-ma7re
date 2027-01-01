// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1880
// address: 0x100d1880
// end: 0x100d18aa
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_100D1880(int a1, unsigned int a2)
{
int v2; // eax
int v3; // ecx
unsigned int result; // eax

v2 = dword_1099A588; /*0x100d1880*/
if ( dword_1099A588 == -1 ) /*0x100d1888*/
{
v3 = dword_1099A58C; /*0x100d1896*/
}
else
{
v3 = dword_1099A58C; /*0x100d188a*/
if ( dword_1099A58C < (unsigned int)dword_1099A588 ) /*0x100d1892*/
goto LABEL_6; /*0x100d1892*/
}
v2 = dword_1099A584; /*0x100d189c*/
LABEL_6:
result = v2 - v3; /*0x100d18a1*/
if ( result > a2 ) /*0x100d18a5*/
return a2; /*0x100d18a7*/
return result; /*0x100d18a9*/
}
