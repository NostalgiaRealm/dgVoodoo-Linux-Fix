/*
 * FUN_1801a7ad0 at 1801a7ad0
 * undefined FUN_1801a7ad0(void)
 * Address ranges: 1801a7ad0-1801a7dbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801a7ad0(longlong param_1,byte param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  code *extraout_x11;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  longlong *local_78;
  undefined4 local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (10 < *(uint *)(param_1 + 0x2c) - 0x15) {
    uVar6 = 7;
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar6 = 5;
    }
    if (((uVar6 < *(uint *)(&DAT_1802270b0 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4)) ||
        (*(int *)(param_1 + 0x38) != 0)) && (2 < *(int *)(param_1 + 0x44) - 3U)) {
      uVar5 = FUN_1801aaac0(param_1,param_2);
      return uVar5;
    }
  }
  uVar8 = 0;
  uVar6 = 0;
  uVar9 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    local_78 = (longlong *)(param_1 + 0x164);
    do {
      lVar7 = *local_78;
      if (((lVar7 != 0) || (lVar7 = *(longlong *)(param_1 + 0x84), lVar7 != 0)) &&
         (iVar3 = thunk_FUN_18021d404(((ulonglong)(*(int *)(param_1 + 0x3c) * uVar6) << 5 | 0x10) +
                                      lVar7), iVar3 == 0)) {
        uVar8 = 1 << (ulonglong)(uVar6 & 0x1f) | uVar8;
      }
      uVar9 = 0;
      if (*(int *)(param_1 + 0x30) != 0) {
        do {
          (*(code *)puVar1)();
          cVar2 = (*extraout_x11)(param_1,uVar9,uVar6,1);
          uVar9 = uVar9 + 1;
          uVar4 = 0;
          if (cVar2 != '\0') {
            uVar4 = 1 << (ulonglong)(uVar6 & 0x1f);
          }
          uVar8 = uVar8 | uVar4;
        } while (uVar9 < *(uint *)(param_1 + 0x30));
      }
      uVar9 = *(uint *)(param_1 + 0x34);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar9);
  }
  uVar6 = *(uint *)(param_1 + 0x16c);
  if ((param_2 & 1) == 0) {
    lVar7 = 0x8c;
    if (uVar6 != 0xffffffff) {
      lVar7 = 0x16c;
    }
    uVar5 = (ulonglong)*(uint *)(lVar7 + param_1);
    goto LAB_1801a7d84;
  }
  if (uVar6 == 0xffffffff) {
    FUN_1801a75a8(param_1 + 0x60,uVar9 != 1,0);
    uVar5 = (ulonglong)*(uint *)(param_1 + 0x98);
    goto LAB_1801a7d84;
  }
  uVar4 = *(uint *)(param_1 + 0x178);
  if (*(uint *)(param_1 + 0x178) == 0xffffffff) {
    uVar4 = *(uint *)(param_1 + 0x180);
    if ((uVar4 < 0x19) && ((0x1000800U >> (ulonglong)(uVar4 & 0x1f) & 1) != 0)) {
LAB_1801a7c70:
      *(uint *)(param_1 + 0x178) = uVar6;
      uVar4 = uVar6;
    }
    else {
      if (uVar4 == 0x1c) {
        uVar10 = 0x1d;
      }
      else if (uVar4 == 0x47) {
        uVar10 = 0x48;
      }
      else if (uVar4 == 0x4a) {
        uVar10 = 0x4b;
      }
      else {
        if (uVar4 != 0x4d) goto LAB_1801a7c70;
        uVar10 = 0x4e;
      }
      lVar7 = *(longlong *)(param_1 + 0x74);
      uVar4 = FUN_180204d28(*(undefined8 *)(*(longlong *)(param_1 + 0x14c) + 0x1970),1);
      *(uint *)(param_1 + 0x178) = uVar4;
      if (uVar4 != 0xffffffff) {
        iStack_6c = 9;
        if (uVar9 == 1) {
          iStack_6c = 5;
        }
        uStack_54 = 0;
        local_60 = 0;
        uStack_5c = 0;
        local_68 = 0x1688;
        if (iStack_6c == 5) {
          uStack_54 = 1;
LAB_1801a7d00:
          uStack_5c = 0xffffffff;
        }
        else if (iStack_6c == 9) goto LAB_1801a7d00;
        uStack_4c = 0;
        uStack_50 = 0;
        uStack_58 = 0;
        local_70 = uVar10;
        FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x14c) + 0x1970),&local_78,uVar4,0);
        if (lVar7 == 0) {
          lVar7 = *(longlong *)(param_1 + 0x154);
        }
        FUN_180205918(*(longlong *)(param_1 + 0x140) + 0x6d0,*(undefined4 *)(param_1 + 0x148),lVar7,
                      &local_70,local_78);
        uVar4 = *(uint *)(param_1 + 0x178);
      }
    }
  }
  uVar5 = (ulonglong)uVar4;
LAB_1801a7d84:
  if (uVar8 != 0) {
    FUN_1801a9390(param_1,param_1 + 0x60,uVar8,*(undefined4 *)(param_1 + 0x8c),0,0);
  }
  return uVar5;
}

