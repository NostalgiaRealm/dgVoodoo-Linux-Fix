/*
 * FUN_10002e85 at 10002e85
 * undefined __fastcall FUN_10002e85(undefined4 * param_1)
 * Address ranges: 10002e85-10002eb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10002e85(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_10002fe6(param_1,'\0');
      FUN_10002bc3((int)param_1);
      FUN_10002dba(param_1);
      FUN_100503f6(param_1);
    }
  }
  return;
}

