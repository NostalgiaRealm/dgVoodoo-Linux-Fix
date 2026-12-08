/*
 * FUN_1009c8d0 at 1009c8d0
 * undefined FUN_1009c8d0(void)
 * Address ranges: 1009c8d0-1009c9c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1009c8d0(int param_1)

{
  int *piVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x1c) - 0x19U < 2) {
    piVar1 = (int *)(param_1 + 0x98);
    if (*piVar1 != 0) goto LAB_1009c9ac;
    *(undefined1 *)(param_1 + 0xbc) = 1;
    FUN_10099f50(param_1 + 0x84,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  }
  else {
    piVar1 = (int *)(param_1 + 0x90);
    if (*piVar1 != 0) goto LAB_1009c9ac;
    FUN_100ae4a0(param_1,&local_30);
    FUN_1009aad8(param_1 + 0x84,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_30,
                 uStack_2c,0);
  }
  FUN_1009c770(param_1);
LAB_1009c9ac:
  return *piVar1 != 0;
}

