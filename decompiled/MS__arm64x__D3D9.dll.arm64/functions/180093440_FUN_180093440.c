/*
 * FUN_180093440 at 180093440
 * undefined FUN_180093440(void)
 * Address ranges: 180093440-18009371f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180093440(longlong *param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 local_90 [2];
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (10 < *(uint *)((longlong)param_1 + 0x2c) - 0x15) {
    uVar9 = 7;
    if (*(int *)((longlong)param_1 + 0x44) != 0) {
      uVar9 = 5;
    }
    if (((uVar9 < *(uint *)(&DAT_18022a270 + (ulonglong)*(uint *)((longlong)param_1 + 0x2c) * 4)) ||
        ((int)param_1[7] != 0)) && (2 < *(int *)((longlong)param_1 + 0x44) - 3U)) {
      uVar4 = FUN_180096120(param_1,param_2);
      return uVar4;
    }
  }
  uVar7 = 0;
  uVar9 = 0;
  uVar8 = 0;
  if (*(int *)((longlong)param_1 + 0x34) != 0) {
    do {
      lVar6 = *(longlong *)((longlong)param_1 + 0x164);
      if (((lVar6 != 0) || (lVar6 = *(longlong *)((longlong)param_1 + 0x84), lVar6 != 0)) &&
         (iVar2 = (*__imp_USER32_dll_IsRectEmpty)
                            (((ulonglong)(*(int *)((longlong)param_1 + 0x3c) * uVar9) << 5 | 0x10) +
                             lVar6), iVar2 == 0)) {
        uVar7 = 1 << (ulonglong)(uVar9 & 0x1f) | uVar7;
      }
      uVar8 = 0;
      if ((int)param_1[6] != 0) {
        do {
          cVar1 = (**(code **)(*param_1 + 8))(param_1,uVar8,uVar9,1);
          uVar8 = uVar8 + 1;
          uVar3 = 0;
          if (cVar1 != '\0') {
            uVar3 = 1 << (ulonglong)(uVar9 & 0x1f);
          }
          uVar7 = uVar7 | uVar3;
        } while (uVar8 < *(uint *)(param_1 + 6));
      }
      uVar8 = *(uint *)((longlong)param_1 + 0x34);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar8);
  }
  uVar9 = *(uint *)((longlong)param_1 + 0x16c);
  if ((param_2 & 1) == 0) {
    lVar6 = 0x8c;
    if (uVar9 != 0xffffffff) {
      lVar6 = 0x16c;
    }
    uVar4 = (ulonglong)*(uint *)(lVar6 + (longlong)param_1);
    goto LAB_1800936e0;
  }
  if (uVar9 == 0xffffffff) {
    FUN_180093040(param_1 + 0xc,uVar8 != 1,0);
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x13);
    goto LAB_1800936e0;
  }
  uVar3 = *(uint *)(param_1 + 0x2f);
  if (*(uint *)(param_1 + 0x2f) == 0xffffffff) {
    uVar3 = *(uint *)(param_1 + 0x30);
    if ((uVar3 < 0x19) && ((0x1000800U >> (ulonglong)(uVar3 & 0x1f) & 1) != 0)) {
LAB_1800935c4:
      *(uint *)(param_1 + 0x2f) = uVar9;
      uVar3 = uVar9;
    }
    else {
      if (uVar3 == 0x1c) {
        uVar10 = 0x1d;
      }
      else if (uVar3 == 0x47) {
        uVar10 = 0x48;
      }
      else if (uVar3 == 0x4a) {
        uVar10 = 0x4b;
      }
      else {
        if (uVar3 != 0x4d) goto LAB_1800935c4;
        uVar10 = 0x4e;
      }
      lVar6 = *(longlong *)((longlong)param_1 + 0x74);
      uVar3 = FUN_1800e2fc0(*(undefined8 *)(*(longlong *)((longlong)param_1 + 0x14c) + 0x1970),1);
      *(uint *)(param_1 + 0x2f) = uVar3;
      if (uVar3 != 0xffffffff) {
        uStack_7c = 9;
        if (uVar8 == 1) {
          uStack_7c = 5;
        }
        uStack_64 = 0;
        local_70 = 0;
        uStack_6c = 0;
        local_78 = 0x1688;
        if (uStack_7c == 5) {
          uStack_64 = 1;
LAB_180093650:
          uStack_6c = 0xffffffff;
        }
        else if (uStack_7c == 9) goto LAB_180093650;
        uStack_5c = 0;
        uStack_60 = 0;
        uStack_68 = 0;
        local_80 = uVar10;
        FUN_1800e3900(*(undefined8 *)(*(longlong *)((longlong)param_1 + 0x14c) + 0x1970),local_90,
                      uVar3,0);
        if (lVar6 == 0) {
          lVar6 = *(longlong *)((longlong)param_1 + 0x154);
        }
        plVar5 = *(longlong **)(param_1[0x28] + (ulonglong)*(uint *)(param_1 + 0x29) * 0x20 + 0x6d0)
        ;
        (**(code **)(*plVar5 + 0x90))(plVar5,lVar6,&local_80,local_90[0]);
        uVar3 = *(uint *)(param_1 + 0x2f);
      }
    }
  }
  uVar4 = (ulonglong)uVar3;
LAB_1800936e0:
  if (uVar7 != 0) {
    FUN_180094bb8(param_1,param_1 + 0xc,uVar7,*(undefined4 *)((longlong)param_1 + 0x8c),0,0);
  }
  return uVar4;
}

