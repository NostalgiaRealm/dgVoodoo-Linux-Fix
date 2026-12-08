/*
 * FUN_1800e8370 at 1800e8370
 * undefined FUN_1800e8370(void)
 * Address ranges: 1800e8370-1800e8413
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800e8370(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                      undefined8 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_180103390(3000);
  if ((lVar1 != 0) &&
     (lVar1 = FUN_1800e7f58(lVar1,param_1,param_2,param_3,param_4,param_5), lVar1 != 0)) {
    uVar2 = FUN_1800e8418();
    if ((uVar2 & 1) != 0) {
      return lVar1;
    }
    FUN_1800e80e0(lVar1);
    FUN_1801033d0(lVar1,3000);
  }
  return 0;
}

