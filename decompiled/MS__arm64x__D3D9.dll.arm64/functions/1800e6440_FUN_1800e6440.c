/*
 * FUN_1800e6440 at 1800e6440
 * undefined FUN_1800e6440(void)
 * Address ranges: 1800e6440-1800e64c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e6440(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  FUN_1800e3df0();
  FUN_1800e3e90(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x90))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_1800e3e40(param_1);
  return;
}

