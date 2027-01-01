// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10169050
// address: 0x10169050
// end: 0x101691cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10169050(int a1, int a2, unsigned int a3)
{
int result; // eax
unsigned int v4; // esi
int v5; // [esp+4h] [ebp-2Ch] BYREF
int v6; // [esp+8h] [ebp-28h] BYREF
_DWORD v7[9]; // [esp+Ch] [ebp-24h] BYREF

if ( dword_109F5E94 != a1 || dword_109F5E98 != a2 ) /*0x1016906a*/
return -2; /*0x1016906c*/
if ( dword_109F5EA0 != 3 ) /*0x1016907c*/
return -8; /*0x1016907e*/
v4 = a3; /*0x1016908d*/
if ( a3 > dword_109F5ED0 ) /*0x10169093*/
return -2; /*0x10169095*/
v7[0] = dword_109F5EE4; /*0x101690b0*/
v7[1] = dword_109F5EE8; /*0x101690ba*/
v7[3] = dword_109F5ED4; /*0x101690c3*/
v7[4] = dword_109F5EF4; /*0x101690cd*/
v7[2] = dword_109F5EEC; /*0x101690d6*/
v7[6] = dword_109F5EFC; /*0x101690e0*/
v7[7] = dword_109F5F00; /*0x101690e4*/
v7[5] = dword_109F5EF8; /*0x101690f3*/
v7[8] = dword_109F5F04; /*0x10169107*/
result = sub_10191D60(a1: dword_109F5EA4, a2: dword_109F5EA8, a3: v7, a4: a3, a5: &a1, a6: &v5); /*0x10169113*/
if ( result >= 0 ) /*0x1016911d*/
{
result = sub_10191DE0(a1: dword_109F5EA4, a2: dword_109F5EA8, a3: v7, a4: a1, a5: &v6); /*0x10169140*/
if ( result >= 0 ) /*0x1016914a*/
{
result = MaSound_Seek(); /*0x10169163*/
if ( result >= 0 ) /*0x1016916d*/
{
dword_109F5EC8 = v4 + v6 + v5; /*0x10169183*/
dword_109F5ECC = 0; /*0x10169188*/
if ( dword_109F5EC4 != 0 ) /*0x10169192*/
MaSound_Control(); /*0x101691be*/
return 0; /*0x101691c6*/
}
}
}
return result; /*0x10169071*/
}
