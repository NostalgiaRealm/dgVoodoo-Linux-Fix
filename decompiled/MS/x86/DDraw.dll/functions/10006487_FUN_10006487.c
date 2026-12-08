/*
 * FUN_10006487 at 10006487
 * undefined __fastcall FUN_10006487(void * param_1)
 * Address ranges: 10006487-100064ad
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10006487(void *param_1)

{
  if (((*(uint *)((int)param_1 + 0x34) >> 5 & 1) == 0) && (*(char *)((int)param_1 + 0xad) != '\0'))
  {
    FUN_100067b1((int)param_1);
    return;
  }
  FUN_100054d3(param_1,(uint)*(byte *)((int)param_1 + 0x48));
  return;
}

