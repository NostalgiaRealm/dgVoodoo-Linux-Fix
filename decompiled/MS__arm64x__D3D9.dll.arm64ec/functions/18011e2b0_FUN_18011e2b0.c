/*
 * FUN_18011e2b0 at 18011e2b0
 * undefined FUN_18011e2b0(void)
 * Address ranges: 18011e2b0-18011e303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18011e2b0(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = param_2 * param_3;
  if (*(uint *)(param_1 + 0xdf0) < uVar1) {
    FUN_180222cb8(*(undefined8 *)(param_1 + 0xde8));
    *(undefined8 *)(param_1 + 0xde8) = 0;
    *(uint *)(param_1 + 0xdf0) = uVar1;
    uVar2 = FUN_180222c88(uVar1);
    *(undefined8 *)(param_1 + 0xde8) = uVar2;
  }
  return *(longlong *)(param_1 + 0xde8) != 0;
}

