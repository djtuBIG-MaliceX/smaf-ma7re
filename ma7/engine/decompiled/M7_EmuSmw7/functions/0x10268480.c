// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268480
// address: 0x10268480
// end: 0x10268502
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10268480(unsigned int a1)
{
int result; // eax
int v2; // edi
unsigned int v3; // esi
unsigned __int8 v4; // dl
int v5; // ecx

result = 0; /*0x10268488*/
v2 = 0; /*0x1026848a*/
if ( a1 != 0 ) /*0x1026848e*/
{
v3 = dword_107951F8; /*0x10268496*/
while ( v3 < dword_107951FC ) /*0x102684a6*/
{
v4 = *(_BYTE *)(dword_107951F4 + v3); /*0x102684a8*/
v5 = 10; /*0x102684ae*/
if ( v4 >= 0x30u && v4 <= 0x39u ) /*0x102684b8*/
{
v5 = v4 - 48; /*0x102684c3*/
dword_107951F8 = ++v3; /*0x102684c8*/
++dword_10795D08; /*0x102684ce*/
}
if ( v2 != 0 ) /*0x102684d6*/
{
if ( v5 == 10 ) /*0x102684e4*/
return result; /*0x102684e4*/
result = v5 + 10 * result; /*0x102684e9*/
}
else
{
if ( v5 == 10 ) /*0x102684db*/
return -1; /*0x102684db*/
result = v5; /*0x102684dd*/
}
if ( ++v2 >= a1 ) /*0x102684ef*/
return result; /*0x102684ef*/
}
if ( v2 != 0 ) /*0x102684f8*/
return result; /*0x102684f8*/
return -1; /*0x102684fa*/
}
return result; /*0x102684f1*/
}
