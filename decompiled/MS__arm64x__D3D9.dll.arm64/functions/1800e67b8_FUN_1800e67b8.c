/*
 * FUN_1800e67b8 at 1800e67b8
 * undefined FUN_1800e67b8(void)
 * Address ranges: 1800e67b8-1800e6847
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e67b8(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_1800e3df0();
  FUN_1800e3e90(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1d8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)(param_1 + 0x674) = 1;
  FUN_1800e3e40(param_1);
  return;
}

