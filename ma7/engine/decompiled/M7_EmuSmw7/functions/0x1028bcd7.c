// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?GetNextAssoc@CMapPtrToPtr@@QBEXAAPAU__POSITION@@AAPAX1@Z
// address: 0x1028bcd7
// end: 0x1028bd51
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CMapPtrToPtr::GetNextAssoc(CMapPtrToPtr *this, struct __POSITION **a2, void **a3, void **a4)
{
struct __POSITION **v4; // ebx
struct __POSITION *v5; // esi
unsigned int v6; // edx
int v7; // edi
struct __POSITION **i; // eax
struct __POSITION *v9; // edi
unsigned int v10; // ebx
unsigned int v11; // edx
struct __POSITION **v12; // eax

v4 = a2; /*0x1028bcd8*/
v5 = *a2; /*0x1028bcdd*/
if ( *a2 != nullptr ) /*0x1028bce1*/
{
if ( v5 == (struct __POSITION *)-1 ) /*0x1028bce7*/
{
v6 = *((_DWORD *)this + 2); /*0x1028bce9*/
v7 = 0; /*0x1028bcec*/
if ( v6 != 0 ) /*0x1028bcf0*/
{
for ( i = *((struct __POSITION ***)this + 1); ; ++i ) /*0x1028bcf2*/
{
v5 = *i; /*0x1028bcf5*/
if ( *i != nullptr ) /*0x1028bcf9*/
break; /*0x1028bcf9*/
if ( ++v7 >= v6 ) /*0x1028bd01*/
{
*a2 = nullptr; /*0x1028bd03*/
return; /*0x1028bd05*/
}
}
}
}
v9 = *(struct __POSITION **)v5; /*0x1028bd07*/
if ( *(_DWORD *)v5 == 0 ) /*0x1028bd0b*/
{
v10 = *((_DWORD *)this + 2); /*0x1028bd10*/
v11 = (*((_DWORD *)v5 + 1) >> 4) % v10 + 1; /*0x1028bd1a*/
if ( v11 < v10 ) /*0x1028bd1d*/
{
v12 = (struct __POSITION **)(*((_DWORD *)this + 1) + 4 * v11); /*0x1028bd22*/
do /*0x1028bd31*/
{
v9 = *v12; /*0x1028bd25*/
if ( *v12 != nullptr ) /*0x1028bd29*/
break; /*0x1028bd29*/
++v11; /*0x1028bd2b*/
++v12; /*0x1028bd2c*/
}
while ( v11 < v10 ); /*0x1028bd31*/
}
v4 = a2; /*0x1028bd33*/
}
*v4 = v9; /*0x1028bd3b*/
*a3 = *((void **)v5 + 1); /*0x1028bd40*/
*a4 = *((void **)v5 + 2); /*0x1028bd49*/
}
}
