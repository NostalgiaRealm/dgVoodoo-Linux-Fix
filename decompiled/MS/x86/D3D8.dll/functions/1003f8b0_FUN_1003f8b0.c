/*
 * FUN_1003f8b0 at 1003f8b0
 * undefined4 __thiscall FUN_1003f8b0(void * this, char param_1, char param_2, undefined4 * param_3)
 * Address ranges: 1003f8b0-1003f8df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003f8b0(void *this,char param_1,char param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  uVar2 = 0;
  bVar1 = FUN_100300d0((void *)((int)this + 4),param_1,param_2,param_3);
  if (CONCAT31(extraout_var,bVar1) == 1) {
    uVar2 = 1;
  }
  else if (CONCAT31(extraout_var,bVar1) == 2) {
    uVar2 = 2;
  }
  return uVar2;
}

