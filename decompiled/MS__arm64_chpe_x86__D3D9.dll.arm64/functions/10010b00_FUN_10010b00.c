/*
 * FUN_10010b00 at 10010b00
 * undefined FUN_10010b00(void)
 * Address ranges: 10010b00-10010b2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10010b00(int param_1,int param_2)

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

