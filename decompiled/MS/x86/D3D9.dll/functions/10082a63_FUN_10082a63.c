/*
 * FUN_10082a63 at 10082a63
 * undefined __thiscall FUN_10082a63(void * this, undefined4 param_1)
 * Address ranges: 10082a63-10082aa8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10082a63(void *this,undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  
  iVar2 = FUN_1007839f((int)this);
  iVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if (((char)iVar2 == '\0') &&
     (((cVar1 = FUN_10078347(extraout_ECX), cVar1 == '\0' ||
       (iVar3 = extraout_ECX_00, uVar4 = extraout_EDX_00, *(int *)((int)this + 0x28) != 0)) &&
      (cVar1 = FUN_1003a029(*(int *)((int)this + 0x34)), iVar3 = extraout_ECX_01,
      uVar4 = extraout_EDX_01, cVar1 == '\0')))) {
    FUN_10084b47(param_1);
    return;
  }
  FUN_10084a61(this,uVar4,iVar3,(char)param_1);
  return;
}

