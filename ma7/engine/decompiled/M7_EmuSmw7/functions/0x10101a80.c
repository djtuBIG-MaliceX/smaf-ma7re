// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101A80
// address: 0x10101a80
// end: 0x10101c20
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101A80(int a1, int a2, int a3, int a4, unsigned __int8 a5)
{
_DWORD v6[2]; // [esp+0h] [ebp-24h] BYREF
int v7; // [esp+8h] [ebp-1Ch]
int v8; // [esp+Ch] [ebp-18h]
int v9; // [esp+10h] [ebp-14h]
int v10; // [esp+14h] [ebp-10h]
int v11; // [esp+18h] [ebp-Ch]
int v12; // [esp+1Ch] [ebp-8h]
int v13; // [esp+20h] [ebp-4h]

if ( dword_109B5C2C != a1 ) /*0x10101a8e*/
return -2; /*0x10101a98*/
if ( a5 > 2u ) /*0x10101aa1*/
return -2; /*0x10101aa1*/
if ( a5 != 2 && dword_109B5C38 != 0 ) /*0x10101ab6*/
return -8; /*0x10101ac1*/
if ( a2 == 10 ) /*0x10101ac9*/
{
v6[0] = 0; /*0x10101acb*/
}
else
{
if ( a2 != 11 ) /*0x10101ad8*/
return -2; /*0x10101aac*/
v6[0] = 1; /*0x10101ada*/
}
v6[1] = dword_109B5C80; /*0x10101af9*/
if ( (int)sub_1012AB10(a1: a3, a2: a4, a3: v6) < 0 ) /*0x10101b07*/
return -16; /*0x10101b07*/
if ( a5 == 2 ) /*0x10101b10*/
{
dword_109B5C00 = v6[0]; /*0x10101b1e*/
dword_109B5C08 = v7; /*0x10101b27*/
dword_109B5C10 = v9; /*0x10101b31*/
dword_109B5BF8 = a3; /*0x10101b3a*/
dword_109B5BFC = a4; /*0x10101b41*/
dword_109B5C0C = v8; /*0x10101b47*/
dword_109B5C14 = v10; /*0x10101b51*/
dword_109B5C1C = v12; /*0x10101b5b*/
dword_109B5C18 = v11; /*0x10101b66*/
dword_109B5C20 = v13; /*0x10101b6c*/
dword_109B5C34 = 134217730; /*0x10101b72*/
return 134217730; /*0x10101b7b*/
}
if ( (int)sub_1012ABF0(a1: a3, a2: a4, a3: v6, a4: 0, a5: &dword_109B5C70) < 0 ) /*0x10101b94*/
return -16; /*0x10101b98*/
dword_109B5C7C = v6[0]; /*0x10101bae*/
dword_109B5C84 = v7; /*0x10101bb7*/
dword_109B5C8C = v9; /*0x10101bc1*/
dword_109B5C3C = a3; /*0x10101bca*/
dword_109B5C40 = a4; /*0x10101bd1*/
dword_109B5C88 = v8; /*0x10101bd7*/
dword_109B5C90 = v10; /*0x10101be1*/
dword_109B5C98 = v12; /*0x10101beb*/
dword_109B5C94 = v11; /*0x10101bf6*/
dword_109B5C9C = v13; /*0x10101bfc*/
dword_109B5C38 = 1; /*0x10101c02*/
dword_109B5C30 = 134217731; /*0x10101c0c*/
dword_109B5C74 = 0; /*0x10101c11*/
return 134217731; /*0x10101a95*/
}
