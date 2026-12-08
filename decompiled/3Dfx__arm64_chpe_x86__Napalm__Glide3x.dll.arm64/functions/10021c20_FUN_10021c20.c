/*
 * FUN_10021c20 at 10021c20
 * undefined FUN_10021c20(void)
 * Address ranges: 10021c20-10021c9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021c20(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x9a0);
  if (iVar1 != 0) {
    FUN_10061440(iVar1);
    FUN_10083490(iVar1,0x78);
  }
  FUN_1001f3c8(param_1);
  uVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x1f8 + uVar2 * 0x120) != 0) {
      FUN_10032cc0(param_1 + uVar2 * 0x120 + 0x140);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 7);
  return;
}

