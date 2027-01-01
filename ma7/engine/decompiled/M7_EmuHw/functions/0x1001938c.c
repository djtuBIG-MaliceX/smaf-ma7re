// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001938C
// address: 0x1001938c
// end: 0x10019622
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__thiscall sub_1001938C(int *this, int *a2, int **a3)
{
int v3; // edi
int *v4; // edx
int *result; // eax
int *v6; // ebp
int *v7; // ebx
int v8; // esi
unsigned int v9; // ebx
int v10; // esi
int v11; // ebp
int v12; // ebp
int v13; // ebp
int v14; // ebp
int v15; // ebp
int v16; // ebp
int *v17; // [esp+8h] [ebp-2Ch]
int *v18; // [esp+Ch] [ebp-28h]
int *v19; // [esp+10h] [ebp-24h]
int *v20; // [esp+14h] [ebp-20h]
int *v21; // [esp+18h] [ebp-1Ch]
int *v22; // [esp+1Ch] [ebp-18h]

v3 = *(_DWORD *)(*this + 3933528); /*0x10019399*/
if ( a3 != nullptr ) /*0x100193a1*/
{
v4 = *a3; /*0x100193ab*/
result = a3[1]; /*0x100193ad*/
v20 = a3[5]; /*0x100193b6*/
v6 = a3[7]; /*0x100193ba*/
v21 = a3[6]; /*0x100193bd*/
v22 = a3[8]; /*0x100193c4*/
v7 = a3[11]; /*0x100193c8*/
v19 = a3[12]; /*0x100193ce*/
if ( a2 == nullptr ) /*0x100193d8*/
return result; /*0x100193d8*/
}
else
{
result = a2; /*0x100195f1*/
if ( a2 == nullptr ) /*0x100195f7*/
return result; /*0x100195f7*/
v4 = nullptr; /*0x100195fd*/
result = nullptr; /*0x100195ff*/
v20 = nullptr; /*0x10019603*/
v21 = nullptr; /*0x10019609*/
v6 = nullptr; /*0x1001960d*/
v7 = nullptr; /*0x10019611*/
v22 = nullptr; /*0x10019613*/
v19 = nullptr; /*0x10019619*/
}
v17 = v7; /*0x100193de*/
v18 = v6; /*0x100193e2*/
v8 = *(this + 52449); /*0x100193ef*/
v9 = 0; /*0x100193f5*/
do /*0x1001953a*/
{
v10 = 2 * v8; /*0x100193fc*/
++v9; /*0x100193fe*/
if ( v4 != nullptr ) /*0x10019403*/
*(int *)((char *)this + 2 * v10 + 129888) = *v4++; /*0x1001940b*/
else
*(int *)((char *)this + 2 * v10 + 129888) = 0; /*0x100195e1*/
if ( result != nullptr ) /*0x10019417*/
*(this + *(this + 52449) + 34968) = *result++; /*0x10019425*/
else
*(this + *(this + 52449) + 34968) = 0; /*0x100195d1*/
if ( v3 != 0 ) /*0x10019435*/
{
if ( v20 != nullptr ) /*0x10019441*/
{
v11 = *v20++; /*0x1001944f*/
*(this + *(this + 52449) + 37464) = v11; /*0x10019458*/
}
else
{
*(this + *(this + 52449) + 37464) = 0; /*0x100195bb*/
}
if ( v21 != nullptr ) /*0x10019465*/
{
v12 = *v21++; /*0x10019473*/
*(this + *(this + 52449) + 39960) = v12; /*0x1001947c*/
}
else
{
*(this + *(this + 52449) + 39960) = 0; /*0x100195a5*/
}
if ( v18 != nullptr ) /*0x10019489*/
{
v13 = *v18++; /*0x10019497*/
*(this + *(this + 52449) + 42456) = v13; /*0x100194a0*/
}
else
{
*(this + *(this + 52449) + 42456) = 0; /*0x1001958f*/
}
if ( v22 != nullptr ) /*0x100194ad*/
{
v14 = *v22++; /*0x100194bb*/
*(this + *(this + 52449) + 44952) = v14; /*0x100194c4*/
}
else
{
*(this + *(this + 52449) + 44952) = 0; /*0x10019579*/
}
if ( v17 != nullptr ) /*0x100194d1*/
{
v15 = *v17++; /*0x100194df*/
*(this + *(this + 52449) + 47448) = v15; /*0x100194e8*/
}
else
{
*(this + *(this + 52449) + 47448) = 0; /*0x10019563*/
}
if ( v19 != nullptr ) /*0x100194f5*/
{
v16 = *v19++; /*0x100194ff*/
*(this + *(this + 52449) + 49944) = v16; /*0x10019508*/
}
else
{
*(this + *(this + 52449) + 49944) = 0; /*0x10019550*/
}
}
v8 = *(this + 52449) + 1; /*0x10019515*/
if ( *(this + 52449) == 2495 ) /*0x1001951e*/
{
*(this + 52449) = 0; /*0x10019520*/
v8 = 0; /*0x1001952a*/
}
else
{
*(this + 52449) = v8; /*0x1001952e*/
}
}
while ( v9 < (unsigned int)a2 ); /*0x1001953a*/
return result; /*0x10019540*/
}
