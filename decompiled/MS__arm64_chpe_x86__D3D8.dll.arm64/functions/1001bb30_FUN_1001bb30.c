/*
 * FUN_1001bb30 at 1001bb30
 * undefined FUN_1001bb30(void)
 * Address ranges: 1001bb30-1001bbff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001bb30(int param_1)

{
  bool bVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0xe1) = 0;
  if (*(char *)(DAT_1015cfec + 0x7e6) != '\0') {
    if (((*(uint *)(*(int *)(param_1 + 0x2c) + 0xb0c) >> 2 & 1) == 0) &&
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
    FUN_1000d9c0(*(int *)(param_1 + 0x2c));
    if (bVar1) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return;
}

