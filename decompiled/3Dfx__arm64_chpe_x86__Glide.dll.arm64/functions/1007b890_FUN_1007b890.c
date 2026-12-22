/*
 * FUN_1007b890 at 1007b890
 * undefined FUN_1007b890(void)
 * Address ranges: 1007b890-1007b8fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1007b890(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x176c0);
  iVar1 = iVar3 + 0x1c;
  (*(code *)PTR_FUN_100a703c)(iVar1);
  puVar2 = (undefined1 *)(iVar3 + 0x34);
  uVar4 = *puVar2;
  *puVar2 = param_2;
  (*(code *)PTR_FUN_100a7090)(iVar1);
  return uVar4;
}

