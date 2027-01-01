// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D8B90
// address: 0x101d8b90
// end: 0x101d8c15
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D8B90@<eax>(_DWORD *a1@<edx>, int a2@<ebx>, int a3, int a4)
{
int result; // eax
_DWORD *v5; // ecx
_DWORD *v6; // edi
_DWORD *v7; // esi
int v8; // ebp

result = 0; /*0x101d8b96*/
if ( a1[129] != 0 ) /*0x101d8b9a*/
{
v5 = (_DWORD *)a1[5837]; /*0x101d8b9d*/
v6 = nullptr; /*0x101d8ba4*/
while ( v5 != nullptr ) /*0x101d8ba8*/
{
if ( a3 <= v5[1] ) /*0x101d8bb7*/
break; /*0x101d8bb7*/
if ( a4 == v5[2] && a2 == v5[3] ) /*0x101d8bc5*/
{
v7 = v5; /*0x101d8bcd*/
if ( (_DWORD *)a1[5838] == v5 ) /*0x101d8bcf*/
a1[5838] = v6; /*0x101d8bd1*/
if ( v6 != nullptr ) /*0x101d8bd9*/
{
*v6 = *v5; /*0x101d8be7*/
v5 = (_DWORD *)*v5; /*0x101d8be9*/
}
else
{
v5 = (_DWORD *)*v5; /*0x101d8bdb*/
a1[5837] = v5; /*0x101d8bdd*/
}
*v7 = a1[5839]; /*0x101d8bf1*/
v8 = a1[129] - 1; /*0x101d8bf9*/
a1[5839] = v7; /*0x101d8bfa*/
a1[129] = v8; /*0x101d8c00*/
++result; /*0x101d8c06*/
}
else
{
v6 = v5; /*0x101d8c09*/
v5 = (_DWORD *)*v5; /*0x101d8c0b*/
}
}
}
return result; /*0x101d8b9c*/
}
