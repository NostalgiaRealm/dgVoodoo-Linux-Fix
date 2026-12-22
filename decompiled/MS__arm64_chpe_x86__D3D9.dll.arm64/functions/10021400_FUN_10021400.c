/*
 * FUN_10021400 at 10021400
 * undefined FUN_10021400(void)
 * Address ranges: 10021400-100214f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021400(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0xe1) = 1;
  if (*(char *)(DAT_10195ad0 + 0x7e6) != '\0') {
    if (((*(uint *)(*(int *)(param_1 + 0x2c) + 0xdd0) >> 2 & 1) == 0) &&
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
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0x669e) = 1;
    if (bVar1) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  (*(code *)PTR_FUN_10191294)(param_2,1);
  return;
}

