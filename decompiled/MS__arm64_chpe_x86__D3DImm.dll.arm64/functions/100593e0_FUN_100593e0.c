/*
 * FUN_100593e0 at 100593e0
 * undefined FUN_100593e0(void)
 * Address ranges: 100593e0-10059413
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100593e0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != 0) {
    FUN_10053ad0(*(undefined4 *)(param_1 + 0xa58),param_2);
    uVar1 = 0;
  }
  return uVar1;
}

