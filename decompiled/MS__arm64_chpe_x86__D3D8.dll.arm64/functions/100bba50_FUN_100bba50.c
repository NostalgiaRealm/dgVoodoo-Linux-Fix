/*
 * FUN_100bba50 at 100bba50
 * undefined FUN_100bba50(void)
 * Address ranges: 100bba50-100bba93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100bba50(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100afa80(*(int *)(param_1 + 0x10) + 0x74,&DAT_101290c0,param_2,0);
  }
  return uVar1;
}

