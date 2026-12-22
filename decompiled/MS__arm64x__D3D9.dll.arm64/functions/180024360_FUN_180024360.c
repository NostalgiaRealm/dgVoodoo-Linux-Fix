/*
 * FUN_180024360 at 180024360
 * undefined FUN_180024360(void)
 * Address ranges: 180024360-18002438f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180024360(void)

{
  undefined8 uVar1;
  
  if (((*(char *)(DAT_180246e40 + 0x822) == '\0') || (*(int *)(DAT_180246e40 + 0x870) == 0)) ||
     (*(int *)(DAT_180246e40 + 0x874) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

