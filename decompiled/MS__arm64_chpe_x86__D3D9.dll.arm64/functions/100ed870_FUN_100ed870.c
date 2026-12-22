/*
 * FUN_100ed870 at 100ed870
 * undefined FUN_100ed870(void)
 * Address ranges: 100ed870-100ed967
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100ed870(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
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
  iVar2 = FUN_100095c0(param_1 + -0x66b4);
  if (-1 < iVar2) {
    *(undefined8 *)(param_1 + 0x1fc) = 0;
    *(undefined8 *)(param_1 + 500) = 0;
    *(undefined8 *)(param_1 + 0x20c) = 0;
    *(undefined8 *)(param_1 + 0x204) = 0;
    *(undefined8 *)(param_1 + 0x21c) = 0;
    *(undefined8 *)(param_1 + 0x214) = 0;
    *(undefined8 *)(param_1 + 0x22c) = 0;
    *(undefined8 *)(param_1 + 0x224) = 0;
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return iVar2;
}

