/*
 * FUN_10056140 at 10056140
 * undefined FUN_10056140(void)
 * Address ranges: 10056140-100561d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10056140(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  
  iVar1 = (*(code *)PTR_FUN_100a1078)(DAT_100a4c4c);
  if (iVar1 == 0) {
    FUN_1004bcf0(0);
  }
  FUN_10096870(auStack_30);
  uVar2 = 0x80070057;
  if (param_2 != 0) {
    uVar2 = FUN_10004e20(param_1,*(undefined2 *)(*(int *)(param_1 + 0xa58) + 0x120),param_2,
                         0x8876081d);
  }
  FUN_100967c0(auStack_30);
  (*(code *)PTR_FUN_100a1044)(DAT_100a4c4c);
  return uVar2;
}

