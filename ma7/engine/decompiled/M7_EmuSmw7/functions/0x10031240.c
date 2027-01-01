// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031240
// address: 0x10031240
// end: 0x10031298
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10031240@<eax>(_DWORD *a1@<ecx>, _DWORD *a2@<esi>, int a3)
{
_BYTE *v3; // eax
char v4; // bl
char v5; // dl
int v6; // eax

v3 = (_BYTE *)*a2; /*0x10031240*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x10031247*/
return -1; /*0x10031247*/
if ( v3[3] != 4 ) /*0x1003124d*/
return -1; /*0x1003124d*/
v4 = v3[5]; /*0x1003124f*/
if ( v4 < 0 ) /*0x10031254*/
return -1; /*0x10031254*/
v5 = v3[6]; /*0x10031256*/
if ( v5 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x10031267*/
return -1; /*0x10031293*/
v6 = (unsigned __int8)v4 | ((unsigned __int8)v5 << 7); /*0x10031272*/
a1[3] = v6; /*0x10031276*/
*a1 = 24; /*0x10031279*/
a1[1] = 0; /*0x1003127f*/
a1[2] = 0; /*0x10031282*/
a1[4] = 0; /*0x10031285*/
*(_DWORD *)(a3 + 12) = v6; /*0x1003128c*/
return 0; /*0x10031291*/
}
