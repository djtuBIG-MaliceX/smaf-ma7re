// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268710
// address: 0x10268710
// end: 0x10268771
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10268710()
{
_DWORD *v1; // esi
int v2; // eax

if ( (unsigned __int8)byte_1079520C >= 0x64u ) /*0x10268717*/
return -1; /*0x10268719*/
v1 = (_DWORD *)((char *)&unk_10795214 + 28 * (unsigned __int8)byte_1079520C); /*0x10268726*/
sub_10268430(a1: (int)v1); /*0x1026872e*/
*v1 = 2; /*0x10268733*/
v1[6] = dword_10795200; /*0x1026873e*/
v2 = word_1079520E + 200; /*0x1026874e*/
if ( v2 >= dword_107951EC ) /*0x10268755*/
v1[2] = v2; /*0x10268764*/
else
v1[2] = dword_107951EC; /*0x10268757*/
++byte_1079520C; /*0x1026875a*/
return 0; /*0x1026871e*/
}
