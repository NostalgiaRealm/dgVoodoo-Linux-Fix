/*
 * FUN_10052660 at 10052660
 * undefined FUN_10052660(void)
 * Address ranges: 10052660-100526ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10052660(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 == (int *)0x0) || (*param_2 != 0x6c)) {
    uVar1 = FUN_1003a7c0(*(undefined4 *)(param_1 + 4),param_2);
  }
  else {
    uVar1 = FUN_10051568((undefined4 *)(param_1 + 4),param_2);
  }
  return uVar1;
}

