// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127620
// address: 0x10127620
// end: 0x101276fc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127620(char a1, int a2)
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

v2 = 112 * (a1 & 3); /*0x10127631*/
v3 = *(_BYTE *)(dword_109D1768 + v2 + 58); /*0x1012763c*/
v4 = v2 + dword_109D1768; /*0x10127640*/
v5 = 0; /*0x10127646*/
v6 = 0; /*0x10127654*/
if ( ((v3 & 0x40) != 0) != -1 )
{
v7 = (a1 & 3) + 4; /*0x10127664*/
v11 = *(_BYTE *)(v4 + 59) & 0x7C | 1; /*0x1012766a*/
for ( i = v7; ; v7 = i )
{
v12[v5] = -14; /*0x10127680*/
v12[v5 + 1] = v6 + v7; /*0x10127687*/
v8 = v5 + 1; /*0x1012768f*/
v12[v8 + 1] = v11; /*0x10127690*/
v8 += 2; /*0x10127695*/
v12[v8++] = 65; /*0x10127696*/
v12[v8++] = 8; /*0x1012769c*/
v12[v8++] = 0; /*0x101276a2*/
v12[v8++] = 8; /*0x101276a8*/
v12[v8] = 0; /*0x101276ae*/
v9 = v8 + 1; /*0x101276b5*/
if ( a2 != 0 )
v12[v9] = a2 == 1 ? -96 : (a2 - 2) | 0xC0;
else
v12[v9] = 0x80; /*0x101276d3*/
v5 = v9 + 1; /*0x101276d8*/
if ( ++v6 >= (unsigned int)((v3 & 0x40) != 0) + 1 ) /*0x101276dc*/
break; /*0x101276dc*/
}
}
return sub_100FDFA0(a1: (int)v12, a2: v5); /*0x101276f0*/
}
