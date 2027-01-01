// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD840
// address: 0x100cd840
// end: 0x100cd89f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CD840(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_10775BE5 >= 0x64u ) /*0x100cd847*/
return -1; /*0x100cd849*/
v2 = (char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10775BE5; /*0x100cd856*/
*(_DWORD *)v2 = 5; /*0x100cd85c*/
*((_DWORD *)v2 + 7) = dword_10775BD8; /*0x100cd869*/
v3 = sub_100CD650(a1: 2u); /*0x100cd86c*/
if ( v3 >= 0x64 ) /*0x100cd876*/
return -1; /*0x100cd89a*/
v2[5] = v3 + (a1 << 7); /*0x100cd886*/
*((_DWORD *)v2 + 2) = 0; /*0x100cd889*/
++byte_10775BE5; /*0x100cd890*/
return 0; /*0x100cd84e*/
}
