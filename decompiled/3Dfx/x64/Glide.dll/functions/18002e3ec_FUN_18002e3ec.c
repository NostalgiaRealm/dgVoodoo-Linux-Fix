/*
 * FUN_18002e3ec at 18002e3ec
 * undefined __fastcall FUN_18002e3ec(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 18002e3ec-18002e44a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002e3ec(longlong param_1,byte param_2,byte param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18002e508(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    if (*(int *)(*(longlong *)(param_1 + 0x98) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x98) + 0x34) = 0;
    }
    if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x90) + 0x34) = 0;
    }
    FUN_18002e454(param_1,param_2,param_3);
  }
  return;
}

