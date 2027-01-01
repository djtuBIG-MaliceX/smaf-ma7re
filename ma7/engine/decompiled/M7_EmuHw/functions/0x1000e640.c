// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000E640
// address: 0x1000e640
// end: 0x1000e6cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000E640(_DWORD *this, __int64 a2, int a3)
{
int result; // eax
int v4; // ebx
int v5; // ebp
int v6; // esi

result = a2; /*0x1000e643*/
if ( (unsigned int)a2 < 2 ) /*0x1000e64e*/
{
result = 196 * a2; /*0x1000e665*/
if ( *(this + 49 * (_DWORD)a2 + 8) == 0 && HIDWORD(a2) == 1 ) /*0x1000e672*/
{
v4 = *(_DWORD *)((char *)this + result + 176); /*0x1000e674*/
v5 = *(_DWORD *)((char *)this + result + 180); /*0x1000e67b*/
v6 = *(_DWORD *)((char *)this + result + 184); /*0x1000e682*/
*(_DWORD *)((char *)this + result + 188) = v4; /*0x1000e689*/
*(_DWORD *)((char *)this + result + 192) = v5; /*0x1000e692*/
if ( v4 != 0 && v5 != 0 ) /*0x1000e69d*/
*(_DWORD *)((char *)this + result + 196) = v6; /*0x1000e69f*/
else
*(_DWORD *)((char *)this + result + 196) = 0; /*0x1000e6be*/
}
*(_DWORD *)((char *)this + result + 32) = HIDWORD(a2); /*0x1000e6a6*/
*(_DWORD *)((char *)this + result + 12) = a3; /*0x1000e6ae*/
}
return result; /*0x1000e6b2*/
}
