/*
 * FUN_10056808 at 10056808
 * undefined FUN_10056808(void)
 * Address ranges: 10056808-1005689b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10056808(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2[1] != 0) {
    do {
      FUN_10057c78(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(*param_2 + uVar1 * 4));
      FUN_1007a150(**(undefined4 **)(*param_2 + uVar1 * 4));
      FUN_1007a150(*(undefined4 *)(*param_2 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_2[1]);
  }
  FUN_1007a150(*param_2);
  FUN_1007a0e0(param_2,0xc);
  return;
}

