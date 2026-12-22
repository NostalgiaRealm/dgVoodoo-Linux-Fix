/*
 * FUN_1007bd25 at 1007bd25
 * byte __fastcall FUN_1007bd25(void * param_1)
 * Address ranges: 1007bd25-1007bd41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_1007bd25(void *param_1)

{
  byte bVar1;
  
  if (*(char *)((int)param_1 + 0x151) == '\0') {
    bVar1 = FUN_1007a4cf(param_1);
    *(byte *)((int)param_1 + 0x151) = bVar1;
    return bVar1;
  }
  return 1;
}

