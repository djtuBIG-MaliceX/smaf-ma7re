// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102180
// address: 0x10102180
// end: 0x101022fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10102180(int a1, int a2, unsigned int a3)
{
int result; // eax
unsigned int v4; // esi
int v5; // [esp+4h] [ebp-2Ch] BYREF
int v6; // [esp+8h] [ebp-28h] BYREF
_DWORD v7[9]; // [esp+Ch] [ebp-24h] BYREF

if ( dword_109B5C2C != a1 || dword_109B5C30 != a2 ) /*0x1010219a*/
return -2; /*0x1010219c*/
if ( dword_109B5C38 != 3 ) /*0x101021ac*/
return -8; /*0x101021ae*/
v4 = a3; /*0x101021bd*/
if ( a3 > dword_109B5C68 ) /*0x101021c3*/
return -2; /*0x101021c5*/
v7[0] = dword_109B5C7C; /*0x101021e0*/
v7[1] = dword_109B5C80; /*0x101021ea*/
v7[3] = dword_109B5C6C; /*0x101021f3*/
v7[4] = dword_109B5C8C; /*0x101021fd*/
v7[2] = dword_109B5C84; /*0x10102206*/
v7[6] = dword_109B5C94; /*0x10102210*/
v7[7] = dword_109B5C98; /*0x10102214*/
v7[5] = dword_109B5C90; /*0x10102223*/
v7[8] = dword_109B5C9C; /*0x10102237*/
result = sub_1012AB70(a1: dword_109B5C3C, a2: dword_109B5C40, a3: v7, a4: a3, a5: &a1, a6: &v5); /*0x10102243*/
if ( result >= 0 ) /*0x1010224d*/
{
result = sub_1012ABF0(a1: dword_109B5C3C, a2: dword_109B5C40, a3: v7, a4: a1, a5: &v6); /*0x10102270*/
if ( result >= 0 ) /*0x1010227a*/
{
result = MaSound_Seek(); /*0x10102293*/
if ( result >= 0 ) /*0x1010229d*/
{
dword_109B5C60 = v4 + v6 + v5; /*0x101022b3*/
dword_109B5C64 = 0; /*0x101022b8*/
if ( dword_109B5C5C != 0 ) /*0x101022c2*/
MaSound_Control(); /*0x101022ee*/
return 0; /*0x101022f6*/
}
}
}
return result; /*0x101021a1*/
}
