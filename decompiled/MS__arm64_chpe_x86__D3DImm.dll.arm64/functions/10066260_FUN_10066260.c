/*
 * FUN_10066260 at 10066260
 * undefined FUN_10066260(void)
 * Address ranges: 10066260-100662a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10066260(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_10 [16];
  
  uVar1 = 0x80070057;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    uVar1 = FUN_100689e0(param_1 + 4,param_2,param_3,auStack_10,param_4);
  }
  return uVar1;
}

