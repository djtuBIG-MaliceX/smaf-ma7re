// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10064E80
// address: 0x10064e80
// end: 0x10064f3d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10064E80(_BYTE *a1, unsigned int a2)
{
int result; // eax

if ( dword_1076CF08 != 1 ) /*0x10064e87*/
return -1; /*0x10064e89*/
result = 0; /*0x10064e91*/
if ( a1 == nullptr || a2 == 0 ) /*0x10064ea1*/
return -2; /*0x10064f37*/
if ( a2 < 4 || *a1 != 72 || a1[1] != 86 || a1[2] != 35 || a1[3] != 75 ) /*0x10064ec5*/
return -5; /*0x10064f31*/
dword_1076CF14 = (int)a1; /*0x10064ec7*/
dword_1076CF1C = a2; /*0x10064ecd*/
dword_1076CF18 = 4; /*0x10064ed3*/
byte_1076CF24 = 1; /*0x10064edd*/
byte_1076CF34 = 89; /*0x10064ee4*/
byte_1076CF29 = 0; /*0x10064eeb*/
byte_1076CF2A = 60; /*0x10064ef0*/
byte_1076CF2B = 2; /*0x10064ef7*/
word_1076CF2E = 0; /*0x10064efe*/
byte_1076CF2C = 0; /*0x10064f04*/
byte_1076CF2D = 0; /*0x10064f09*/
byte_1076CF28 = 4; /*0x10064f0e*/
dword_1076D89C = 0; /*0x10064f15*/
dword_1076D8BC = 0; /*0x10064f1a*/
byte_1076D8A8 = 0; /*0x10064f1f*/
dword_1076D8C4 = 0; /*0x10064f24*/
byte_1076D899 = 1; /*0x10064f29*/
return result; /*0x10064e8c*/
}
