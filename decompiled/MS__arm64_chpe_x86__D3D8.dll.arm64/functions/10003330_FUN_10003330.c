/*
 * FUN_10003330 at 10003330
 * undefined FUN_10003330(void)
 * Address ranges: 10003330-1000339f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10003330(int param_1)

{
  undefined8 uVar1;
  
  if ((param_1 == 0x31545844) || (param_1 == 0x32545844)) {
LAB_10003394:
    uVar1 = 4;
  }
  else {
    if (param_1 != 0x32595559) {
      if (((param_1 == 0x33545844) || (param_1 == 0x34545844)) || (param_1 == 0x35545844))
      goto LAB_10003394;
      if (param_1 != 0x59565955) {
        return 1;
      }
    }
    uVar1 = 2;
  }
  return uVar1;
}

