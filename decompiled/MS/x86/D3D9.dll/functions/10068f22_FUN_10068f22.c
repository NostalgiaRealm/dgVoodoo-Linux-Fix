/*
 * FUN_10068f22 at 10068f22
 * undefined4 * __stdcall FUN_10068f22(int param_1)
 * Address ranges: 10068f22-10068f55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10068f22(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_100d3508;
  if (param_1 == 2) {
    puVar1 = (undefined4 *)&DAT_100d3538;
  }
  else if (param_1 == 3) {
    puVar1 = (undefined4 *)&DAT_100d3528;
  }
  else if (param_1 == 4) {
    puVar1 = (undefined4 *)&DAT_100d3518;
  }
  return puVar1;
}

