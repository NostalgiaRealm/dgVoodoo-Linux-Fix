/*
 * FUN_100109d0 at 100109d0
 * undefined FUN_100109d0(void)
 * Address ranges: 100109d0-100109ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100109d0(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if ((*(int *)(param_2 + 4) == 0) && (*(int *)(param_1 + 26000) != 0)) {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 26000) + 100);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

