/*
 * FUN_1005d66c at 1005d66c
 * undefined __fastcall FUN_1005d66c(undefined4 * param_1)
 * Address ranges: 1005d66c-1005d6a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005d66c(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    LOCK();
    iVar1 = param_1[0x12] + -1;
    param_1[0x12] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      FUN_1005ded1(param_1,'\0');
      FUN_1005d3a7((int)param_1);
      FUN_1005d5a4(param_1);
      FUN_10060ef1(param_1);
    }
  }
  return;
}

