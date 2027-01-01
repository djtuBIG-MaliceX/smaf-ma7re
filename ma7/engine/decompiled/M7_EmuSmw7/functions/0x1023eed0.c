// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EED0
// address: 0x1023eed0
// end: 0x1023ef29
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023EED0(char a1, int a2)
{
int result; // eax
int v3; // ecx

result = sub_10005CA0(); /*0x1023eedc*/
if ( result == -101 ) /*0x1023eee7*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x1023eeef*/
{
result = sub_10223230(a1: dword_10A909D0, a2: a1 & 0xF, a3: *(_WORD *)(a2 + 16)); /*0x1023ef08*/
if ( result >= 0 ) /*0x1023ef12*/
{
v3 = *(_DWORD *)(a2 + 8); /*0x1023ef17*/
dword_10A909D8 = *(_DWORD *)(a2 + 4); /*0x1023ef1a*/
dword_10A909D4 = v3; /*0x1023ef20*/
}
}
else
{
return -1; /*0x1023eef2*/
}
}
return result; /*0x1023eef1*/
}
