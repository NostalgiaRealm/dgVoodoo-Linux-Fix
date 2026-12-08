/*
 * FUN_1004c1c5 at 1004c1c5
 * undefined4 __thiscall FUN_1004c1c5(void * this, char param_1, char param_2, undefined4 * param_3)
 * Address ranges: 1004c1c5-1004c1f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004c1c5(void *this,char param_1,char param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  uVar2 = 0;
  bVar1 = FUN_10039f51((void *)((int)this + 4),param_1,param_2,param_3);
  if (CONCAT31(extraout_var,bVar1) == 1) {
    uVar2 = 1;
  }
  else if (CONCAT31(extraout_var,bVar1) == 2) {
    uVar2 = 2;
  }
  return uVar2;
}

