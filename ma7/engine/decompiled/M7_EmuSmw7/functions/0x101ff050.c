// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FF050
// address: 0x101ff050
// end: 0x101ff12c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FF050(char a1, int a2)
{
int v2; // edx
char v3; // bl
int v4; // esi
unsigned int v5; // eax
int v6; // edx
char v7; // cl
unsigned int v8; // eax
unsigned int v9; // eax
char v11; // [esp+Fh] [ebp-19h]
_BYTE v12[20]; // [esp+10h] [ebp-18h] BYREF
char i; // [esp+2Ch] [ebp+4h]

v2 = 112 * (a1 & 3); /*0x101ff061*/
v3 = *(_BYTE *)(dword_10A6C2F0 + v2 + 58); /*0x101ff06c*/
v4 = v2 + dword_10A6C2F0; /*0x101ff070*/
v5 = 0; /*0x101ff076*/
v6 = 0; /*0x101ff084*/
if ( ((v3 & 0x40) != 0) != -1 )
{
v7 = (a1 & 3) + 4; /*0x101ff094*/
v11 = *(_BYTE *)(v4 + 59) & 0x7C | 1; /*0x101ff09a*/
for ( i = v7; ; v7 = i )
{
v12[v5] = -14; /*0x101ff0b0*/
v12[v5 + 1] = v6 + v7; /*0x101ff0b7*/
v8 = v5 + 1; /*0x101ff0bf*/
v12[v8 + 1] = v11; /*0x101ff0c0*/
v8 += 2; /*0x101ff0c5*/
v12[v8++] = 65; /*0x101ff0c6*/
v12[v8++] = 8; /*0x101ff0cc*/
v12[v8++] = 0; /*0x101ff0d2*/
v12[v8++] = 8; /*0x101ff0d8*/
v12[v8] = 0; /*0x101ff0de*/
v9 = v8 + 1; /*0x101ff0e5*/
if ( a2 != 0 )
v12[v9] = a2 == 1 ? -96 : (a2 - 2) | 0xC0;
else
v12[v9] = 0x80; /*0x101ff103*/
v5 = v9 + 1; /*0x101ff108*/
if ( ++v6 >= (unsigned int)((v3 & 0x40) != 0) + 1 ) /*0x101ff10c*/
break; /*0x101ff10c*/
}
}
return sub_101CC8D0(a1: (int)v12, a2: v5); /*0x101ff120*/
}
