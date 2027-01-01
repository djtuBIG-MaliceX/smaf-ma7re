// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E7D0
// address: 0x1012e7d0
// end: 0x1012e960
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012E7D0(int a1)
{
int v2; // eax
int v3; // esi
int v4; // eax

if ( dword_1077DE50 == 0 ) /*0x1012e7d8*/
return -1; /*0x1012e7dd*/
if ( byte_1077DE49 != 0 ) /*0x1012e7e6*/
{
if ( *(_DWORD *)dword_1077DE50 != 0 ) /*0x1012e7ec*/
{
if ( *(_DWORD *)dword_1077DE50 == 1 ) /*0x1012e810*/
{
v3 = *(unsigned __int16 *)(dword_1077DE50 + 12); /*0x1012e812*/
goto LABEL_11; /*0x1012e816*/
}
}
else
{
v2 = *(unsigned __int16 *)(dword_1077DE50 + 12); /*0x1012e7ee*/
if ( byte_104D7D00[3 * v2] != 21 && byte_104D7D02[3 * v2] != 1 ) /*0x1012e804*/
{
v3 = 400; /*0x1012e806*/
goto LABEL_11; /*0x1012e80b*/
}
}
}
v3 = 260; /*0x1012e818*/
LABEL_11:
if ( (unsigned __int8)byte_1077D4DD >= 0x64u ) /*0x1012e824*/
return -1; /*0x1012e826*/
if ( byte_1077D4DC == -1 || dword_1077D4E0 > (unsigned int)(0x7FFFFFFF - v3) ) /*0x1012e84a*/
return -1; /*0x1012e836*/
dword_1077DE50 = (int)&dword_1077D4E8[6 * (unsigned __int8)byte_1077D4DD]; /*0x1012e859*/
sub_1012E420(a1: dword_1077DE50); /*0x1012e85e*/
v4 = v3 + word_1077D4DE; /*0x1012e870*/
if ( v4 < dword_1077D4BC ) /*0x1012e874*/
v4 = dword_1077D4BC; /*0x1012e876*/
*(_DWORD *)dword_1077DE50 = 1; /*0x1012e87e*/
*(_BYTE *)(dword_1077DE50 + 5) = a1 == 3; /*0x1012e892*/
*(_DWORD *)(dword_1077DE50 + 8) = v4; /*0x1012e89b*/
*(_WORD *)(dword_1077DE50 + 12) = v3; /*0x1012e8a4*/
*(_BYTE *)(dword_1077DE50 + 14) = byte_1077DE54; /*0x1012e8b3*/
*(_BYTE *)(dword_1077DE50 + 15) = byte_1077DE55; /*0x1012e8c1*/
*(_BYTE *)(dword_1077DE50 + 16) = byte_1077DE56; /*0x1012e8d0*/
*(_BYTE *)(dword_1077DE50 + 17) = byte_1077DE57; /*0x1012e8de*/
*(_BYTE *)(dword_1077DE50 + 18) = byte_1077DE4A; /*0x1012e8ec*/
*(_BYTE *)(dword_1077DE50 + 19) = byte_1077DE4B; /*0x1012e8fb*/
*(_DWORD *)(dword_1077DE50 + 20) = dword_1077D4D0; /*0x1012e909*/
byte_1077DE54 = 7; /*0x1012e91a*/
byte_1077DE56 = 7; /*0x1012e91f*/
dword_1077D4E0 += v3; /*0x1012e92f*/
byte_1077DE55 = 0; /*0x1012e934*/
byte_1077DE57 = 0; /*0x1012e93b*/
byte_1077DE4A = 1; /*0x1012e942*/
byte_1077DE4B = 1; /*0x1012e949*/
++byte_1077D4DD; /*0x1012e950*/
++byte_1077D4DC; /*0x1012e956*/
return 0; /*0x1012e7dd*/
}
