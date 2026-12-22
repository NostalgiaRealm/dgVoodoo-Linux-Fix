/*
 * FUN_1800e3ef8 at 1800e3ef8
 * undefined FUN_1800e3ef8(void)
 * Address ranges: 1800e3ef8-1800e3f9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800e3ef8(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                      undefined8 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_1800ffaf8(3000);
  if ((lVar1 != 0) &&
     (lVar1 = FUN_1800e3ae0(lVar1,param_1,param_2,param_3,param_4,param_5), lVar1 != 0)) {
    uVar2 = FUN_1800e3fa0();
    if ((uVar2 & 1) != 0) {
      return lVar1;
    }
    FUN_1800e3c68(lVar1);
    FUN_1800ffb38(lVar1,3000);
  }
  return 0;
}

