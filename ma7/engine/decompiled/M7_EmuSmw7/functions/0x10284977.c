// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?FindHandler@@YAXPAUEHExceptionRecord@@PAUEHRegistrationNode@@PAU_CONTEXT@@PAXPBU_s_FuncInfo@@EH1@Z
// address: 0x10284977
// end: 0x10284b7b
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
TryBlockMapEntry *v15; // eax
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
TryBlockMapEntry *v28; // [esp+1Ch] [ebp-8h]
char v29; // [esp+23h] [ebp-1h]

state = a2->state; /*0x10284980*/
v29 = 0; /*0x10284986*/
v23 = state; /*0x1028498a*/
if ( state < -1 || state >= a5->maxState ) /*0x10284995*/
sub_10284F61(); /*0x10284997*/
v9 = a1; /*0x1028499d*/
if ( a1->ExceptionCode != -529697949 ) /*0x102849a8*/
goto LABEL_41; /*0x102849a8*/
if ( a1->NumberParameters == 3 ) /*0x102849b7*/
{
magicNumber = a1->params.magicNumber; /*0x102849bd*/
if ( (magicNumber == 429065504 || magicNumber == 429065505) && a1->params.pThrowInfo == nullptr ) /*0x102849cf*/
{
if ( *(_DWORD *)(_getptd() + 124) == 0 ) /*0x102849da*/
return; /*0x102849da*/
v11 = *(EHExceptionRecord **)(_getptd() + 124); /*0x102849e5*/
a1 = v11; /*0x102849e8*/
a3 = *(EHRegistrationNode **)(_getptd() + 128); /*0x102849f9*/
v29 = 1; /*0x102849fc*/
if ( _ValidateRead(lp: v11, ucb: 1u) == 0 ) /*0x10284a09*/
sub_10284F61(); /*0x10284a0b*/
if ( v11->ExceptionCode != -529697949 ) /*0x10284a16*/
{
v9 = v11; /*0x10284b4d*/
LABEL_41:
if ( a6 != 0 ) /*0x10284b54*/
terminate(); /*0x10284b76*/
FindHandlerForForeignException(a1: v9, a2, a3, a4, a5, a6: v23, a7, a8); /*0x10284b6c*/
return; /*0x10284b74*/
}
if ( v11->NumberParameters == 3 ) /*0x10284a23*/
{
v12 = v11->params.magicNumber; /*0x10284a25*/
if ( (v12 == 429065504 || v12 == 429065505) && v11->params.pThrowInfo == nullptr ) /*0x10284a3a*/
sub_10284F61(); /*0x10284a3c*/
}
v9 = v11; /*0x10284a41*/
}
}
if ( v9->ExceptionCode != -529697949 ) /*0x10284a4a*/
goto LABEL_41; /*0x10284a4a*/
if ( v9->NumberParameters != 3 ) /*0x10284a54*/
goto LABEL_41; /*0x10284a54*/
v13 = v9->params.magicNumber; /*0x10284a5a*/
if ( v13 != 429065504 && v13 != 429065505 ) /*0x10284a66*/
goto LABEL_41; /*0x10284a66*/
v14 = v23; /*0x10284a6c*/
v15 = _GetRangeOfTrysToCheck(a1: a5, a2: (int)a7, a3: v23, a4: &v27, a5: &v22); /*0x10284a7e*/
v28 = v15; /*0x10284a8c*/
if ( v27 < v22 ) /*0x10284a8f*/
{
while ( 1 ) /*0x10284a9a*/
{
if ( v15->tryLow <= v14 && v14 <= v15->tryHigh ) /*0x10284aa5*/
{
pHandlerArray = (char *)v15->pHandlerArray; /*0x10284aac*/
nCatches = v15->nCatches; /*0x10284aaf*/
if ( nCatches > 0 ) /*0x10284ab2*/
{
while ( 1 ) /*0x10284ab7*/
{
pCatchableTypeArray = v9->params.pThrowInfo->pCatchableTypeArray; /*0x10284ab7*/
arrayOfCatchableTypes = (int *)pCatchableTypeArray->arrayOfCatchableTypes; /*0x10284aba*/
nCatchableTypes = pCatchableTypeArray->nCatchableTypes; /*0x10284abd*/
v26 = arrayOfCatchableTypes; /*0x10284ac1*/
v25 = nCatchableTypes; /*0x10284ac4*/
if ( nCatchableTypes > 0 ) /*0x10284ac7*/
break; /*0x10284ac7*/
LABEL_33:
--nCatches; /*0x10284aed*/
pHandlerArray += 16; /*0x10284af0*/
if ( nCatches <= 0 ) /*0x10284af7*/
goto LABEL_36; /*0x10284af7*/
}
while ( 1 ) /*0x10284ad1*/
{
v21 = *v26; /*0x10284ad1*/
if ( TypeMatch(a1: *v26, a2: (int)pHandlerArray, a3: (const _s_HandlerType *)v9->params.pThrowInfo) ) /*0x10284ad4*/
break; /*0x10284adc*/
--v25; /*0x10284ade*/
++v26; /*0x10284ae1*/
if ( v25 <= 0 ) /*0x10284ae8*/
{
v15 = v28; /*0x10284aea*/
goto LABEL_33; /*0x10284aea*/
}
}
p_tryLow = &v28->tryLow; /*0x10284afe*/
CatchIt( /*0x10284b16*/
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
v9 = a1; /*0x10284b1b*/
v15 = (TryBlockMapEntry *)p_tryLow; /*0x10284b21*/
}
}
LABEL_36:
++v27; /*0x10284b23*/
v28 = ++v15; /*0x10284b2f*/
if ( v27 >= v22 ) /*0x10284b32*/
break; /*0x10284b32*/
v14 = v23; /*0x10284a97*/
}
}
if ( a6 != 0 ) /*0x10284b3c*/
__DestructExceptionObject(a1: (int)v9); /*0x10284b41*/
}
