/*
 * FUN_1800ea650 at 1800ea650
 * undefined FUN_1800ea650(void)
 * Address ranges: 1800ea650-1800ea6a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ea650(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1800e8268();
  FUN_1800e8308(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x88))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_1800e82b8(param_1);
  return;
}

