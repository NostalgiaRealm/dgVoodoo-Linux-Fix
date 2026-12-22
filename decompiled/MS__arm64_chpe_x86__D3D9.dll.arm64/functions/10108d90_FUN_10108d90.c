/*
 * FUN_10108d90 at 10108d90
 * undefined FUN_10108d90(void)
 * Address ranges: 10108d90-10108eb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10108d90(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if (*(char *)(param_1 + -2) != '\0') {
    if (((*(uint *)(*(int *)(param_1 + -0x34) + 0xdd0) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar2 == 0) {
        FUN_10007af0(0);
      }
    }
    if ((*(int *)(param_1 + -0x1c) != 3) &&
       ((iVar2 = *(int *)(param_1 + -0x34), *(char *)(iVar2 + 0x669d) == '\0' ||
        (*(int *)(param_1 + -0x1c) != 0)))) {
      if (*(int *)(param_1 + -0x70) != 0) {
        *(uint *)(param_1 + -0x5c) = *(uint *)(param_1 + -0x5c) | 1;
      }
      FUN_1000e0b0(iVar2,*(undefined4 *)(param_1 + -0x30));
    }
    *(char *)(param_1 + -2) = '\0';
    uVar3 = 0;
    if (bVar1) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return uVar3;
}

