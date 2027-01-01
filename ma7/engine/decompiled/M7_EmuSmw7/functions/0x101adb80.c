// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ADB80
// address: 0x101adb80
// end: 0x101adcee
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101ADB80(unsigned __int16 a1, unsigned __int8 a2, unsigned __int16 a3, unsigned __int8 *a4)
{
int v4; // ebx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // si
int v8; // ebp
int v9; // ebx
int v10; // ebx
int v11; // ecx

v4 = a4[1]; /*0x101adbb8*/
v5 = (31457 * (unsigned __int16)word_105AE5B8[a3]) >> 16; /*0x101adbbc*/
v6 = (unsigned __int16)word_10A1A886[*a4]; /*0x101adbc6*/
v7 = (unsigned __int16)((31457 * (unsigned int)(unsigned __int16)word_105AE5B8[a3]) >> 16) >> 1; /*0x101adbd4*/
v8 = ((unsigned __int8)byte_105ADDB0[a1] * (unsigned __int16)word_105ADDA8[a2]) >> 7; /*0x101adbd7*/
if ( (unsigned __int8)byte_10A1A846[v4] >= 2u ) /*0x101adbde*/
v5 = (1431655766 * (unsigned __int64)(unsigned __int16)v5) >> 32; /*0x101adbef*/
word_10A1A886[v4] = v6 + v5; /*0x101adbf3*/
v9 = a4[2]; /*0x101adbff*/
LOBYTE(v5) = byte_10A1A846[v9]; /*0x101adc06*/
if ( (a2 & 1) != 0 ) /*0x101adc0c*/
{
if ( (unsigned __int8)v5 >= 2u ) /*0x101adc81*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x101adca8*/
word_10A1A886[v9] = v5; /*0x101adcaa*/
}
else
{
word_10A1A886[v9] = v7 + v6 + v8; /*0x101adc88*/
}
v11 = a4[3]; /*0x101adcb3*/
if ( (unsigned __int8)byte_10A1A846[v11] >= 2u ) /*0x101adcbd*/
{
v5 = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x101adcdf*/
word_10A1A886[v11] = v5; /*0x101adce4*/
}
else
{
word_10A1A886[v11] = v7 + v6; /*0x101adcc1*/
}
}
else
{
if ( (unsigned __int8)v5 >= 2u ) /*0x101adc10*/
word_10A1A886[v9] = v6 + ((1431655766 * (unsigned __int64)v7) >> 32); /*0x101adc32*/
else
word_10A1A886[v9] = v6 + v7; /*0x101adc15*/
v10 = a4[3]; /*0x101adc3a*/
LOBYTE(v5) = byte_10A1A846[v10]; /*0x101adc3e*/
if ( (unsigned __int8)v5 >= 2u ) /*0x101adc47*/
{
v5 = v6 + ((unsigned __int64)(1431655766LL * (v7 + (unsigned __int16)v8)) >> 32); /*0x101adc70*/
word_10A1A886[v10] = v5; /*0x101adc75*/
}
else
{
word_10A1A886[v10] = v7 + v8 + v6; /*0x101adc4d*/
}
}
return v5; /*0x101adc55*/
}
