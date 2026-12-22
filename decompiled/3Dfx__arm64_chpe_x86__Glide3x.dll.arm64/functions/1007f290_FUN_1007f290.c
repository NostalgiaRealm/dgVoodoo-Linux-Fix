/*
 * FUN_1007f290 at 1007f290
 * undefined FUN_1007f290(void)
 * Address ranges: 1007f290-1007f2fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1007f290(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x176c0);
  iVar1 = iVar3 + 0x1c;
  (*(code *)PTR_FUN_100aa03c)(iVar1);
  puVar2 = (undefined1 *)(iVar3 + 0x34);
  uVar4 = *puVar2;
  *puVar2 = param_2;
  (*(code *)PTR_FUN_100aa090)(iVar1);
  return uVar4;
}

