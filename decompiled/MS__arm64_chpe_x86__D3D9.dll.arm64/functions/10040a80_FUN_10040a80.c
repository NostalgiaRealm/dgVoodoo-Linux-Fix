/*
 * FUN_10040a80 at 10040a80
 * undefined FUN_10040a80(void)
 * Address ranges: 10040a80-10040ab7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040a80(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_10040a20(param_1);
  if ((uVar1 & 1) == 0) {
    FUN_10041020(param_1);
  }
  *(undefined1 *)(param_1 + 0xae) = 0;
  return;
}

