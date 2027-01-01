// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2360
// address: 0x100c2360
// end: 0x100c2422
// pseudocode: provider-specific Hex-Rays C (not original source)

char *sub_100C2360()
{
_BYTE *v0; // eax
int i; // edx
char *v2; // esi
int j; // edi
char *result; // eax
int k; // edx

dword_10994D58 = (int)&dword_10994D60; /*0x100c2362*/
dword_10994D60 = 0; /*0x100c236c*/
dword_10994D64 = 0; /*0x100c2372*/
dword_10994D68 = 0; /*0x100c2378*/
v0 = &unk_10994D6D; /*0x100c237e*/
for ( i = 4; i != 0; --i ) /*0x100c2383*/
{
*(v0 - 1) = 0; /*0x100c2388*/
*v0 = 0; /*0x100c238b*/
v0[1] = 0; /*0x100c238d*/
v0 += 3; /*0x100c2390*/
}
dword_10996180 = 0; /*0x100c2399*/
dword_10994D7C = 0; /*0x100c239f*/
byte_10996184 = 0; /*0x100c23a5*/
dword_10996185 = 0; /*0x100c23aa*/
word_10996189 = 0; /*0x100c23b0*/
dword_1099618B = 0; /*0x100c23b7*/
dword_10994D78 = 0; /*0x100c23bd*/
byte_1099618F = 0; /*0x100c23c3*/
byte_10996190 = 0; /*0x100c23c9*/
byte_10996191 = 0; /*0x100c23cf*/
byte_10996192 = 0; /*0x100c23d5*/
byte_10996193 = 0; /*0x100c23db*/
byte_10996194 = 0; /*0x100c23e1*/
byte_10996195 = 0; /*0x100c23e7*/
v2 = byte_10994CB0; /*0x100c23ed*/
for ( j = 4; j != 0; --j ) /*0x100c23f2*/
{
*(v2 - 24) = 0; /*0x100c2400*/
result = v2; /*0x100c2403*/
for ( k = 2; k != 0; --k ) /*0x100c2405*/
{
*result = 4; /*0x100c2410*/
result += 20; /*0x100c2413*/
}
v2 += 48; /*0x100c2419*/
}
return result; /*0x100c241f*/
}
