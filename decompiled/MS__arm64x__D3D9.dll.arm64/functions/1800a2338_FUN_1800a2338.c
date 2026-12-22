/*
 * FUN_1800a2338 at 1800a2338
 * undefined FUN_1800a2338(void)
 * Address ranges: 1800a2338-1800a23a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a2338(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  do {
    FUN_1800a2ec8(param_1,uVar2,0);
    thunk_FUN_1800013f0(param_1 + 0x10108 + uVar2 * 0xc18,param_1 + 0x1c288,0xc00);
    uVar1 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar1;
  } while (uVar1 < 0x10);
  return;
}

