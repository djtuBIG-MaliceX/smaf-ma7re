// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FindHandler@@YAXPAUEHExceptionRecord@@PAUEHRegistrationNode@@PAU_CONTEXT@@PAXPBU_s_FuncInfo@@EH1@Z
// address: 0x1003b07d
// end: 0x1003b281
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl FindHandler(
EHExceptionRecord *a1,
EHRegistrationNode *a2,
EHRegistrationNode *a3,
_CONTEXT *a4,
_s_FuncInfo *a5,
char a6,
_s_FuncInfo *a7,
EHRegistrationNode *a8)
{
__ehstate_t state; // eax
EHExceptionRecord *v9; // ebx
unsigned int magicNumber; // eax
EHExceptionRecord *v11; // esi
unsigned int v12; // eax
unsigned int v13; // eax
int v14; // esi
const _s_TryBlockMapEntry *v15; // eax
char *pHandlerArray; // esi
CatchableTypeArray *pCatchableTypeArray; // ecx
int *arrayOfCatchableTypes; // edx
int nCatchableTypes; // ecx
int *p_tryLow; // edi
int v21; // [esp+0h] [ebp-24h]
unsigned int v22; // [esp+4h] [ebp-20h] BYREF
int v23; // [esp+8h] [ebp-1Ch]
int nCatches; // [esp+Ch] [ebp-18h]
int v25; // [esp+10h] [ebp-14h]
int *v26; // [esp+14h] [ebp-10h]
unsigned int v27; // [esp+18h] [ebp-Ch] BYREF
_s_TryBlockMapEntry *v28; // [esp+1Ch] [ebp-8h]
char v29; // [esp+23h] [ebp-1h]

state = a2->state; /*0x1003b086*/
v29 = 0; /*0x1003b08c*/
v23 = state; /*0x1003b090*/
if ( state < -1 || state >= a5->maxState ) /*0x1003b09b*/
sub_1003B667(); /*0x1003b09d*/
v9 = a1; /*0x1003b0a3*/
if ( a1->ExceptionCode != -529697949 ) /*0x1003b0ae*/
goto LABEL_41; /*0x1003b0ae*/
if ( a1->NumberParameters == 3 ) /*0x1003b0bd*/
{
magicNumber = a1->params.magicNumber; /*0x1003b0c3*/
if ( (magicNumber == 429065504 || magicNumber == 429065505) && a1->params.pThrowInfo == nullptr ) /*0x1003b0d5*/
{
if ( *(_DWORD *)(_getptd() + 124) == 0 ) /*0x1003b0e0*/
return; /*0x1003b0e0*/
v11 = *(EHExceptionRecord **)(_getptd() + 124); /*0x1003b0eb*/
a1 = v11; /*0x1003b0ee*/
a3 = *(EHRegistrationNode **)(_getptd() + 128); /*0x1003b0ff*/
v29 = 1; /*0x1003b102*/
if ( _ValidateRead(lp: v11, ucb: 1u) == 0 ) /*0x1003b10f*/
sub_1003B667(); /*0x1003b111*/
if ( v11->ExceptionCode != -529697949 ) /*0x1003b11c*/
{
v9 = v11; /*0x1003b253*/
LABEL_41:
if ( a6 != 0 ) /*0x1003b25a*/
terminate(); /*0x1003b27c*/
FindHandlerForForeignException(a1: v9, a2, a3, a4, a5, a6: v23, a7, a8); /*0x1003b272*/
return; /*0x1003b27a*/
}
if ( v11->NumberParameters == 3 ) /*0x1003b129*/
{
v12 = v11->params.magicNumber; /*0x1003b12b*/
if ( (v12 == 429065504 || v12 == 429065505) && v11->params.pThrowInfo == nullptr ) /*0x1003b140*/
sub_1003B667(); /*0x1003b142*/
}
v9 = v11; /*0x1003b147*/
}
}
if ( v9->ExceptionCode != -529697949 ) /*0x1003b150*/
goto LABEL_41; /*0x1003b150*/
if ( v9->NumberParameters != 3 ) /*0x1003b15a*/
goto LABEL_41; /*0x1003b15a*/
v13 = v9->params.magicNumber; /*0x1003b160*/
if ( v13 != 429065504 && v13 != 429065505 ) /*0x1003b16c*/
goto LABEL_41; /*0x1003b16c*/
v14 = v23; /*0x1003b172*/
v15 = _GetRangeOfTrysToCheck(a1: a5, a2: (int)a7, a3: v23, a4: &v27, a5: &v22); /*0x1003b184*/
v28 = (_s_TryBlockMapEntry *)v15; /*0x1003b192*/
if ( v27 < v22 ) /*0x1003b195*/
{
while ( 1 ) /*0x1003b1a0*/
{
if ( v15->tryLow <= v14 && v14 <= v15->tryHigh ) /*0x1003b1ab*/
{
pHandlerArray = (char *)v15->pHandlerArray; /*0x1003b1b2*/
nCatches = v15->nCatches; /*0x1003b1b5*/
if ( nCatches > 0 ) /*0x1003b1b8*/
{
while ( 1 ) /*0x1003b1bd*/
{
pCatchableTypeArray = v9->params.pThrowInfo->pCatchableTypeArray; /*0x1003b1bd*/
arrayOfCatchableTypes = (int *)pCatchableTypeArray->arrayOfCatchableTypes; /*0x1003b1c0*/
nCatchableTypes = pCatchableTypeArray->nCatchableTypes; /*0x1003b1c3*/
v26 = arrayOfCatchableTypes; /*0x1003b1c7*/
v25 = nCatchableTypes; /*0x1003b1ca*/
if ( nCatchableTypes > 0 ) /*0x1003b1cd*/
break; /*0x1003b1cd*/
LABEL_33:
--nCatches; /*0x1003b1f3*/
pHandlerArray += 16; /*0x1003b1f6*/
if ( nCatches <= 0 ) /*0x1003b1fd*/
goto LABEL_36; /*0x1003b1fd*/
}
while ( 1 ) /*0x1003b1d7*/
{
v21 = *v26; /*0x1003b1d7*/
if ( TypeMatch(a1: *v26, a2: (int)pHandlerArray, a3: (const _s_HandlerType *)v9->params.pThrowInfo) ) /*0x1003b1da*/
break; /*0x1003b1e2*/
--v25; /*0x1003b1e4*/
++v26; /*0x1003b1e7*/
if ( v25 <= 0 ) /*0x1003b1ee*/
{
v15 = v28; /*0x1003b1f0*/
goto LABEL_33; /*0x1003b1f0*/
}
}
p_tryLow = &v28->tryLow; /*0x1003b204*/
CatchIt( /*0x1003b21c*/
a1: v21,
a2: pHandlerArray,
a3: &v28->tryLow,
a4: (int)a2,
ExceptionRecord: v9,
a6: (_CONTEXT *)a3,
a7: a4,
a8: a5,
a9: a7,
TargetFrame: (_s_HandlerType *)a8);
v9 = a1; /*0x1003b221*/
v15 = (const _s_TryBlockMapEntry *)p_tryLow; /*0x1003b227*/
}
}
LABEL_36:
++v27; /*0x1003b229*/
v28 = (_s_TryBlockMapEntry *)++v15; /*0x1003b235*/
if ( v27 >= v22 ) /*0x1003b238*/
break; /*0x1003b238*/
v14 = v23; /*0x1003b19d*/
}
}
if ( a6 != 0 ) /*0x1003b242*/
__DestructExceptionObject(a1: (int)v9); /*0x1003b247*/
}
