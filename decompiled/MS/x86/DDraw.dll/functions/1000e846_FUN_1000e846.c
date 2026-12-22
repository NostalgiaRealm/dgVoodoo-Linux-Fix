/*
 * FUN_1000e846 at 1000e846
 * byte __fastcall FUN_1000e846(void * param_1)
 * Address ranges: 1000e846-1000e862
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1000e846(void *param_1)

{
  byte bVar1;
  
  if (*(char *)((int)param_1 + 0x151) == '\0') {
    bVar1 = FUN_1000d05c(param_1);
    *(byte *)((int)param_1 + 0x151) = bVar1;
    return bVar1;
  }
  return 1;
}

