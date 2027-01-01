// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D5400
// address: 0x100d5400
// end: 0x100d54be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D5400(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

result = sub_100D5020(a1: a2, a2: a3, a3: (int)a1); /*0x100d5415*/
if ( result != 0 ) /*0x100d541c*/
{
BYTE2(v4) = 0; /*0x100d5425*/
BYTE1(v4) = a1[1]; /*0x100d5427*/
LOBYTE(v4) = a1[2]; /*0x100d542d*/
if ( ((*a1 << 16) | v4 & 0xFFFFFF) == 0x494433 ) /*0x100d543e*/
{
v5 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x100d546f*/
if ( v5 <= a2 ) /*0x100d5474*/
{
HIWORD(v6) = 0; /*0x100d547f*/
BYTE1(v6) = a1[3]; /*0x100d5481*/
LOBYTE(v6) = a1[4]; /*0x100d5484*/
if ( (unsigned __int16)v6 == 512 ) /*0x100d548d*/
{
return sub_100D52E0((int)a1, a2: a3, a3: v5); /*0x100d54b2*/
}
else if ( v6 == 768 ) /*0x100d5495*/
{
return sub_100D5180((int)a1, a2: a3, a3: v5); /*0x100d54a3*/
}
else
{
return -6; /*0x100d5499*/
}
}
else
{
return -3; /*0x100d5478*/
}
}
}
return result; /*0x100d5476*/
}
