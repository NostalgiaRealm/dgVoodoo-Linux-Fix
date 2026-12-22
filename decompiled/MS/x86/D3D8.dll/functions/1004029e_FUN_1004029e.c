/*
 * FUN_1004029e at 1004029e
 * undefined4 __thiscall FUN_1004029e(void * this, char param_1, char param_2, undefined4 * param_3)
 * Address ranges: 1004029e-100402cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004029e(void *this,char param_1,char param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  uVar2 = 0;
  bVar1 = FUN_1002fecb((void *)((int)this + 4),param_1,param_2,param_3);
  if (CONCAT31(extraout_var,bVar1) == 1) {
    uVar2 = 1;
  }
  else if (CONCAT31(extraout_var,bVar1) == 2) {
    uVar2 = 2;
  }
  return uVar2;
}

