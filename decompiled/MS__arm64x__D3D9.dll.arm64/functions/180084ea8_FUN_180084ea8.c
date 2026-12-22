/*
 * FUN_180084ea8 at 180084ea8
 * undefined FUN_180084ea8(void)
 * Address ranges: 180084ea8-180085053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180084ea8(longlong *param_1,byte param_2)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if (10 < *(uint *)((longlong)param_1 + 0x2c) - 0x15) {
    uVar7 = 7;
    if (*(int *)((longlong)param_1 + 0x44) != 0) {
      uVar7 = 5;
    }
    if (((uVar7 < *(uint *)(&DAT_18022a270 + (ulonglong)*(uint *)((longlong)param_1 + 0x2c) * 4)) ||
        ((int)param_1[7] != 0)) && (2 < *(int *)((longlong)param_1 + 0x44) - 3U)) {
      lVar5 = FUN_1800858f8(param_1,param_2);
      return lVar5;
    }
  }
  uVar8 = 0;
  uVar7 = 0;
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    do {
      lVar5 = param_1[0x29];
      if (((lVar5 != 0) || (lVar5 = param_1[0x12], lVar5 != 0)) &&
         (iVar4 = (*__imp_USER32_dll_IsRectEmpty)
                            (lVar5 + (ulonglong)(*(int *)((longlong)param_1 + 0x3c) * uVar7) * 0x28
                             + 0x18), iVar4 == 0)) {
        uVar8 = 1 << (ulonglong)(uVar7 & 0x1f) | uVar8;
      }
      uVar9 = 0;
      if ((int)param_1[6] != 0) {
        do {
          cVar3 = (**(code **)(*param_1 + 8))(param_1,uVar9,uVar7,1);
          uVar9 = uVar9 + 1;
          uVar1 = 0;
          if (cVar3 != '\0') {
            uVar1 = 1 << (ulonglong)(uVar7 & 0x1f);
          }
          uVar8 = uVar8 | uVar1;
        } while (uVar9 < *(uint *)(param_1 + 6));
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((longlong)param_1 + 0x34));
  }
  lVar5 = param_1[0x28];
  if ((param_2 & 1) == 0) {
    if (lVar5 == 0) {
      lVar5 = param_1[0x11];
    }
  }
  else {
    if (lVar5 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = param_1[0xf];
    }
    lVar2 = 0x60;
    if (lVar5 != 0) {
      lVar2 = 0x118;
    }
    FUN_180084c38(lVar2 + (longlong)param_1,lVar6);
    lVar6 = 0x98;
    if (lVar5 != 0) {
      lVar6 = 0x150;
    }
    lVar5 = *(longlong *)(lVar6 + (longlong)param_1);
  }
  if (uVar8 != 0) {
    FUN_180086268(param_1,param_1 + 0xc,0,uVar8,*(undefined4 *)((longlong)param_1 + 0x3c));
  }
  return lVar5;
}

