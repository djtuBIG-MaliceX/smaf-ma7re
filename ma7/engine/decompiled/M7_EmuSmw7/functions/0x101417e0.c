// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101417E0
// address: 0x101417e0
// end: 0x1014187f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101417E0(char a1)
{
char result; // al
__int16 v2; // ax

result = a1; /*0x101417e0*/
if ( a1 == 9 ) /*0x101417e6*/
{
v2 = 0x4000; /*0x10141847*/
if ( (dword_109DA70E & 0x10000) == 0 ) /*0x1014184c*/
v2 = 0x2000; /*0x1014184e*/
word_109DA49A = v2; /*0x10141858*/
word_109DA494 = v2; /*0x10141862*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30BC); /*0x1014186a*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30BF); /*0x10141876*/
}
else if ( a1 == -1 ) /*0x101417ea*/
{
byte_109DA720 = 1; /*0x101417f7*/
word_109DA44A = 0x2000; /*0x101417fe*/
word_109DA45A = 0x2000; /*0x10141804*/
word_109DA444 = 0x2000; /*0x1014180a*/
word_109DA430 = 0x2000; /*0x10141810*/
word_109DA440 = 0x2000; /*0x10141816*/
word_109DA42A = 0x2000; /*0x1014181c*/
result = sub_101417E0(a1: 9); /*0x10141822*/
byte_109DA720 = 0; /*0x1014182a*/
}
return result; /*0x10141831*/
}
