/*
 * FUN_100cc6dd at 100cc6dd
 * undefined __fastcall FUN_100cc6dd(undefined4 * param_1)
 * Address ranges: 100cc6dd-100cc711
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100cc6dd(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_100ccac7(param_1,'\0');
      FUN_100cc418((int)param_1);
      FUN_100cc615(param_1);
      FUN_100d019c(param_1);
    }
  }
  return;
}

