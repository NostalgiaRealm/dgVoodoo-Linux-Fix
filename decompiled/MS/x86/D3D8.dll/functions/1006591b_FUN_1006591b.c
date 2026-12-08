/*
 * FUN_1006591b at 1006591b
 * byte __fastcall FUN_1006591b(void * param_1)
 * Address ranges: 1006591b-10065937
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1006591b(void *param_1)

{
  byte bVar1;
  
  if (*(char *)((int)param_1 + 0x151) == '\0') {
    bVar1 = FUN_100640f0(param_1);
    *(byte *)((int)param_1 + 0x151) = bVar1;
    return bVar1;
  }
  return 1;
}

