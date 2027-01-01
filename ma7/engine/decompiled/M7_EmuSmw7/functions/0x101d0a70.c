// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D0A70
// address: 0x101d0a70
// end: 0x101d0bed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D0A70(int a1, int a2, unsigned int a3)
{
int result; // eax
unsigned int v4; // esi
int v5; // [esp+4h] [ebp-2Ch] BYREF
int v6; // [esp+8h] [ebp-28h] BYREF
_DWORD v7[9]; // [esp+Ch] [ebp-24h] BYREF

if ( dword_10A5028C != a1 || dword_10A50290 != a2 ) /*0x101d0a8a*/
return -2; /*0x101d0a8c*/
if ( dword_10A50298 != 3 ) /*0x101d0a9c*/
return -8; /*0x101d0a9e*/
v4 = a3; /*0x101d0aad*/
if ( a3 > dword_10A502C8 ) /*0x101d0ab3*/
return -2; /*0x101d0ab5*/
v7[0] = dword_10A502DC; /*0x101d0ad0*/
v7[1] = dword_10A502E0; /*0x101d0ada*/
v7[3] = dword_10A502CC; /*0x101d0ae3*/
v7[4] = dword_10A502EC; /*0x101d0aed*/
v7[2] = dword_10A502E4; /*0x101d0af6*/
v7[6] = dword_10A502F4; /*0x101d0b00*/
v7[7] = dword_10A502F8; /*0x101d0b04*/
v7[5] = dword_10A502F0; /*0x101d0b13*/
v7[8] = dword_10A502FC; /*0x101d0b27*/
result = sub_102024E0(a1: dword_10A5029C, a2: dword_10A502A0, a3: v7, a4: a3, a5: &a1, a6: &v5); /*0x101d0b33*/
if ( result >= 0 ) /*0x101d0b3d*/
{
result = sub_10202560(a1: dword_10A5029C, a2: dword_10A502A0, a3: v7, a4: a1, a5: &v6); /*0x101d0b60*/
if ( result >= 0 ) /*0x101d0b6a*/
{
result = MaSound_Seek(); /*0x101d0b83*/
if ( result >= 0 ) /*0x101d0b8d*/
{
dword_10A502C0 = v4 + v6 + v5; /*0x101d0ba3*/
dword_10A502C4 = 0; /*0x101d0ba8*/
if ( dword_10A502BC != 0 ) /*0x101d0bb2*/
MaSound_Control(); /*0x101d0bde*/
return 0; /*0x101d0be6*/
}
}
}
return result; /*0x101d0a91*/
}
