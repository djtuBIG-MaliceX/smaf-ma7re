// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Hw_WriteReg
// address: 0x100050b0
// end: 0x100052f3
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl Hw_WriteReg(char a1, unsigned __int8 a2)
{
unsigned __int8 v2; // si
unsigned __int8 v3; // bl
char v4; // al
int v5; // eax

if ( byte_101FE040 == 0 ) /*0x100050bc*/
{
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x100050c7*/
switch ( a1 ) /*0x100050e7*/
{
case 0: /*0x100050e7*/
v5 = (unsigned __int8)byte_102214F4; /*0x10005285*/
if ( (((int)(unsigned __int8)byte_102214F4 >> 6) & 1) == 1 && (((int)a2 >> 6) & 1) == 1 ) /*0x100052ea*/
v5 = byte_102214F4 & 0xBF; /*0x100052ec*/
if ( ((v5 >> 1) & 1) == 1 && (((int)a2 >> 1) & 1) == 1 ) /*0x100052d3*/
LOBYTE(v5) = v5 & 0xCD; /*0x100052d5*/
byte_102214F4 = a2 & 0x80 | v5 & 0x7F; /*0x100052b2*/
break; /*0x100052b2*/
case 1: /*0x100050e7*/
byte_10221508 = a2; /*0x1000527e*/
break; /*0x10005283*/
case 2: /*0x100050e7*/
sub_1000675C(); /*0x10005272*/
break; /*0x10005277*/
case 3: /*0x100050e7*/
sub_100052F4(); /*0x1000525f*/
break; /*0x10005264*/
case 4: /*0x100050e7*/
sub_10007EA4(a1: 0, a2); /*0x10005250*/
break; /*0x10005258*/
case 5: /*0x100050e7*/
sub_10007EA4(a1: 1, a2); /*0x1000523e*/
break; /*0x10005246*/
case 6: /*0x100050e7*/
sub_10008F64(a1: 0, a2); /*0x10005229*/
break; /*0x10005231*/
case 7: /*0x100050e7*/
sub_10008F64(a1: 1, a2); /*0x10005214*/
break; /*0x1000521c*/
case 8: /*0x100050e7*/
sub_10008F64(a1: 2, a2); /*0x100051ff*/
break; /*0x10005207*/
case 9: /*0x100050e7*/
sub_10008F64(a1: 3, a2); /*0x100051ea*/
break; /*0x100051f2*/
case 10: /*0x100050e7*/
sub_100054C0(); /*0x100051d8*/
break; /*0x100051dd*/
case 11: /*0x100050e7*/
word_102214F0 &= ~(unsigned __int8)(a2 & word_102214F0 & word_10221504); /*0x100051c8*/
break; /*0x100051ce*/
case 12: /*0x100050e7*/
word_102214F0 &= ~((a2 << 8) & word_102214F0 & word_10221504 & 0xFF00); /*0x1000519c*/
break; /*0x100051a2*/
case 13: /*0x100050e7*/
word_10221504 = a2 | word_10221504 & 0xFF00; /*0x10005124*/
v2 = 0; /*0x1000512f*/
v3 = 0; /*0x10005131*/
do /*0x10005166*/
{
v4 = sub_100327B4(a1: 0, a2: 41); /*0x10005137*/
sub_10008F24(a1: v2++, a2: v4 & 7, a3: ((int)(unsigned __int16)word_10221504 >> v3) & 1); /*0x10005150*/
v3 = v2; /*0x1000515d*/
}
while ( v2 < 4u ); /*0x10005166*/
break; /*0x10005166*/
case 14: /*0x100050e7*/
word_10221504 = (a2 << 8) | (unsigned __int8)word_10221504; /*0x100050fd*/
break; /*0x10005103*/
default:
break;
}
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x100052b7*/
}
}
