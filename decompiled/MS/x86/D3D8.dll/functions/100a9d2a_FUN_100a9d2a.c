/*
 * FUN_100a9d2a at 100a9d2a
 * undefined __fastcall FUN_100a9d2a(undefined4 * param_1)
 * Address ranges: 100a9d2a-100a9d5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a9d2a(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_100aa114(param_1,'\0');
      FUN_100a9a65((int)param_1);
      FUN_100a9c62(param_1);
      FUN_100ad7ec(param_1);
    }
  }
  return;
}

