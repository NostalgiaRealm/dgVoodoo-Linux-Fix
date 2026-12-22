/*
 * FUN_1800027ec at 1800027ec
 * undefined8 __fastcall FUN_1800027ec(int param_1)
 * Address ranges: 1800027ec-180002844
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800027ec(int param_1)

{
  if ((((param_1 != 0x31495441) && (param_1 != 0x31545844)) && (param_1 != 0x32495441)) &&
     (param_1 != 0x32545844)) {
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

