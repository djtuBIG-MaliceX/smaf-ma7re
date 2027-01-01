// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262DA0
// address: 0x10262da0
// end: 0x10262eb6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10262DA0(unsigned int a1, unsigned int a2, int a3)
{
unsigned int v3; // ebp
_DWORD *v4; // esi
unsigned int v5; // edi
unsigned int v6; // ecx
unsigned int result; // eax
unsigned int v8; // ecx
int v9; // ebx
unsigned int v10; // eax
int v11; // ebx

v3 = a2; /*0x10262daa*/
v4 = (_DWORD *)(dword_10AAC4A8 + 112 * a1); /*0x10262db5*/
v5 = v4[2] - a3; /*0x10262dbe*/
v6 = v4[3]; /*0x10262dc0*/
result = 0; /*0x10262dc3*/
if ( v6 != 0 ) /*0x10262dc7*/
{
if ( v6 >= a2 ) /*0x10262dcb*/
{
sub_1023C340(a1, a2: v4[13], a3: a2); /*0x10262e38*/
v4[3] -= a2; /*0x10262e46*/
return a2; /*0x10262e4e*/
}
sub_1023C340(a1, a2: v4[13], a3: v4[3]); /*0x10262dd3*/
result = v4[3]; /*0x10262dd8*/
v3 = a2 - result; /*0x10262dde*/
v4[3] = 0; /*0x10262de0*/
}
for ( ; v3 != 0; v3 -= v5 ) /*0x10262de9*/
{
v8 = v4[5]; /*0x10262df4*/
v9 = result + a3; /*0x10262df7*/
if ( v8 <= result + a3 ) /*0x10262dfc*/
break; /*0x10262dfc*/
if ( v3 < v5 || v8 <= v5 + v9 ) /*0x10262e0f*/
{
if ( v3 >= v4[5] - v9 ) /*0x10262e56*/
{
sub_1023C340(a1, a2: v9 + v4[13], a3: v4[5] - v9); /*0x10262e9d*/
v11 = v4[5]; /*0x10262ea2*/
v4[3] = 0; /*0x10262ea8*/
return v11; /*0x10262eaf*/
}
else
{
sub_1023C340(a1, a2: v9 + v4[13], a3: v3); /*0x10262e64*/
v10 = v4[5] - v9; /*0x10262e6c*/
if ( v5 <= v10 ) /*0x10262e73*/
v4[3] = v5 - v3; /*0x10262e85*/
else
v4[3] = v10 - v3; /*0x10262e78*/
return v3 + v9; /*0x10262e7f*/
}
}
sub_1023C340(a1, a2: v9 + v4[13], a3: v5); /*0x10262e1d*/
result = v5 + v9; /*0x10262e22*/
}
return result; /*0x10262e2d*/
}
