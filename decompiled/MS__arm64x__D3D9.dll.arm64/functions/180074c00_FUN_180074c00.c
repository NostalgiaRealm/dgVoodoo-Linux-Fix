/*
 * FUN_180074c00 at 180074c00
 * undefined FUN_180074c00(void)
 * Address ranges: 180074c00-180074c87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180074c00(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    uVar1 = *(uint *)(*(longlong *)(param_3 + 0x10) + lVar2 * 4 + 0x4a5c);
    if (uVar1 != 0) {
      FUN_18007aeb0(param_1,param_2 + (ulonglong)uVar1 * 4 + -4,param_3,param_4);
      FUN_1800f1318(param_3 + 0x20,param_4,0x3e,0);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  return;
}

