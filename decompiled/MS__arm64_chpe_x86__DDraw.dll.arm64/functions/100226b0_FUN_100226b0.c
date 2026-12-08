/*
 * FUN_100226b0 at 100226b0
 * undefined FUN_100226b0(void)
 * Address ranges: 100226b0-100227a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100226b0(int param_1)

{
  int *piVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x1c) - 0x19U < 2) {
    piVar1 = (int *)(param_1 + 0x98);
    if (*piVar1 != 0) goto LAB_1002278c;
    *(undefined1 *)(param_1 + 0xbc) = 1;
    FUN_1001fd20(param_1 + 0x84,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  }
  else {
    piVar1 = (int *)(param_1 + 0x90);
    if (*piVar1 != 0) goto LAB_1002278c;
    FUN_100341d0(param_1,&local_30);
    FUN_100208a8(param_1 + 0x84,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),1,local_30,
                 uStack_2c,0);
  }
  FUN_10022550(param_1);
LAB_1002278c:
  return *piVar1 != 0;
}

