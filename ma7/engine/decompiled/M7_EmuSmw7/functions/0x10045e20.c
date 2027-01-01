// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10045E20
// address: 0x10045e20
// end: 0x10045f6e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10045E20(int *a1)
{
int result; // eax
int v2; // edx
_DWORD *v3; // eax
int i; // ecx
_BYTE *v5; // eax
int j; // ecx
unsigned int k; // eax
int v8; // eax
int v9; // esi
char v10; // al

if ( a1 == nullptr ) /*0x10045e27*/
return -2; /*0x10045e27*/
v2 = a1[1]; /*0x10045e30*/
if ( v2 == 0 ) /*0x10045e35*/
return -2; /*0x10045e29*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x10045e3b*/
return -1; /*0x10045e3d*/
v3 = (_DWORD *)(v2 + 7348); /*0x10045e53*/
for ( i = 62; i != 0; --i ) /*0x10045e59*/
{
*((_BYTE *)v3 - 8) = -1; /*0x10045e70*/
*(v3 - 1) = 0; /*0x10045e73*/
*v3 = 0; /*0x10045e7a*/
v3 += 4; /*0x10045e80*/
}
v5 = (_BYTE *)(v2 + 8332); /*0x10045e86*/
for ( j = 32; j != 0; --j ) /*0x10045e88*/
{
*v5 = -1; /*0x10045e90*/
v5 += 3; /*0x10045e92*/
}
for ( k = 0; k < 0x10; ++k ) /*0x10045e98*/
{
*(_BYTE *)(v2 + 2 * k + 8428) = -1; /*0x10045ea0*/
*(_BYTE *)(v2 + 2 * k + 8429) = -1; /*0x10045ea7*/
}
memset((void *)(v2 + 8460), 0, 0x80u); /*0x10045ebd*/
switch ( *(_DWORD *)(v2 + 3116) )
{
case 1:
case 2:
if ( *(_DWORD *)(a1[1] + 3116) == 2 ) /*0x10045ee9*/
{
sub_102501E0(); /*0x10045eeb*/
sub_10044000((int)a1); /*0x10045ef1*/
}
v8 = sub_10044520((int)a1); /*0x10045efa*/
result = v8 >= 0 ? 0 : v8;
break; /*0x10045f10*/
case 3:
case 5:
case 7:
result = sub_100454E0(a1); /*0x10045f13*/
if ( result >= 0 ) /*0x10045f1a*/
{
v9 = a1[1]; /*0x10045f1c*/
v10 = *(_BYTE *)(v9 + 7282); /*0x10045f1f*/
if ( v10 != 16 ) /*0x10045f27*/
{
sub_10019940((int)a1, a2: v10); /*0x10045f2e*/
sub_100199D0((int)a1, a2: *(unsigned __int8 **)(v9 + 3088), a3: *(_DWORD *)(v9 + 3092)); /*0x10045f42*/
sub_10019BA0((int)a1, a2: 0xFFu, a3: *(unsigned __int8 **)(v9 + 3080), a4: *(_DWORD *)(v9 + 3084)); /*0x10045f57*/
}
result = 0; /*0x10045f62*/
}
break; /*0x10045f65*/
default:
result = -1; /*0x10045f66*/
break; /*0x10045f66*/
}
return result; /*0x10045e2e*/
}
