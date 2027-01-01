// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014AF70
// address: 0x1014af70
// end: 0x1014afda
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014AF70(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
char v5; // cl

if ( a1 == 1 ) /*0x1014af75*/
{
v2 = 0; /*0x1014af83*/
}
else
{
if ( a1 != 13 ) /*0x1014af7a*/
return -2; /*0x1014af91*/
v2 = 1; /*0x1014af7c*/
}
if ( a2 != 1 ) /*0x1014af8a*/
return -2; /*0x1014af8a*/
v4 = 10 * v2; /*0x1014af96*/
v5 = byte_1077F991[40 * v2]; /*0x1014af99*/
if ( v5 != 2 && v5 != 3 ) /*0x1014afa7*/
return -1; /*0x1014afa9*/
result = sub_10164240(a1: dword_104FD1AC[2 * v2]); /*0x1014afbb*/
if ( result >= 0 ) /*0x1014afc5*/
{
byte_1077F991[v4 * 4] = 1; /*0x1014afc7*/
dword_1077F98C[v4] = 0; /*0x1014afce*/
}
return result; /*0x1014af91*/
}
