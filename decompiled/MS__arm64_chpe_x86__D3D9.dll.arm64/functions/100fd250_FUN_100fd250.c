/*
 * FUN_100fd250 at 100fd250
 * undefined FUN_100fd250(void)
 * Address ranges: 100fd250-100fd293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fd250(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100e5e70(*(int *)(param_1 + 0x44) + 0x74,&DAT_10183480,param_2,0);
  }
  return uVar1;
}

