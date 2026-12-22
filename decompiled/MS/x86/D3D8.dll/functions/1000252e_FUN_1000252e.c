/*
 * FUN_1000252e at 1000252e
 * undefined4 __fastcall FUN_1000252e(int param_1)
 * Address ranges: 1000252e-10002570
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1000252e(int param_1)

{
  if ((param_1 != 0x31545844) && (param_1 != 0x32545844)) {
    if (param_1 == 0x32595559) {
      return 2;
    }
    if (((param_1 != 0x33545844) && (param_1 != 0x34545844)) && (param_1 != 0x35545844)) {
      if (param_1 != 0x59565955) {
        return 1;
      }
      return 2;
    }
  }
  return 4;
}

