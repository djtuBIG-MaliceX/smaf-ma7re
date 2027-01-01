// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CBDB0
// address: 0x100cbdb0
// end: 0x100cbf29
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CBDB0(int a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_107751E0 != 1 ) /*0x100cbdb7*/
return -1; /*0x100cbdbc*/
if ( a1 == 0 || a2 == 0 ) /*0x100cbdd4*/
return -2; /*0x100cbf20*/
if ( dword_107751EC == 0 ) /*0x100cbde0*/
return 0; /*0x100cbde7*/
v3 = byte_10775205; /*0x100cbde8*/
if ( byte_10775205 != 0 && (unsigned __int8)byte_10775B80 <= (unsigned __int8)byte_10775205 ) /*0x100cbdf9*/
{
if ( byte_10775B80 == byte_10775205 ) /*0x100cbdfb*/
{
++byte_10775B80; /*0x100cbe0a*/
if ( dword_10775B94 == 0 ) /*0x100cbe10*/
dword_10775B94 = 1; /*0x100cbe12*/
LABEL_12:
dword_10775B9C = dword_107751F0; /*0x100cbe1c*/
return sub_100C6E50(a1: a2, a2: a1); /*0x100cbe30*/
}
}
else
{
if ( dword_107751F4 <= (unsigned int)dword_107751F0 ) /*0x100cbe3d*/
return 0; /*0x100cbe3d*/
byte_10775B7C = 7; /*0x100cbe41*/
byte_10775B7E = 7; /*0x100cbe46*/
dword_10775208 = 0; /*0x100cbe50*/
byte_10775205 = 0; /*0x100cbe56*/
byte_10775204 = 0; /*0x100cbe5c*/
byte_10775200 = 4; /*0x100cbe62*/
byte_10775B72 = 1; /*0x100cbe69*/
byte_10775B73 = 1; /*0x100cbe70*/
byte_10775B70 = 0; /*0x100cbe77*/
dword_10775B74 = 0; /*0x100cbe7d*/
byte_10775B7D = 0; /*0x100cbe83*/
byte_10775B7F = 0; /*0x100cbe89*/
dword_10775B78 = (int)dword_10775210; /*0x100cbe8f*/
byte_10775B80 = 0; /*0x100cbe94*/
dword_10775B84 = 0; /*0x100cbe9a*/
dword_10775B88 = 0; /*0x100cbea0*/
word_10775B8C = 0; /*0x100cbea6*/
byte_10775B8E = 0; /*0x100cbead*/
dword_10775B90 = 0; /*0x100cbeb3*/
dword_10775B98 = 0; /*0x100cbeb9*/
sub_100C6FB0(a1: (int)dword_10775210); /*0x100cbebf*/
sub_100CBCF0(); /*0x100cbec4*/
sub_100C7C40(); /*0x100cbec9*/
v3 = byte_10775205; /*0x100cbece*/
}
if ( v3 == 0 || (unsigned __int8)byte_10775B80 >= v3 || (result = sub_100C6EA0(a1, a2)) == 0 ) /*0x100cbee6*/
{
++byte_10775B80; /*0x100cbef7*/
if ( dword_10775B94 == 0 ) /*0x100cbefd*/
dword_10775B94 = 1; /*0x100cbeff*/
goto LABEL_12; /*0x100cbeff*/
}
return result; /*0x100cbdbc*/
}
