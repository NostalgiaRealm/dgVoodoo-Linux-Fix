/*
 * FUN_10047396 at 10047396
 * undefined __cdecl FUN_10047396(undefined4 * param_1)
 * Address ranges: 10047396-100473f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10047396(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *this;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  
  puVar2 = param_1;
  this = (void *)*param_1;
  puVar1 = param_1 + 1;
  piVar3 = param_1 + 2;
  puVar4 = param_1 + 3;
  puVar5 = param_1 + 4;
  param_1 = (undefined4 *)CONCAT31(param_1._1_3_,*(undefined1 *)(param_1 + 5));
  FUN_10043cb0(this,(undefined4 *)*puVar1,*piVar3,(undefined4 *)*puVar4,*puVar5,param_1);
  if (puVar2[6] != 0) {
    FUN_100c28aa((void *)(*(int *)((int)this + 0xf6b8) + 0x1530),puVar2[8],puVar2[6],puVar2[7]);
  }
  return;
}

