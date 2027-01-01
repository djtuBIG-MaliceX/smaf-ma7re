// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E620
// address: 0x1006e620
// end: 0x1006e6de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006E620(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

result = sub_1006E240(a1: a2, a2: a3, a3: (int)a1); /*0x1006e635*/
if ( result != 0 ) /*0x1006e63c*/
{
BYTE2(v4) = 0; /*0x1006e645*/
BYTE1(v4) = a1[1]; /*0x1006e647*/
LOBYTE(v4) = a1[2]; /*0x1006e64d*/
if ( ((*a1 << 16) | v4 & 0xFFFFFF) == 0x494433 ) /*0x1006e65e*/
{
v5 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x1006e68f*/
if ( v5 <= a2 ) /*0x1006e694*/
{
HIWORD(v6) = 0; /*0x1006e69f*/
BYTE1(v6) = a1[3]; /*0x1006e6a1*/
LOBYTE(v6) = a1[4]; /*0x1006e6a4*/
if ( (unsigned __int16)v6 == 512 ) /*0x1006e6ad*/
{
return sub_1006E500((int)a1, a2: a3, a3: v5); /*0x1006e6d2*/
}
else if ( v6 == 768 ) /*0x1006e6b5*/
{
return sub_1006E3A0((int)a1, a2: a3, a3: v5); /*0x1006e6c3*/
}
else
{
return -6; /*0x1006e6b9*/
}
}
else
{
return -3; /*0x1006e698*/
}
}
}
return result; /*0x1006e696*/
}
