/*
 * FUN_10002e53 at 10002e53
 * undefined __fastcall FUN_10002e53(undefined4 * param_1)
 * Address ranges: 10002e53-10002e87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10002e53(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_10002fb1(param_1,'\0');
      FUN_10002b91((int)param_1);
      FUN_10002d88(param_1);
      FUN_100560e6(param_1);
    }
  }
  return;
}

