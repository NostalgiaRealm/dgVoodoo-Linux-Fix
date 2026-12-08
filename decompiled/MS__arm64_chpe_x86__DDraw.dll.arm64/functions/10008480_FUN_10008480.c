/*
 * FUN_10008480 at 10008480
 * undefined FUN_10008480(void)
 * Address ranges: 10008480-100084b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10008480(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_10008420(param_1);
  if ((uVar1 & 1) == 0) {
    FUN_100090a8(param_1);
  }
  *(undefined1 *)(param_1 + 0xae) = 0;
  return;
}

