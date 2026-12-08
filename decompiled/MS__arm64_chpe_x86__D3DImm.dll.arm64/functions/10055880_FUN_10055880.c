/*
 * FUN_10055880 at 10055880
 * undefined FUN_10055880(void)
 * Address ranges: 10055880-100558b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10055880(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != 0) {
    FUN_1004fe50(*(undefined4 *)(param_1 + 0xa58),param_2);
    uVar1 = 0;
  }
  return uVar1;
}

