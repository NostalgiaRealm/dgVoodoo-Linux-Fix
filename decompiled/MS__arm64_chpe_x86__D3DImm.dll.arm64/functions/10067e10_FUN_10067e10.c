/*
 * FUN_10067e10 at 10067e10
 * undefined FUN_10067e10(void)
 * Address ranges: 10067e10-10067e53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10067e10(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_10 [4];
  
  uVar1 = 0x80070057;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    local_10[0] = 0;
    uVar1 = FUN_10068da0(param_1 + 4,param_2,param_3,local_10);
  }
  return uVar1;
}

