/*
 * FUN_100ccf99 at 100ccf99
 * undefined __fastcall FUN_100ccf99(undefined4 * param_1)
 * Address ranges: 100ccf99-100ccfcd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100ccf99(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_100cd399(param_1,'\0');
      FUN_100cccd7((int)param_1);
      FUN_100ccece(param_1);
      FUN_100d0aac(param_1);
    }
  }
  return;
}

