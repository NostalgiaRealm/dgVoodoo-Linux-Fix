/*
 * FUN_1801d0620 at 1801d0620
 * undefined FUN_1801d0620(void)
 * Address ranges: 1801d0620-1801d0863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801d0620(longlong param_1,ulonglong param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,uint param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  uint uVar7;
  
  uVar5 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
    uVar6 = param_2;
  }
  else {
    bVar2 = true;
    iVar3 = thunk_FUN_1802239c4(DAT_180258920);
    uVar6 = extraout_x1;
    if (iVar3 == 0) {
      FUN_180108540();
      uVar6 = extraout_x1_00;
    }
  }
  if (((((int)param_2 - 1U < 6) && (param_7 < *(uint *)(*(longlong *)(param_1 + 0x60) + 0xb4))) &&
      (*(char *)(param_1 + -0x6568) != '\0')) && (*(longlong *)(param_1 + -0x178) != 0)) {
    uVar5 = 0;
    uVar4 = FUN_1801ce9d0(param_1 + -0x6838,uVar6,*(int *)(param_1 + -0x63a4) != 0);
    uVar4 = FUN_1801cea40(param_1 + -0x6838,uVar4);
    uVar6 = FUN_1801c3930(param_1 + -0x6838,uVar4);
    if ((((uVar6 & 1) != 0) && (uVar6 = FUN_1801ceaa8(param_1 + -0x6838), (uVar6 & 1) != 0)) &&
       ((uVar6 = FUN_1801ceec8(param_1 + -0x6838), (uVar6 & 1) != 0 &&
        (uVar6 = FUN_1801c3ca0(param_1 + -0x6838), (uVar6 & 1) != 0)))) {
      uVar5 = 0x8876086c;
      if ((((*(uint *)(*(longlong *)(param_1 + 0x5cb0) + 0x10) & *(uint *)(param_1 + -0x6c) &
            (*(uint *)(param_1 + -0x70) ^ 0xffffffff)) == 0) &&
          (uVar5 = 0, *(char *)(param_1 + -0x1f) == '\0')) &&
         (*(longlong *)(param_1 + -0x6808) != 0)) {
        if ((((*(int *)(*(longlong *)(param_1 + 0x5cb0) + 4) == 0) &&
             (*(longlong *)(param_1 + -0x170) != 0)) &&
            (*(char *)(*(longlong *)(param_1 + -0x170) + 0x8c) == '\0')) ||
           ((*(int *)(param_1 + -0x61a0) == 0 && (*(char *)(param_1 + -0x1d) != '\0')))) {
          iVar3 = *(int *)(param_1 + -0x61a0);
          uVar7 = 1;
        }
        else {
          iVar3 = *(int *)(param_1 + -0x61a0);
          uVar7 = 3;
        }
        uVar1 = *(uint *)(param_1 + -0x6444);
        uVar7 = uVar1 & 0xfffffff9 | (uint)(iVar3 != 0) << 2 | uVar7;
        *(uint *)(param_1 + -0x6444) = uVar7;
        *(byte *)(param_1 + -0x5b26) = uVar7 != uVar1 | *(byte *)(param_1 + -0x5b26);
        FUN_1801c3d90(param_1 + -0x6838,*(longlong *)(param_1 + 0x5c50) == 0);
        uVar5 = FUN_18010cc18(param_1 + -0x6838,param_1 + 0x5cb0,param_3,param_2 & 0xffffffff,
                              param_4,param_5,param_6,param_7);
      }
    }
  }
  if (bVar2) {
    thunk_FUN_1802239ec(DAT_180258920);
  }
  else {
    *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
  }
  return uVar5;
}

