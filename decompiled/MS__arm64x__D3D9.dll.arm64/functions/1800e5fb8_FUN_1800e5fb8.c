/*
 * FUN_1800e5fb8 at 1800e5fb8
 * undefined FUN_1800e5fb8(void)
 * Address ranges: 1800e5fb8-1800e603f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e5fb8(undefined4 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_1800e3df0();
  FUN_1800e3e90(param_2);
  (**(code **)(**(longlong **)(param_2 + 0x688) + 0x178))
            (param_1,*(longlong **)(param_2 + 0x688),param_3,param_4,param_5,param_6,param_7);
  FUN_1800e3e40(param_2);
  return;
}

