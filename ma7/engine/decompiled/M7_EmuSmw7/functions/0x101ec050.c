// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EC050
// address: 0x101ec050
// end: 0x101ec19e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EC050(int *a1)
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

if ( a1 == nullptr ) /*0x101ec057*/
return -2; /*0x101ec057*/
v2 = a1[1]; /*0x101ec060*/
if ( v2 == 0 ) /*0x101ec065*/
return -2; /*0x101ec059*/
if ( *(_BYTE *)(v2 + 8) != 2 ) /*0x101ec06b*/
return -1; /*0x101ec06d*/
v3 = (_DWORD *)(v2 + 7348); /*0x101ec083*/
for ( i = 62; i != 0; --i ) /*0x101ec089*/
{
*((_BYTE *)v3 - 8) = -1; /*0x101ec0a0*/
*(v3 - 1) = 0; /*0x101ec0a3*/
*v3 = 0; /*0x101ec0aa*/
v3 += 4; /*0x101ec0b0*/
}
v5 = (_BYTE *)(v2 + 8332); /*0x101ec0b6*/
for ( j = 32; j != 0; --j ) /*0x101ec0b8*/
{
*v5 = -1; /*0x101ec0c0*/
v5 += 3; /*0x101ec0c2*/
}
for ( k = 0; k < 0x10; ++k ) /*0x101ec0c8*/
{
*(_BYTE *)(v2 + 2 * k + 8428) = -1; /*0x101ec0d0*/
*(_BYTE *)(v2 + 2 * k + 8429) = -1; /*0x101ec0d7*/
}
memset((void *)(v2 + 8460), 0, 0x80u); /*0x101ec0ed*/
switch ( *(_DWORD *)(v2 + 3116) )
{
case 1:
case 2:
if ( *(_DWORD *)(a1[1] + 3116) == 2 ) /*0x101ec119*/
{
sub_102501E0(); /*0x101ec11b*/
sub_101EA070((int)a1); /*0x101ec121*/
}
v8 = sub_101EA5D0((int)a1); /*0x101ec12a*/
result = v8 >= 0 ? 0 : v8;
break; /*0x101ec140*/
case 3:
case 5:
case 7:
result = sub_101EB5D0(a1); /*0x101ec143*/
if ( result >= 0 ) /*0x101ec14a*/
{
v9 = a1[1]; /*0x101ec14c*/
v10 = *(_BYTE *)(v9 + 7282); /*0x101ec14f*/
if ( v10 != 16 ) /*0x101ec157*/
{
sub_101C1AB0((int)a1, a2: v10); /*0x101ec15e*/
sub_101C1B40((int)a1, a2: *(unsigned __int8 **)(v9 + 3088), a3: *(_DWORD *)(v9 + 3092)); /*0x101ec172*/
sub_101C1D10((int)a1, a2: 0xFFu, a3: *(unsigned __int8 **)(v9 + 3080), a4: *(_DWORD *)(v9 + 3084)); /*0x101ec187*/
}
result = 0; /*0x101ec192*/
}
break; /*0x101ec195*/
default:
result = -1; /*0x101ec196*/
break; /*0x101ec196*/
}
return result; /*0x101ec05e*/
}
