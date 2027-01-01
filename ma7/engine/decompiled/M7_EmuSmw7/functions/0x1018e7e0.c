// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E7E0
// address: 0x1018e7e0
// end: 0x1018e8a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E7E0(char a1, int a2)
{
int v2; // edx
char v3; // bl
int v4; // esi
unsigned int v5; // eax
int v6; // edx
char v7; // cl
unsigned int v8; // eax
unsigned int v9; // eax
char v11; // [esp+Fh] [ebp-15h]
_BYTE v12[20]; // [esp+10h] [ebp-14h] BYREF
char i; // [esp+28h] [ebp+4h]

v2 = 112 * (a1 & 3); /*0x1018e7e9*/
v3 = *(_BYTE *)(dword_10A119D0 + v2 + 58); /*0x1018e7f7*/
v4 = v2 + dword_10A119D0; /*0x1018e7fb*/
v5 = 0; /*0x1018e7fd*/
v6 = 0; /*0x1018e80b*/
if ( ((v3 & 0x40) != 0) != -1 )
{
v7 = (a1 & 3) + 4; /*0x1018e817*/
v11 = *(_BYTE *)(v4 + 59) & 0x7C | 1; /*0x1018e81d*/
for ( i = v7; ; v7 = i )
{
v12[v5] = -14; /*0x1018e830*/
v12[v5 + 1] = v6 + v7; /*0x1018e837*/
v8 = v5 + 1; /*0x1018e83f*/
v12[v8 + 1] = v11; /*0x1018e840*/
v8 += 2; /*0x1018e845*/
v12[v8++] = 65; /*0x1018e846*/
v12[v8++] = 8; /*0x1018e84c*/
v12[v8++] = 0; /*0x1018e852*/
v12[v8++] = 8; /*0x1018e858*/
v12[v8] = 0; /*0x1018e85e*/
v9 = v8 + 1; /*0x1018e865*/
if ( a2 != 0 )
v12[v9] = a2 == 1 ? -96 : (a2 - 2) | 0xC0;
else
v12[v9] = 0x80; /*0x1018e883*/
v5 = v9 + 1; /*0x1018e888*/
if ( ++v6 >= (unsigned int)((v3 & 0x40) != 0) + 1 ) /*0x1018e88c*/
break; /*0x1018e88c*/
}
}
return sub_10165180(a1: (int)v12, a2: v5); /*0x1018e89c*/
}
