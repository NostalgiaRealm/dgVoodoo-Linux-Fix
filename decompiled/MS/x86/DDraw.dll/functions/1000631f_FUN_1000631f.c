/*
 * FUN_1000631f at 1000631f
 * undefined __fastcall FUN_1000631f(void * param_1)
 * Address ranges: 1000631f-10006345
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000631f(void *param_1)

{
  if (((*(uint *)((int)param_1 + 0x34) >> 5 & 1) == 0) && (*(char *)((int)param_1 + 0xad) != '\0'))
  {
    FUN_10006645((int)param_1);
    return;
  }
  FUN_100053a5(param_1,(uint)*(byte *)((int)param_1 + 0x48));
  return;
}

