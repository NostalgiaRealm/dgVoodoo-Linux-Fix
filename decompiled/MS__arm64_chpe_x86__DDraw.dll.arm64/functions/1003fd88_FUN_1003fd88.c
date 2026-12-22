/*
 * FUN_1003fd88 at 1003fd88
 * undefined FUN_1003fd88(void)
 * Address ranges: 1003fd88-1003fe3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003fd88(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  if (((uint)(&DAT_100cc4f0)[*(int *)(param_1 + 0x40) * 0x6a] >> 10 & 1) == 0) {
    for (iVar1 = *(int *)(param_1 + 0xf4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x110)) {
      if ((*(uint *)(*(int *)(iVar1 + 4) + 200) >> 1 & 1) != 0) {
        FUN_1004b530(*(int *)(param_1 + 0xf4),iVar1,8);
        break;
      }
    }
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return 0;
}

