/*
 * FUN_100c3a10 at 100c3a10
 * undefined FUN_100c3a10(void)
 * Address ranges: 100c3a10-100c3a57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c3a10(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 < *(ushort *)(param_1 + -0x48)) {
    uVar1 = FUN_1001b5b0(*(undefined4 *)(*(int *)(param_1 + -0x40) + param_2 * 4),param_3);
  }
  return uVar1;
}

