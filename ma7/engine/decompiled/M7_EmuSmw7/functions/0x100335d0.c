// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100335D0
// address: 0x100335d0
// end: 0x1003365c
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100335D0@<al>(int a1@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
unsigned int v6; // edx
char result; // al
int v8; // ecx
unsigned __int8 v9; // al
_DWORD *v10; // edx

v6 = a1 & 0x1F; /*0x100335e1*/
result = byte_1032FEBC[v6]; /*0x100335e4*/
if ( (((unsigned __int8)result & *(_BYTE *)(a3 + 10)) != 0 || v6 >= 4) && a4 >= 0 && *(_BYTE *)(a3 + 439) < 0x88u ) /*0x100335fe*/
{
sub_10033430(result: a4, a2: a3, a3: a2); /*0x10033602*/
v9 = *(_BYTE *)(v8 + 439); /*0x10033607*/
v10 = (_DWORD *)(v8 + 20 * v9 + 28952); /*0x10033613*/
result = v9 + 1; /*0x1003361a*/
*(_BYTE *)(v8 + 439) = result; /*0x1003361f*/
*v10 = 50; /*0x10033625*/
v10[1] = 0; /*0x1003362b*/
v10[2] = a2; /*0x10033632*/
if ( a1 == 31 ) /*0x10033635*/
v10[3] = 0; /*0x1003363a*/
else
v10[3] = a1 + 2; /*0x1003364d*/
v10[4] = 0; /*0x10033641*/
}
return result; /*0x10033637*/
}
