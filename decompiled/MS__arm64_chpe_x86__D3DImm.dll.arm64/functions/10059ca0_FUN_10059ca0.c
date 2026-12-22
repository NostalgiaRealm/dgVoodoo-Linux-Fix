/*
 * FUN_10059ca0 at 10059ca0
 * undefined FUN_10059ca0(void)
 * Address ranges: 10059ca0-10059d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10059ca0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_30);
  uVar2 = 0x80070057;
  if (param_2 != 0) {
    uVar2 = FUN_10004e10(param_1,*(undefined2 *)(*(int *)(param_1 + 0xa58) + 0x120),param_2,
                         0x8876081d);
  }
  FUN_1009e1e0(auStack_30);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

