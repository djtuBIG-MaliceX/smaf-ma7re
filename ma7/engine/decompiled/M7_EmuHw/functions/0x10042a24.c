// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10042A24
// address: 0x10042a24
// end: 0x10042a5a
// pseudocode: provider-specific Hex-Rays C (not original source)

BOOL sub_10042A24()
{
unsigned __int64 v0; // rax
int v1; // ecx
unsigned __int64 v2; // rax
int v3; // edi
unsigned __int64 v4; // rax

v0 = __rdtsc(); /*0x10042a27*/
v1 = v0; /*0x10042a2d*/
v2 = __rdtsc(); /*0x10042a2f*/
v3 = v2; /*0x10042a33*/
v4 = __rdtsc(); /*0x10042a35*/
return (int)(4 * (v3 - v1) + ((unsigned int)(v3 - v1) >> 2)) >= (int)v4 - v3; /*0x10042a57*/
}
