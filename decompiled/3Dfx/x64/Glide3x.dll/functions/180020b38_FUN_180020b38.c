/*
 * FUN_180020b38 at 180020b38
 * undefined __fastcall FUN_180020b38(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 180020b38-180020b96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020b38(longlong param_1,byte param_2,byte param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180020c54(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    if (*(int *)(*(longlong *)(param_1 + 0x2c8) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2c8) + 0x34) = 0;
    }
    if (*(int *)(*(longlong *)(param_1 + 0x2c0) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2c0) + 0x34) = 0;
    }
    FUN_180020ba0(param_1,param_2,param_3);
  }
  return;
}

