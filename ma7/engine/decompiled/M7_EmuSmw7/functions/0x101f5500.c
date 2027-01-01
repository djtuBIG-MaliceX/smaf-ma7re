// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F5500
// address: 0x101f5500
// end: 0x101f5577
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F5500(int a1, char a2, int a3, int a4, int a5)
{
unsigned __int8 v6; // bl
unsigned int v7; // eax

if ( a1 < 0 ) /*0x101f5506*/
return 0; /*0x101f550a*/
switch ( a3 ) /*0x101f5513*/
{
case 0: /*0x101f5513*/
case 2: /*0x101f5513*/
v6 = byte_10669D40[a4]; /*0x101f5539*/
goto LABEL_9; /*0x101f553d*/
case 1: /*0x101f5513*/
v6 = byte_10669D40[a4]; /*0x101f5531*/
LABEL_9:
v7 = sub_1011BA40(a1, a2: a5); /*0x101f5543*/
*(_BYTE *)(v7 + a5) = -94; /*0x101f5557*/
*(_BYTE *)(v7 + a5 + 1) = a3 & 0xF; /*0x101f555e*/
v7 += 2; /*0x101f556f*/
*(_BYTE *)(v7 + a5) = (v6 >> 2) & 0x1F | (32 * (a2 | 0xFC)); /*0x101f5570*/
return v7 + 1; /*0x101f550a*/
default:
return sub_1004D720(a1, a2: 0, a3: a5); /*0x101f552c*/
}
}
