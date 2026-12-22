/*
 * FUN_10002eb9 at 10002eb9
 * undefined __fastcall FUN_10002eb9(undefined4 * param_1)
 * Address ranges: 10002eb9-10002eed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10002eb9(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_10003017(param_1,'\0');
      FUN_10002bf7((int)param_1);
      FUN_10002dee(param_1);
      FUN_10050076(param_1);
    }
  }
  return;
}

