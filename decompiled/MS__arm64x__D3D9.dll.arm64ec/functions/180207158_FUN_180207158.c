/*
 * FUN_180207158 at 180207158
 * undefined FUN_180207158(void)
 * Address ranges: 180207158-1802071fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180207158(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                      undefined8 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_180222c88(3000);
  if ((lVar1 != 0) &&
     (lVar1 = FUN_180206cd0(lVar1,param_1,param_2,param_3,param_4,param_5), lVar1 != 0)) {
    uVar2 = FUN_180207200();
    if ((uVar2 & 1) != 0) {
      return lVar1;
    }
    FUN_180206e70(lVar1);
    FUN_180222cb8(lVar1,3000);
  }
  return 0;
}

