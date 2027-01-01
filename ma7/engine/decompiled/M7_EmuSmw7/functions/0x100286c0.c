// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100286C0
// address: 0x100286c0
// end: 0x1002883d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100286C0(int a1, int a2, unsigned int a3)
{
int result; // eax
unsigned int v4; // esi
int v5; // [esp+4h] [ebp-2Ch] BYREF
int v6; // [esp+8h] [ebp-28h] BYREF
_DWORD v7[9]; // [esp+Ch] [ebp-24h] BYREF

if ( dword_107CF94C != a1 || dword_107CF950 != a2 ) /*0x100286da*/
return -2; /*0x100286dc*/
if ( dword_107CF958 != 3 ) /*0x100286ec*/
return -8; /*0x100286ee*/
v4 = a3; /*0x100286fd*/
if ( a3 > dword_107CF988 ) /*0x10028703*/
return -2; /*0x10028705*/
v7[0] = dword_107CF99C; /*0x10028720*/
v7[1] = dword_107CF9A0; /*0x1002872a*/
v7[3] = dword_107CF98C; /*0x10028733*/
v7[4] = dword_107CF9AC; /*0x1002873d*/
v7[2] = dword_107CF9A4; /*0x10028746*/
v7[6] = dword_107CF9B4; /*0x10028750*/
v7[7] = dword_107CF9B8; /*0x10028754*/
v7[5] = dword_107CF9B0; /*0x10028763*/
v7[8] = dword_107CF9BC; /*0x10028777*/
result = sub_1005B930(a1: dword_107CF95C, a2: dword_107CF960, a3: v7, a4: a3, a5: &a1, a6: &v5); /*0x10028783*/
if ( result >= 0 ) /*0x1002878d*/
{
result = sub_1005B9B0(a1: dword_107CF95C, a2: dword_107CF960, a3: v7, a4: a1, a5: &v6); /*0x100287b0*/
if ( result >= 0 ) /*0x100287ba*/
{
result = MaSound_Seek(); /*0x100287d3*/
if ( result >= 0 ) /*0x100287dd*/
{
dword_107CF980 = v4 + v6 + v5; /*0x100287f3*/
dword_107CF984 = 0; /*0x100287f8*/
if ( dword_107CF97C != 0 ) /*0x10028802*/
MaSound_Control(); /*0x1002882e*/
return 0; /*0x10028836*/
}
}
}
return result; /*0x100286e1*/
}
