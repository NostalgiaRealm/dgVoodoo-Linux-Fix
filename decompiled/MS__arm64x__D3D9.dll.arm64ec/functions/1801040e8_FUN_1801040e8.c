/*
 * FUN_1801040e8 at 1801040e8
 * undefined FUN_1801040e8(void)
 * Address ranges: 1801040e8-18010416b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801040e8(int param_1)

{
  undefined8 uVar1;
  
  if ((((param_1 == 0x31495441) || (param_1 == 0x31545844)) || (param_1 == 0x32495441)) ||
     (param_1 == 0x32545844)) {
LAB_180104164:
    uVar1 = 4;
  }
  else {
    if (param_1 != 0x32595559) {
      if (((param_1 == 0x33545844) || (param_1 == 0x34545844)) || (param_1 == 0x35545844))
      goto LAB_180104164;
      if (param_1 != 0x59565955) {
        return 1;
      }
    }
    uVar1 = 2;
  }
  return uVar1;
}

