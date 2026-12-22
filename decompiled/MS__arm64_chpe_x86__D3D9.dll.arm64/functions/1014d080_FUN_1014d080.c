/*
 * FUN_1014d080 at 1014d080
 * undefined FUN_1014d080(void)
 * Address ranges: 1014d080-1014d0eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1014d080(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x176c0);
  iVar1 = iVar3 + 0x1c;
  (*(code *)PTR_FUN_10191078)(iVar1);
  puVar2 = (undefined1 *)(iVar3 + 0x34);
  uVar4 = *puVar2;
  *puVar2 = param_2;
  (*(code *)PTR_FUN_101910c4)(iVar1);
  return uVar4;
}

