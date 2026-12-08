/*
 * FUN_1001ecf0 at 1001ecf0
 * undefined FUN_1001ecf0(void)
 * Address ranges: 1001ecf0-1001ede3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ecf0(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0xd5) = 1;
  if (*(char *)(DAT_10171ad0 + 0x7e6) != '\0') {
    if (((*(uint *)(*(int *)(param_1 + 0x2c) + 0xdd0) >> 2 & 1) == 0) &&
       (*(int *)(DAT_10176b54 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
      if (iVar2 == 0) {
        FUN_10007280(0);
      }
    }
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0x669e) = 1;
    if (bVar1) {
      (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
    }
    else {
      *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
    }
  }
  (*(code *)PTR_FUN_1016d290)(param_2,1);
  return;
}

