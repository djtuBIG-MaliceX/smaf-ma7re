// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000EA14
// address: 0x1000ea14
// end: 0x1000eb4b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_1000EA14(_DWORD *this)
{
int v2; // edx
int result; // eax
int v4; // esi
int *v5; // ebp
int v6; // eax
int v7; // edx
int v8; // edx
int v9; // ecx
int v10; // edx
int v11; // ebx
int v12; // edx
int v13; // edx
int v14; // [esp+0h] [ebp-18h]
int v15; // [esp+4h] [ebp-14h]

v2 = *this; /*0x1000ea1d*/
result = *(_DWORD *)(*this + 3933528); /*0x1000ea1f*/
if ( result == 0 ) /*0x1000ea27*/
{
v4 = *(_DWORD *)(v2 + 3933500); /*0x1000ea2d*/
v5 = *(int **)(v2 + 3933496); /*0x1000ea33*/
if ( v5 != nullptr ) /*0x1000ea3b*/
{
if ( *v5 != 0 ) /*0x1000ea46*/
{
v6 = *(_DWORD *)(*v5 + 4 * v4); /*0x1000ea4c*/
*(this + 17) = v6; /*0x1000ea4f*/
}
else
{
*(this + 17) = 0; /*0x1000eb21*/
v6 = 0; /*0x1000eb28*/
}
v7 = v5[1]; /*0x1000ea52*/
if ( v7 != 0 ) /*0x1000ea57*/
{
v15 = *(_DWORD *)(v7 + 4 * v4); /*0x1000ea60*/
*(this + 18) = v15; /*0x1000ea64*/
}
else
{
*(this + 18) = 0; /*0x1000eb0f*/
v15 = 0; /*0x1000eb18*/
}
v8 = v5[9]; /*0x1000ea67*/
if ( v8 != 0 ) /*0x1000ea6c*/
{
v9 = *(_DWORD *)(v8 + 4 * v4); /*0x1000ea72*/
*(this + 19) = v9; /*0x1000ea75*/
}
else
{
*(this + 19) = 0; /*0x1000eb01*/
v9 = 0; /*0x1000eb08*/
}
v10 = v5[10]; /*0x1000ea78*/
if ( v10 != 0 ) /*0x1000ea7d*/
{
v14 = *(_DWORD *)(v10 + 4 * v4); /*0x1000ea82*/
*(this + 20) = v14; /*0x1000ea85*/
}
else
{
*(this + 20) = 0; /*0x1000eaf3*/
v14 = 0; /*0x1000eafc*/
}
}
else
{
v6 = 0; /*0x1000eb2f*/
v15 = 0; /*0x1000eb33*/
v9 = 0; /*0x1000eb37*/
*(this + 19) = 0; /*0x1000eb3b*/
v14 = 0; /*0x1000eb40*/
*(this + 20) = 0; /*0x1000eb43*/
}
v11 = v9 + (((int)*(this + 48) * (__int64)v6) >> 15); /*0x1000ea98*/
result = *(this + 16); /*0x1000eaac*/
v12 = v14 + (((int)*(this + 49) * (__int64)v15) >> 15); /*0x1000eaaf*/
if ( result != 0 ) /*0x1000eab4*/
{
result = v11; /*0x1000eab6*/
v11 = v14 + (((int)*(this + 49) * (__int64)v15) >> 15); /*0x1000eab8*/
*(this + 17) = v12; /*0x1000eaba*/
v12 = result; /*0x1000eabd*/
*(this + 18) = result; /*0x1000eabf*/
}
else
{
*(this + 18) = v12; /*0x1000eac4*/
*(this + 17) = v11; /*0x1000eac7*/
}
*(this + 21) = v11; /*0x1000eaca*/
*(this + 22) = v12; /*0x1000eacd*/
if ( v5 != nullptr ) /*0x1000ead2*/
{
result = *v5; /*0x1000ead4*/
if ( *v5 != 0 ) /*0x1000ead9*/
*(_DWORD *)(result + 4 * v4) = v11; /*0x1000eadb*/
v13 = v5[1]; /*0x1000eade*/
if ( v13 != 0 ) /*0x1000eae3*/
{
result = *(this + 22); /*0x1000eae5*/
*(_DWORD *)(v13 + 4 * v4) = result; /*0x1000eae8*/
}
}
}
return result; /*0x1000eaeb*/
}
