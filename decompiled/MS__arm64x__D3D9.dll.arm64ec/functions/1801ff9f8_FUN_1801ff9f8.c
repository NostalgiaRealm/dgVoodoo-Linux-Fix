/*
 * FUN_1801ff9f8 at 1801ff9f8
 * undefined FUN_1801ff9f8(void)
 * Address ranges: 1801ff9f8-1801ffa9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801ff9f8(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                      undefined8 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = FUN_18021c090(3000);
  if ((lVar1 != 0) &&
     (lVar1 = FUN_1801ff570(lVar1,param_1,param_2,param_3,param_4,param_5), lVar1 != 0)) {
    uVar2 = FUN_1801ffaa0();
    if ((uVar2 & 1) != 0) {
      return lVar1;
    }
    FUN_1801ff710(lVar1);
    FUN_18021c0c0(lVar1,3000);
  }
  return 0;
}

