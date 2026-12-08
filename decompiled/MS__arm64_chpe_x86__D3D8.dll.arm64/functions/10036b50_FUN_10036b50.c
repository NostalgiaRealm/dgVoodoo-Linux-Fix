/*
 * FUN_10036b50 at 10036b50
 * undefined FUN_10036b50(void)
 * Address ranges: 10036b50-10036b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036b50(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_10036af0(param_1);
  if ((uVar1 & 1) == 0) {
    FUN_100370f0(param_1);
  }
  *(undefined1 *)(param_1 + 0xae) = 0;
  return;
}

