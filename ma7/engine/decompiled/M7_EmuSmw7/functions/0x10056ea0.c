// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10056EA0
// address: 0x10056ea0
// end: 0x10056fb6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10056EA0(unsigned int a1, unsigned int a2, int a3)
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

v3 = a2; /*0x10056eaa*/
v4 = (_DWORD *)(dword_107EB9B0 + 112 * a1); /*0x10056eb5*/
v5 = v4[2] - a3; /*0x10056ebe*/
v6 = v4[3]; /*0x10056ec0*/
result = 0; /*0x10056ec3*/
if ( v6 != 0 ) /*0x10056ec7*/
{
if ( v6 >= a2 ) /*0x10056ecb*/
{
sub_10024E60(a1, a2: v4[13], a3: a2); /*0x10056f38*/
v4[3] -= a2; /*0x10056f46*/
return a2; /*0x10056f4e*/
}
sub_10024E60(a1, a2: v4[13], a3: v4[3]); /*0x10056ed3*/
result = v4[3]; /*0x10056ed8*/
v3 = a2 - result; /*0x10056ede*/
v4[3] = 0; /*0x10056ee0*/
}
for ( ; v3 != 0; v3 -= v5 ) /*0x10056ee9*/
{
v8 = v4[5]; /*0x10056ef4*/
v9 = result + a3; /*0x10056ef7*/
if ( v8 <= result + a3 ) /*0x10056efc*/
break; /*0x10056efc*/
if ( v3 < v5 || v8 <= v5 + v9 ) /*0x10056f0f*/
{
if ( v3 >= v4[5] - v9 ) /*0x10056f56*/
{
sub_10024E60(a1, a2: v9 + v4[13], a3: v4[5] - v9); /*0x10056f9d*/
v11 = v4[5]; /*0x10056fa2*/
v4[3] = 0; /*0x10056fa8*/
return v11; /*0x10056faf*/
}
else
{
sub_10024E60(a1, a2: v9 + v4[13], a3: v3); /*0x10056f64*/
v10 = v4[5] - v9; /*0x10056f6c*/
if ( v5 <= v10 ) /*0x10056f73*/
v4[3] = v5 - v3; /*0x10056f85*/
else
v4[3] = v10 - v3; /*0x10056f78*/
return v3 + v9; /*0x10056f7f*/
}
}
sub_10024E60(a1, a2: v9 + v4[13], a3: v5); /*0x10056f1d*/
result = v5 + v9; /*0x10056f22*/
}
return result; /*0x10056f2d*/
}
