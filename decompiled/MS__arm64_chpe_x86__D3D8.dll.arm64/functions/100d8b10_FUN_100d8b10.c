/*
 * FUN_100d8b10 at 100d8b10
 * undefined FUN_100d8b10(void)
 * Address ranges: 100d8b10-100d8c37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d8b10(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if (*(char *)(param_1 + -2) != '\0') {
    if (((*(uint *)(*(int *)(param_1 + -0x38) + 0xb0c) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar2 == 0) {
        FUN_10006d80(0);
      }
    }
    if ((*(int *)(param_1 + -0x20) != 3) &&
       ((iVar2 = *(int *)(param_1 + -0x38), *(char *)(iVar2 + 0x58bd) == '\0' ||
        (*(int *)(param_1 + -0x20) != 0)))) {
      if (*(int *)(param_1 + -0x74) != 0) {
        *(uint *)(param_1 + -0x60) = *(uint *)(param_1 + -0x60) | 1;
      }
      FUN_1000d280(iVar2,*(undefined4 *)(param_1 + -0x34));
    }
    *(char *)(param_1 + -2) = '\0';
    uVar3 = 0;
    if (bVar1) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar3;
}

