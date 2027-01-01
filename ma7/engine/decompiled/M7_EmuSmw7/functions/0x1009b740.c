// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009B740
// address: 0x1009b740
// end: 0x1009b779
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1009B740()
{
unsigned __int16 v1; // ax
unsigned int v2; // eax

if ( dword_10772A90 == 0 ) /*0x1009b747*/
return -1; /*0x1009b749*/
v1 = *(_WORD *)(dword_10772A90 + 4); /*0x1009b74d*/
if ( v1 == 0 ) /*0x1009b754*/
return -1; /*0x1009b756*/
v2 = dword_10771F50 / (unsigned int)v1; /*0x1009b766*/
if ( v2 == 0 ) /*0x1009b76a*/
v2 = 1; /*0x1009b76c*/
dword_10771F60 = v2; /*0x1009b771*/
return 0; /*0x1009b74c*/
}
