/*
 * FUN_10002c51 at 10002c51
 * undefined __fastcall FUN_10002c51(undefined4 * param_1)
 * Address ranges: 10002c51-10002c85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10002c51(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_10002daf(param_1,'\0');
      FUN_1000298f((int)param_1);
      FUN_10002b86(param_1);
      FUN_10052d96(param_1);
    }
  }
  return;
}

