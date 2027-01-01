// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014B4B0
// address: 0x1014b4b0
// end: 0x1014b510
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014B4B0(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
int v5; // [esp-Ch] [ebp-Ch]

if ( a1 == 1 ) /*0x1014b4b5*/
{
v2 = 0; /*0x1014b4c3*/
}
else
{
if ( a1 != 13 ) /*0x1014b4ba*/
return -2; /*0x1014b4d1*/
v2 = 1; /*0x1014b4bc*/
}
if ( a2 != 1 ) /*0x1014b4ca*/
return -2; /*0x1014b4ca*/
v4 = 5 * v2; /*0x1014b4d3*/
if ( byte_1077F991[40 * v2] != 3 ) /*0x1014b4de*/
return -1; /*0x1014b4e0*/
v5 = dword_104FD1AC[2 * v2]; /*0x1014b4f1*/
byte_1077F991[40 * v2] = 4; /*0x1014b4f2*/
result = sub_101642C0(a1: v5); /*0x1014b4fa*/
if ( result < 0 ) /*0x1014b504*/
byte_1077F991[8 * v4] = 3; /*0x1014b506*/
return result; /*0x1014b4d1*/
}
