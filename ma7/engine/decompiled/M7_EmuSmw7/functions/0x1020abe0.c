// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020ABE0
// address: 0x1020abe0
// end: 0x1020ad59
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020ABE0(_BYTE *a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_1078DA68 != 1 ) /*0x1020abe7*/
return -1; /*0x1020abec*/
if ( a1 == nullptr || a2 == 0 ) /*0x1020ac04*/
return -2; /*0x1020ad50*/
if ( dword_1078DA74 == 0 ) /*0x1020ac10*/
return 0; /*0x1020ac17*/
v3 = byte_1078DA8D; /*0x1020ac18*/
if ( byte_1078DA8D != 0 && (unsigned __int8)byte_1078E408 <= (unsigned __int8)byte_1078DA8D ) /*0x1020ac29*/
{
if ( byte_1078E408 == byte_1078DA8D ) /*0x1020ac2b*/
{
++byte_1078E408; /*0x1020ac3a*/
if ( dword_1078E41C == 0 ) /*0x1020ac40*/
dword_1078E41C = 1; /*0x1020ac42*/
LABEL_12:
dword_1078E424 = dword_1078DA78; /*0x1020ac4c*/
return sub_10205C80(a1: a2, a2: a1); /*0x1020ac60*/
}
}
else
{
if ( dword_1078DA7C <= (unsigned int)dword_1078DA78 ) /*0x1020ac6d*/
return 0; /*0x1020ac6d*/
byte_1078E404 = 7; /*0x1020ac71*/
byte_1078E406 = 7; /*0x1020ac76*/
dword_1078DA90 = 0; /*0x1020ac80*/
byte_1078DA8D = 0; /*0x1020ac86*/
byte_1078DA8C = 0; /*0x1020ac8c*/
byte_1078DA88 = 4; /*0x1020ac92*/
byte_1078E3FA = 1; /*0x1020ac99*/
byte_1078E3FB = 1; /*0x1020aca0*/
byte_1078E3F8 = 0; /*0x1020aca7*/
dword_1078E3FC = 0; /*0x1020acad*/
byte_1078E405 = 0; /*0x1020acb3*/
byte_1078E407 = 0; /*0x1020acb9*/
dword_1078E400 = (int)dword_1078DA98; /*0x1020acbf*/
byte_1078E408 = 0; /*0x1020acc4*/
dword_1078E40C = 0; /*0x1020acca*/
dword_1078E410 = 0; /*0x1020acd0*/
word_1078E414 = 0; /*0x1020acd6*/
byte_1078E416 = 0; /*0x1020acdd*/
dword_1078E418 = 0; /*0x1020ace3*/
dword_1078E420 = 0; /*0x1020ace9*/
sub_10205DE0(a1: (int)dword_1078DA98); /*0x1020acef*/
sub_1020AB20(); /*0x1020acf4*/
sub_10206A70(); /*0x1020acf9*/
v3 = byte_1078DA8D; /*0x1020acfe*/
}
if ( v3 == 0 || (unsigned __int8)byte_1078E408 >= v3 || (result = sub_10205CD0(a1, a2)) == 0 ) /*0x1020ad16*/
{
++byte_1078E408; /*0x1020ad27*/
if ( dword_1078E41C == 0 ) /*0x1020ad2d*/
dword_1078E41C = 1; /*0x1020ad2f*/
goto LABEL_12; /*0x1020ad2f*/
}
return result; /*0x1020abec*/
}
