/*
 * FUN_1000ea3f at 1000ea3f
 * byte __fastcall FUN_1000ea3f(void * param_1)
 * Address ranges: 1000ea3f-1000ea5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1000ea3f(void *param_1)

{
  byte bVar1;
  
  if (*(char *)((int)param_1 + 0x151) == '\0') {
    bVar1 = FUN_1000d214(param_1);
    *(byte *)((int)param_1 + 0x151) = bVar1;
    return bVar1;
  }
  return 1;
}

