/*
 * FUN_1005d793 at 1005d793
 * undefined __fastcall FUN_1005d793(undefined4 * param_1)
 * Address ranges: 1005d793-1005d7c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005d793(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_1005e01a(param_1,'\0');
      FUN_1005d4d1((int)param_1);
      FUN_1005d6c8(param_1);
      FUN_10061061(param_1);
    }
  }
  return;
}

