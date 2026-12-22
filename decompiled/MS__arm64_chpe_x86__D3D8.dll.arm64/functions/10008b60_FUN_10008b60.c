/*
 * FUN_10008b60 at 10008b60
 * undefined FUN_10008b60(void)
 * Address ranges: 10008b60-10008bb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10008b60(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10023430(param_1,0x8876086c,0x8007000e);
  if (-1 < iVar1) {
    FUN_1011ec60(param_1 + 0x53b0,0,0x400);
    *(undefined8 *)(param_1 + 0x57b0) = 0;
  }
  return iVar1;
}

