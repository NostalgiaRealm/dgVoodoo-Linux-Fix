/*
 * FUN_1800eae88 at 1800eae88
 * undefined FUN_1800eae88(void)
 * Address ranges: 1800eae88-1800eaedf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eae88(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1800e8268();
  FUN_1800e8308(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_1800e82b8(param_1);
  return;
}

