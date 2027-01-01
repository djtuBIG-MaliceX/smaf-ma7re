// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000AA30
// address: 0x1000aa30
// end: 0x1000aafd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000AA30(int a1, int a2, __int16 a3)
{
int result; // eax
int v4; // eax
int v5; // esi
_DWORD v6[6]; // [esp+0h] [ebp-1Ch] BYREF
void *v7; // [esp+18h] [ebp-4h]

if ( a1 == 1 ) /*0x1000aa3f*/
{
v4 = 0; /*0x1000aa53*/
}
else
{
if ( a1 != 13 ) /*0x1000aa44*/
return -2; /*0x1000aa4e*/
v4 = 1; /*0x1000aa4f*/
}
if ( a2 != 1 ) /*0x1000aa5a*/
return -2; /*0x1000aa5c*/
v5 = 40 * v4; /*0x1000aa69*/
if ( byte_10767109[40 * v4] != 1 ) /*0x1000aa73*/
return -1; /*0x1000aa76*/
v6[2] = dword_107670F4[10 * v4]; /*0x1000aa8b*/
v6[3] = dword_107670F8[10 * v4]; /*0x1000aa95*/
v6[4] = sub_1000A8E0; /*0x1000aaa3*/
v6[1] = a1 != 1 ? 0 : 5;
v6[0] = a3 & 0xFFF0; /*0x1000aab5*/
v6[5] = 0; /*0x1000aab9*/
if ( v4 == 1 ) /*0x1000aac1*/
v7 = &unk_10767134; /*0x1000aac3*/
else
v7 = (void *)dword_10767100[10 * v4]; /*0x1000aad3*/
result = sub_100235C0(a1: dword_102957AC[2 * v4], a2: (int)v6); /*0x1000aae4*/
if ( result >= 0 ) /*0x1000aaee*/
byte_10767109[v5] = 2; /*0x1000aaf0*/
return result; /*0x1000aa4b*/
}
