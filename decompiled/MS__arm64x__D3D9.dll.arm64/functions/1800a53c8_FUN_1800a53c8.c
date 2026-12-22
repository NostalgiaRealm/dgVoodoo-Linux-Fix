/*
 * FUN_1800a53c8 at 1800a53c8
 * undefined FUN_1800a53c8(void)
 * Address ranges: 1800a53c8-1800a54db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a53c8(undefined8 *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  
  uVar3 = DAT_180246e10;
  *param_1 = &DAT_18022f6a8;
  param_1[0x11] = &PTR_DAT_1802226c8;
  param_1[0x14] = &PTR_FUN_18022f5f8;
  lVar1 = DAT_180246e08;
  uVar5 = 0;
  uVar2 = DAT_180246e10;
  if (uVar3 != 0) {
    do {
      iVar4 = (int)uVar5;
      if (*(undefined8 **)(lVar1 + uVar5 * 8) == param_1) {
        uVar3 = uVar3 - 1;
        if (uVar3 - iVar4 != 0) {
          thunk_FUN_1800013f0(lVar1 + uVar5 * 8,lVar1 + (ulonglong)(iVar4 + 1) * 8,
                              (ulonglong)(uVar3 - iVar4) << 3);
        }
      }
      uVar5 = (ulonglong)(iVar4 + 1U);
      uVar2 = uVar3;
    } while (iVar4 + 1U < uVar3);
  }
  DAT_180246e10 = uVar2;
  if (uVar3 == 0) {
    FUN_1800a88e8();
    if (DAT_180246e38 != (longlong *)0x0) {
      (**(code **)(*DAT_180246e38 + 0x60))();
      if (DAT_180246e38 != (longlong *)0x0) {
        (**(code **)*DAT_180246e38)(DAT_180246e38,1);
      }
      DAT_180246e38 = (longlong *)0x0;
      FUN_1800fc138(DAT_180246e40);
      DAT_180246e40 = 0;
    }
    if (DAT_180246e10 == 0) {
      thunk_FUN_1800ffb38(DAT_180246e08);
      DAT_180246e08 = 0;
      FUN_1800a88e8();
    }
  }
  thunk_FUN_1800ffb38(param_1[0x1e]);
  FUN_180001728(param_1);
  return;
}

