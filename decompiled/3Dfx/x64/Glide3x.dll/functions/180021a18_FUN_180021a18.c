/*
 * FUN_180021a18 at 180021a18
 * undefined __fastcall FUN_180021a18(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 180021a18-180021a76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021a18(longlong param_1,byte param_2,byte param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180021b34(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    if (*(int *)(*(longlong *)(param_1 + 0x2c8) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2c8) + 0x34) = 0;
    }
    if (*(int *)(*(longlong *)(param_1 + 0x2c0) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2c0) + 0x34) = 0;
    }
    FUN_180021a80(param_1,param_2,param_3);
  }
  return;
}

