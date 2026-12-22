/*
 * FUN_1003ca60 at 1003ca60
 * undefined FUN_1003ca60(void)
 * Address ranges: 1003ca60-1003cccb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ca60(undefined4 *param_1)

{
  int *piVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  *param_1 = &PTR_FUN_100c0610;
  param_1[4] = &PTR_FUN_100c04a8;
  uVar6 = 0;
  param_1[0xe] = &PTR_FUN_100c0484;
  uVar8 = 0;
  uVar7 = (uint)DAT_100d1758;
  if ((uint)DAT_100d1758 != 0) {
    do {
      uVar8 = uVar7 + uVar6 >> 1;
      uVar9 = *(ulonglong *)(DAT_100d1750._4_4_ + uVar8 * 0x10);
      uVar5 = uVar8;
      if (uVar9 <= (ulonglong)(longlong)(int)param_1) {
        if ((ulonglong)(longlong)(int)param_1 <= uVar9) break;
        uVar6 = uVar8 + 1;
        uVar8 = uVar6;
        uVar5 = uVar7;
      }
      uVar7 = uVar5;
    } while (uVar7 != uVar6);
  }
  if (((uVar8 != (uint)DAT_100d1758) &&
      (plVar2 = (longlong *)(DAT_100d1750._4_4_ + uVar8 * 0x10), *plVar2 == (longlong)(int)param_1))
     && (piVar1 = (int *)((int)plVar2 + 0xc), piVar1 != (int *)0x0)) {
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      FUN_1005e1d0(iVar4);
      FUN_1009ecc0(iVar4,0x14);
    }
    uVar6 = 0;
    uVar8 = 0;
    uVar7 = (uint)DAT_100d1758;
    if ((uint)DAT_100d1758 != 0) {
      do {
        uVar8 = uVar7 + uVar6 >> 1;
        uVar9 = *(ulonglong *)(DAT_100d1750._4_4_ + uVar8 * 0x10);
        uVar5 = uVar8;
        if (uVar9 <= (ulonglong)(longlong)(int)param_1) {
          if ((ulonglong)(longlong)(int)param_1 <= uVar9) break;
          uVar6 = uVar8 + 1;
          uVar8 = uVar6;
          uVar5 = uVar7;
        }
        uVar7 = uVar5;
      } while (uVar7 != uVar6);
    }
    if ((uVar8 != (uint)DAT_100d1758) &&
       (*(longlong *)(DAT_100d1750._4_4_ + uVar8 * 0x10) == (longlong)(int)param_1)) {
      uVar8 = uVar8 + 1;
      uVar6 = (uint)DAT_100d1758;
      iVar4 = DAT_100d1750._4_4_;
      if (uVar8 < (uint)DAT_100d1758) {
        while( true ) {
          puVar3 = (undefined8 *)(iVar4 + uVar8 * 0x10);
          uVar8 = uVar8 + 1;
          puVar3[-1] = puVar3[1];
          puVar3[-2] = *puVar3;
          uVar6 = (uint)DAT_100d1758;
          if ((uint)DAT_100d1758 <= uVar8) break;
          iVar4 = DAT_100d1750._4_4_;
        }
      }
      DAT_100d1758 = CONCAT44(DAT_100d1758._4_4_,uVar6 - 1);
    }
  }
  iVar4 = DAT_100d1a6c;
  uVar6 = 0;
  uVar8 = DAT_100d1a5c;
  if (DAT_100d1a5c != 0) {
    do {
      piVar1 = (int *)(iVar4 + uVar6 * 4);
      if ((undefined4 *)*piVar1 == param_1) {
        uVar8 = uVar8 - 1;
        if (uVar8 - uVar6 != 0) {
          FUN_1009f000(piVar1,piVar1 + 1,((ulonglong)(uVar8 - uVar6) & 0x3fffffff) << 2);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
  }
  DAT_100d1a5c = uVar8;
  if (DAT_100d1a5c == 0) {
    FUN_1009ed30(DAT_100d1750 & 0xffffffff);
    DAT_100d1750 = 0;
    DAT_100d1758 = 0;
    FUN_1009ed30(DAT_100d1a6c);
    DAT_100d1a6c = 0;
    FUN_10047908();
    FUN_100021e8();
  }
  FUN_1009ed30(param_1[0x50]);
  FUN_1009ed30(param_1[0x4d]);
  FUN_1009ed30(param_1[0x4a]);
  FUN_1009ed30(param_1[0x43]);
  FUN_10004210(param_1 + 4);
  *param_1 = &PTR_FUN_100c066c;
  if (param_1[0xf] != 0) {
    FUN_1009ecc0(param_1[0xf],8);
  }
  return;
}

