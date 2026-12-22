/*
 * FUN_10003270 at 10003270
 * undefined FUN_10003270(void)
 * Address ranges: 10003270-10003307
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10003270(int param_1)

{
  undefined8 uVar1;
  
  if ((param_1 - 0x14U < 0x3d) &&
     ((0x1aacbf01c0304fffU >> ((ulonglong)(param_1 - 0x14U) & 0x3f) & 1) != 0)) {
    return 0;
  }
  if (param_1 == 0x31545844) {
    return 8;
  }
  if (param_1 == 0x32545844) {
LAB_100032f4:
    uVar1 = 0x10;
  }
  else {
    if (param_1 != 0x32595559) {
      if (((param_1 == 0x33545844) || (param_1 == 0x34545844)) || (param_1 == 0x35545844))
      goto LAB_100032f4;
      if (param_1 != 0x59565955) {
        return 0xffffffff;
      }
    }
    uVar1 = 4;
  }
  return uVar1;
}

