/*
 * FUN_1800e6620 at 1800e6620
 * undefined FUN_1800e6620(void)
 * Address ranges: 1800e6620-1800e6677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e6620(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1800e3df0();
  FUN_1800e3e90(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_1800e3e40(param_1);
  return;
}

