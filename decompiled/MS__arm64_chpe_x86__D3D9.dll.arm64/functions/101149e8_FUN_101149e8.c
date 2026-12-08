/*
 * FUN_101149e8 at 101149e8
 * undefined FUN_101149e8(void)
 * Address ranges: 101149e8-10114a37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_101149e8(int param_1)

{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x910) == -1) {
    lVar1 = 0;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x908) + 1;
    *(longlong *)(param_1 + 0x908) = lVar1;
    FUN_10114830(param_1,lVar1);
  }
  return lVar1;
}

