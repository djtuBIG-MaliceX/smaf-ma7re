// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10059CD0
// address: 0x10059cd0
// end: 0x10059da3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10059CD0(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edx
int v4; // esi
bool v6; // zf

if ( a1 >= 0x16 || a2 > 1 ) /*0x10059ce5*/
return -2; /*0x10059d9c*/
v2 = dword_107EF208; /*0x10059ceb*/
v3 = *(_DWORD *)(dword_107EF208 + 24); /*0x10059cf0*/
v4 = 1 << a1; /*0x10059cf9*/
if ( (v3 & (1 << a1)) != 0 ) /*0x10059cfd*/
return -3; /*0x10059d06*/
if ( a1 == 0 ) /*0x10059d09*/
{
if ( (v3 & 0x1E) != 0 ) /*0x10059d0e*/
return -3; /*0x10059d0e*/
if ( a2 == 1 ) /*0x10059d13*/
{
if ( *(_BYTE *)(dword_107EF208 + 5167) != 0 || *(_BYTE *)(dword_107EF208 + 5168) != 0 ) /*0x10059d27*/
return -3; /*0x10059d27*/
v6 = *(_BYTE *)(dword_107EF208 + 5171) == 0; /*0x10059d2f*/
goto LABEL_18; /*0x10059d31*/
}
LABEL_24:
*(_DWORD *)(dword_107EF208 + 24) = v4 | v3; /*0x10059d92*/
return 0; /*0x10059d9b*/
}
if ( a1 > 4 ) /*0x10059d36*/
{
if ( a1 != 10 && a1 != 19 && a1 != 20 && *(_BYTE *)(dword_107EF208 + 5172) == 1 ) /*0x10059d8c*/
return -3; /*0x10059d8c*/
goto LABEL_24; /*0x10059d8c*/
}
if ( (v3 & 1) != 0 ) /*0x10059d3b*/
return -3; /*0x10059d3b*/
if ( a2 != 1 ) /*0x10059d40*/
goto LABEL_24; /*0x10059d40*/
if ( *(_BYTE *)(dword_107EF208 + 5167) != 0 /*0x10059d5e*/
|| *(_BYTE *)(dword_107EF208 + 5168) != 0
|| *(_BYTE *)(dword_107EF208 + 5171) != 0 )
{
return -3; /*0x10059d5e*/
}
v6 = (v3 & 0x1E) == 0; /*0x10059d60*/
LABEL_18:
if ( !v6 ) /*0x10059d63*/
return -3; /*0x10059d63*/
*(_BYTE *)(dword_107EF208 + 5172) = 1; /*0x10059d68*/
*(_DWORD *)(v2 + 24) = v4 | v3; /*0x10059d6f*/
return 0; /*0x10059d05*/
}
