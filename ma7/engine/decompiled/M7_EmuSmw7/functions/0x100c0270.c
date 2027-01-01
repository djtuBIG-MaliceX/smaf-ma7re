// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0270
// address: 0x100c0270
// end: 0x100c034c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C0270(char a1, int a2)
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

v2 = 112 * (a1 & 3); /*0x100c0281*/
v3 = *(_BYTE *)(dword_10991500 + v2 + 58); /*0x100c028c*/
v4 = v2 + dword_10991500; /*0x100c0290*/
v5 = 0; /*0x100c0296*/
v6 = 0; /*0x100c02a4*/
if ( ((v3 & 0x40) != 0) != -1 )
{
v7 = (a1 & 3) + 4; /*0x100c02b4*/
v11 = *(_BYTE *)(v4 + 59) & 0x7C | 1; /*0x100c02ba*/
for ( i = v7; ; v7 = i )
{
v12[v5] = -14; /*0x100c02d0*/
v12[v5 + 1] = v6 + v7; /*0x100c02d7*/
v8 = v5 + 1; /*0x100c02df*/
v12[v8 + 1] = v11; /*0x100c02e0*/
v8 += 2; /*0x100c02e5*/
v12[v8++] = 65; /*0x100c02e6*/
v12[v8++] = 8; /*0x100c02ec*/
v12[v8++] = 0; /*0x100c02f2*/
v12[v8++] = 8; /*0x100c02f8*/
v12[v8] = 0; /*0x100c02fe*/
v9 = v8 + 1; /*0x100c0305*/
if ( a2 != 0 )
v12[v9] = a2 == 1 ? -96 : (a2 - 2) | 0xC0;
else
v12[v9] = 0x80; /*0x100c0323*/
v5 = v9 + 1; /*0x100c0328*/
if ( ++v6 >= (unsigned int)((v3 & 0x40) != 0) + 1 ) /*0x100c032c*/
break; /*0x100c032c*/
}
}
return sub_10096D00(a1: (int)v12, a2: v5); /*0x100c0340*/
}
