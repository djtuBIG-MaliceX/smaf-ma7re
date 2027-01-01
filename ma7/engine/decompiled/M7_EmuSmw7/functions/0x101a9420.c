// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A9420
// address: 0x101a9420
// end: 0x101a953a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A9420(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x101a9420*/
if ( a1 > 9u )
{
if ( a1 == 255 ) /*0x101a94fa*/
{
byte_10A1A988 = 1; /*0x101a94fc*/
sub_101A8A80(); /*0x101a9503*/
word_10A1A6C2 = 0x2000; /*0x101a950a*/
word_10A1A6A8 = 0x2000; /*0x101a9513*/
sub_101A9420(a1: 0); /*0x101a951c*/
sub_101A9420(a1: 2); /*0x101a9523*/
result = sub_101A9420(a1: 9); /*0x101a952a*/
byte_10A1A988 = 0; /*0x101a9532*/
}
}
else
{
switch ( a1 )
{
case 0u:
case 1u:
sub_101ACF40(a1: 1, a2: 0); /*0x101a9444*/
result = sub_101AC5B0( /*0x101a946a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A926,
a4: word_10A1A928,
a5: 0,
a6: &unk_105AFA80,
a7: "327");
break; /*0x101a9472*/
case 2u:
case 3u:
sub_101ACF40(a1: 0, a2: 2); /*0x101a9477*/
result = sub_101AC5B0( /*0x101a949d*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A92A,
a4: word_10A1A92C,
a5: 0,
a6: &unk_105AFA84,
a7: "65:");
break; /*0x101a94a5*/
case 9u:
word_10A1A702 = (dword_10A1A976 & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10A1A6FC = word_10A1A702; /*0x101a94d8*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC84); /*0x101a94e0*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC87); /*0x101a94ec*/
default:
return result;
}
}
return result; /*0x101a9472*/
}
