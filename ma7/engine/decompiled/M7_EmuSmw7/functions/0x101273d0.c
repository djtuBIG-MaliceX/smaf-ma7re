// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101273D0
// address: 0x101273d0
// end: 0x1012741a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101273D0(int a1, char a2)
{
char v2; // cl
int v3; // edx
char v5; // al

v2 = a1 & 3; /*0x101273da*/
v3 = 112 * (a1 & 3) + dword_109D1768; /*0x101273e2*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x101273e9*/
return -1; /*0x101273eb*/
v5 = a2; /*0x101273ef*/
*(_BYTE *)(v3 + 59) = a2; /*0x101273f3*/
BYTE2(a1) = v5 & 0x7C | 0x81; /*0x101273fa*/
LOBYTE(a1) = -14; /*0x10127408*/
BYTE1(a1) = v2 + 4; /*0x1012740d*/
return sub_100FDFA0((int)&a1, a2: 3u); /*0x101273ee*/
}
