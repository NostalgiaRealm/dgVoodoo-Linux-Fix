/*
 * FUN_18001fa68 at 18001fa68
 * undefined FUN_18001fa68(void)
 * Address ranges: 18001fa68-18001fa97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001fa68(void)

{
  undefined8 uVar1;
  
  if (((*(char *)(DAT_18024de80 + 0x822) == '\0') || (*(int *)(DAT_18024de80 + 0x870) == 0)) ||
     (*(int *)(DAT_18024de80 + 0x874) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

