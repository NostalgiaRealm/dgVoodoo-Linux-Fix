/*
 * FUN_10052bd0 at 10052bd0
 * undefined FUN_10052bd0(void)
 * Address ranges: 10052bd0-10052c13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10052bd0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [16];
  
  uVar1 = 0x80070057;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    uVar1 = FUN_10059120(param_1 + 0x9dc,param_2,param_3,auStack_10,0);
  }
  return uVar1;
}

