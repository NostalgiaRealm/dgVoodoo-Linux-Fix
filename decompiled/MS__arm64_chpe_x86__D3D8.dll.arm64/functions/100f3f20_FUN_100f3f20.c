/*
 * FUN_100f3f20 at 100f3f20
 * undefined FUN_100f3f20(void)
 * Address ranges: 100f3f20-100f3f8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f3f20(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + uVar2 * 0x24 + 0x1c);
    if (iVar1 != 0) {
      FUN_100f1d58(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),iVar1);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x14);
  FUN_1011e240(param_2,0x2d0);
  return;
}

