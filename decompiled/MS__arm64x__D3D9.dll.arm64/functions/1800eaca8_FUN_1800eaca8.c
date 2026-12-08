/*
 * FUN_1800eaca8 at 1800eaca8
 * undefined FUN_1800eaca8(void)
 * Address ranges: 1800eaca8-1800ead2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eaca8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  FUN_1800e8268();
  FUN_1800e8308(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x90))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_1800e82b8(param_1);
  return;
}

