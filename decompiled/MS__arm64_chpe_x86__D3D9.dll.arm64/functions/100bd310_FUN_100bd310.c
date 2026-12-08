/*
 * FUN_100bd310 at 100bd310
 * undefined FUN_100bd310(void)
 * Address ranges: 100bd310-100bd40b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100bd310(int param_1)

{
  int *piVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if ((*(int *)(param_1 + 0x1c) - 0x24U & 0xfffffffa) == 0) {
    piVar1 = (int *)(param_1 + 0x98);
    if (*piVar1 != 0) goto LAB_100bd3f0;
    *(undefined1 *)(param_1 + 0xbc) = 1;
    FUN_100ba4e0(param_1 + 0x84,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  }
  else {
    piVar1 = (int *)(param_1 + 0x90);
    if (*piVar1 != 0) goto LAB_100bd3f0;
    FUN_100cf320(param_1,&local_30);
    FUN_100bb068(param_1 + 0x84,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_30,
                 uStack_2c,0);
  }
  FUN_100bd1b0(param_1);
LAB_100bd3f0:
  return *piVar1 != 0;
}

