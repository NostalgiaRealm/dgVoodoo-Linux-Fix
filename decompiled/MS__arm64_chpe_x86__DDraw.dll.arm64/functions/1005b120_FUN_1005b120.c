/*
 * FUN_1005b120 at 1005b120
 * undefined FUN_1005b120(void)
 * Address ranges: 1005b120-1005b1c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005b120(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar3 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar3 == 0) {
    FUN_10001be0(0);
  }
  puVar1 = (uint *)(iVar2 + 300);
  iVar3 = 0;
  uVar4 = 0;
  if (*puVar1 != 0) {
    do {
      iVar3 = FUN_10057290(*(undefined4 *)(*(int *)(iVar2 + 0x128) + uVar4 * 4));
      if (iVar3 < 0) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return iVar3;
}

