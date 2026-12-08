/*
 * FUN_100825ab at 100825ab
 * undefined __thiscall FUN_100825ab(void * this, undefined4 param_1)
 * Address ranges: 100825ab-100825f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100825ab(void *this,undefined4 param_1)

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
  
  iVar2 = FUN_10077eb0((int)this);
  iVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if (((char)iVar2 == '\0') &&
     (((cVar1 = FUN_10077e58(extraout_ECX), cVar1 == '\0' ||
       (iVar3 = extraout_ECX_00, uVar4 = extraout_EDX_00, *(int *)((int)this + 0x28) != 0)) &&
      (cVar1 = FUN_1003a5e3(*(int *)((int)this + 0x34)), iVar3 = extraout_ECX_01,
      uVar4 = extraout_EDX_01, cVar1 == '\0')))) {
    FUN_10084758(param_1);
    return;
  }
  FUN_10084665(this,uVar4,iVar3,(char)param_1);
  return;
}

