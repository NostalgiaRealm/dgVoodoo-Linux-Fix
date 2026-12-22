/*
 * FUN_180104198 at 180104198
 * undefined FUN_180104198(void)
 * Address ranges: 180104198-18010421b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180104198(int param_1)

{
  undefined8 uVar1;
  
  if ((((param_1 == 0x31495441) || (param_1 == 0x31545844)) || (param_1 == 0x32495441)) ||
     (param_1 == 0x32545844)) {
LAB_180104214:
    uVar1 = 4;
  }
  else {
    if (param_1 != 0x32595559) {
      if (((param_1 == 0x33545844) || (param_1 == 0x34545844)) || (param_1 == 0x35545844))
      goto LAB_180104214;
      if (param_1 != 0x59565955) {
        return 1;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

