// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10275080
// address: 0x10275080
// end: 0x102751e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10275080(int *a1)
{
int *v2; // edi
int v3; // esi
int j; // edi
int result; // eax
int *v6; // [esp+10h] [ebp-1Ch]
int v7; // [esp+14h] [ebp-18h] BYREF
__int16 v8; // [esp+18h] [ebp-14h]
__int16 v9; // [esp+1Ah] [ebp-12h]
__int16 v10; // [esp+1Ch] [ebp-10h]
__int16 v11; // [esp+1Eh] [ebp-Eh]
__int16 v12; // [esp+20h] [ebp-Ch]
__int16 v13; // [esp+22h] [ebp-Ah]
__int16 v14; // [esp+24h] [ebp-8h]
__int16 v15; // [esp+26h] [ebp-6h]
__int16 v16; // [esp+28h] [ebp-4h]
__int16 v17; // [esp+2Ah] [ebp-2h]
int i; // [esp+30h] [ebp+4h]

sub_1021D010(a1, a2: 0x10000); /*0x10275092*/
a1[27] = 0x10000; /*0x10275097*/
a1[8] = 0; /*0x1027509c*/
a1[14] = 0x8000; /*0x102750a4*/
a1[24] = dword_107981D8; /*0x102750b2*/
a1[15] = 0x8000; /*0x102750b5*/
a1[25] = dword_107981DC; /*0x102750c4*/
a1[37] = 0x10000; /*0x102750c8*/
sub_1027DC10(a1, a2: 0); /*0x102750ce*/
a1[8] = 0; /*0x102750d8*/
sub_1021D010(a1: a1 + 4, a2: 0); /*0x102750db*/
sub_1027DC10(a1: a1 + 4, a2: 0); /*0x102750ec*/
a1[9] = 0; /*0x102750f1*/
a1[10] = dword_107981E0; /*0x102750f9*/
a1[11] = dword_107981E4 + a1[9]; /*0x10275106*/
a1[12] = dword_107981E8 + a1[9]; /*0x10275114*/
v2 = a1 + 16; /*0x10275125*/
a1[13] = dword_107981EC + a1[9]; /*0x10275128*/
v6 = a1 + 16; /*0x1027512b*/
for ( i = 2; i != 0; --i ) /*0x1027512f*/
{
sub_1021D010(a1: v2, a2: 0); /*0x10275139*/
sub_1027DC10(a1: v2, a2: 0); /*0x1027514a*/
v2 += 4; /*0x10275156*/
}
v7 = 0; /*0x10275170*/
v8 = 4096; /*0x10275174*/
v9 = 0; /*0x1027517b*/
v10 = 0x8000; /*0x10275180*/
v11 = 9; /*0x10275185*/
v12 = 0x8000; /*0x1027518c*/
v13 = 0; /*0x10275191*/
v14 = 2300; /*0x10275196*/
v15 = 0x4000; /*0x1027519d*/
v16 = 256; /*0x102751a4*/
v17 = 0; /*0x102751ab*/
sub_10274FC0(a1: &v7); /*0x102751b0*/
sub_101AC530((int)a1); /*0x102751b6*/
sub_101AC530(a1: (int)(a1 + 4)); /*0x102751bc*/
v3 = (int)v6; /*0x102751c1*/
for ( j = 2; j != 0; --j ) /*0x102751c8*/
{
result = sub_101AC530(a1: v3); /*0x102751d1*/
v3 += 16; /*0x102751d9*/
}
return result; /*0x102751df*/
}
