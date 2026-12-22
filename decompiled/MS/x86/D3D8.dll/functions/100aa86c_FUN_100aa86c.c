/*
 * FUN_100aa86c at 100aa86c
 * undefined __fastcall FUN_100aa86c(undefined4 * param_1)
 * Address ranges: 100aa86c-100aa8a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100aa86c(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_100aac6c(param_1,'\0');
      FUN_100aa5aa((int)param_1);
      FUN_100aa7a1(param_1);
      FUN_100ae36c(param_1);
    }
  }
  return;
}

