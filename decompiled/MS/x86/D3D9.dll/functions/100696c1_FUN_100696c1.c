/*
 * FUN_100696c1 at 100696c1
 * undefined4 * __stdcall FUN_100696c1(int param_1)
 * Address ranges: 100696c1-100696f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100696c1(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_100d3118;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)&DAT_100d3148;
  }
  else if (param_1 == 3) {
    puVar1 = (undefined4 *)&DAT_100d3138;
  }
  else if (param_1 == 4) {
    puVar1 = (undefined4 *)&DAT_100d3128;
  }
  return puVar1;
}

