// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100584C0
// address: 0x100584c0
// end: 0x10058583
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100584C0(char a1, int a2)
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

v2 = 112 * (a1 & 3); /*0x100584c9*/
v3 = *(_BYTE *)(dword_107EB9B0 + v2 + 58); /*0x100584d7*/
v4 = v2 + dword_107EB9B0; /*0x100584db*/
v5 = 0; /*0x100584dd*/
v6 = 0; /*0x100584eb*/
if ( ((v3 & 0x40) != 0) != -1 )
{
v7 = (a1 & 3) + 4; /*0x100584f7*/
v11 = *(_BYTE *)(v4 + 59) & 0x7C | 1; /*0x100584fd*/
for ( i = v7; ; v7 = i )
{
v12[v5] = -14; /*0x10058510*/
v12[v5 + 1] = v6 + v7; /*0x10058517*/
v8 = v5 + 1; /*0x1005851f*/
v12[v8 + 1] = v11; /*0x10058520*/
v8 += 2; /*0x10058525*/
v12[v8++] = 65; /*0x10058526*/
v12[v8++] = 8; /*0x1005852c*/
v12[v8++] = 0; /*0x10058532*/
v12[v8++] = 8; /*0x10058538*/
v12[v8] = 0; /*0x1005853e*/
v9 = v8 + 1; /*0x10058545*/
if ( a2 != 0 )
v12[v9] = a2 == 1 ? -96 : (a2 - 2) | 0xC0;
else
v12[v9] = 0x80; /*0x10058563*/
v5 = v9 + 1; /*0x10058568*/
if ( ++v6 >= (unsigned int)((v3 & 0x40) != 0) + 1 ) /*0x1005856c*/
break; /*0x1005856c*/
}
}
return sub_10024530(a1: (int)v12, a2: v5); /*0x1005857c*/
}
