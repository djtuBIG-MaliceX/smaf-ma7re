// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101850E0
// address: 0x101850e0
// end: 0x10185157
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101850E0(int a1, char a2, int a3, int a4, int a5)
{
unsigned __int8 v6; // bl
unsigned int v7; // eax

if ( a1 < 0 ) /*0x101850e6*/
return 0; /*0x101850ea*/
switch ( a3 ) /*0x101850f3*/
{
case 0: /*0x101850f3*/
case 2: /*0x101850f3*/
v6 = byte_1059BD08[a4]; /*0x10185119*/
goto LABEL_9; /*0x1018511d*/
case 1: /*0x101850f3*/
v6 = byte_1059BD08[a4]; /*0x10185111*/
LABEL_9:
v7 = sub_1011BA40(a1, a2: a5); /*0x10185123*/
*(_BYTE *)(v7 + a5) = -94; /*0x10185137*/
*(_BYTE *)(v7 + a5 + 1) = a3 & 0xF; /*0x1018513e*/
v7 += 2; /*0x1018514f*/
*(_BYTE *)(v7 + a5) = (v6 >> 2) & 0x1F | (32 * (a2 | 0xFC)); /*0x10185150*/
return v7 + 1; /*0x101850ea*/
default:
return sub_1004D720(a1, a2: 0, a3: a5); /*0x1018510c*/
}
}
