// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A590
// address: 0x1005a590
// end: 0x1005a652
// pseudocode: provider-specific Hex-Rays C (not original source)

char *sub_1005A590()
{
_BYTE *v0; // eax
int i; // edx
char *v2; // esi
int j; // edi
char *result; // eax
int k; // edx

dword_107EF208 = (int)&dword_107EF210; /*0x1005a592*/
dword_107EF210 = 0; /*0x1005a59c*/
dword_107EF214 = 0; /*0x1005a5a2*/
dword_107EF218 = 0; /*0x1005a5a8*/
v0 = &unk_107EF21D; /*0x1005a5ae*/
for ( i = 4; i != 0; --i ) /*0x1005a5b3*/
{
*(v0 - 1) = 0; /*0x1005a5b8*/
*v0 = 0; /*0x1005a5bb*/
v0[1] = 0; /*0x1005a5bd*/
v0 += 3; /*0x1005a5c0*/
}
dword_107F0630 = 0; /*0x1005a5c9*/
dword_107EF22C = 0; /*0x1005a5cf*/
byte_107F0634 = 0; /*0x1005a5d5*/
dword_107F0635 = 0; /*0x1005a5da*/
word_107F0639 = 0; /*0x1005a5e0*/
dword_107F063B = 0; /*0x1005a5e7*/
dword_107EF228 = 0; /*0x1005a5ed*/
byte_107F063F = 0; /*0x1005a5f3*/
byte_107F0640 = 0; /*0x1005a5f9*/
byte_107F0641 = 0; /*0x1005a5ff*/
byte_107F0642 = 0; /*0x1005a605*/
byte_107F0643 = 0; /*0x1005a60b*/
byte_107F0644 = 0; /*0x1005a611*/
byte_107F0645 = 0; /*0x1005a617*/
v2 = byte_107EF160; /*0x1005a61d*/
for ( j = 4; j != 0; --j ) /*0x1005a622*/
{
*(v2 - 24) = 0; /*0x1005a630*/
result = v2; /*0x1005a633*/
for ( k = 2; k != 0; --k ) /*0x1005a635*/
{
*result = 4; /*0x1005a640*/
result += 20; /*0x1005a643*/
}
v2 += 48; /*0x1005a649*/
}
return result; /*0x1005a64f*/
}
