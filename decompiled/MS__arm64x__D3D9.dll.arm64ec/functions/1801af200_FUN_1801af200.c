/*
 * FUN_1801af200 at 1801af200
 * undefined FUN_1801af200(void)
 * Address ranges: 1801af200-1801af787
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801af200(longlong param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 local_b0;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  int iStack_9c;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  
  if ((*(char *)(param_1 + 0x24d) == '\0') || (*(char *)(param_1 + 0x24e) == '\0')) {
    iVar6 = FUN_1801a7ad0(param_1,param_2);
    return iVar6;
  }
  uVar12 = 0;
  uVar7 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    do {
      uVar9 = 0;
      if (*(int *)(param_1 + 0x30) != 0) {
        uVar15 = 1 << (ulonglong)(uVar7 & 0x1f);
        do {
          if (*(longlong *)(param_1 + 0x84) != 0) {
            iVar6 = thunk_FUN_18021d404(*(longlong *)(param_1 + 0x84) +
                                        (ulonglong)(uVar7 * *(int *)(param_1 + 0x3c)) * 0x20 + 0x10)
            ;
            uVar13 = 0;
            if (iVar6 == 0) {
              uVar13 = uVar15;
            }
            uVar12 = uVar12 | uVar13;
          }
          cVar5 = FUN_1801ad948(param_1,uVar9,uVar7,1);
          uVar9 = uVar9 + 1;
          uVar13 = 0;
          if (cVar5 != '\0') {
            uVar13 = uVar15;
          }
          uVar12 = uVar12 | uVar13;
        } while (uVar9 < *(uint *)(param_1 + 0x30));
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x34));
  }
  lVar10 = *(longlong *)(param_1 + 0x154);
  if (*(int *)(param_1 + 0x44) - 3U < 3) {
    if (lVar10 == 0) {
      FUN_1801ac5e8(param_1);
      FUN_1801ba810(&local_90);
      FUN_1801a7228(param_1 + 0x140,*(undefined8 *)(param_1 + 0x74),local_8c,0,
                    *(undefined4 *)(&DAT_180226020 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4));
    }
    return *(int *)(param_1 + 0x16c);
  }
  if (lVar10 == 0) {
    uVar7 = FUN_1801ba810(&local_90,*(undefined4 *)(param_1 + 0x2c));
    iVar6 = local_8c;
    if (*(char *)(param_1 + 0x24c) != '\0') {
      lVar10 = 0x80;
      if (uVar7 == 0x15) {
        lVar10 = 0x90;
      }
      iVar6 = *(int *)(*(longlong *)(param_1 + 0x130) + lVar10);
    }
    if ((*(int *)(param_1 + 0x34) == 1) || (iVar8 = iVar6, *(uint *)(param_1 + 0x38) < 2)) {
      iVar8 = 0;
    }
    FUN_1801a7228(param_1 + 0x140,*(undefined8 *)(param_1 + 0x74),iVar6,iVar8,
                  *(undefined4 *)(&DAT_180226020 + (ulonglong)uVar7 * 4));
  }
  iVar6 = *(int *)(param_1 + 0x16c);
  iStack_9c = iVar6;
  if ((param_2 == '\0' || iVar6 == -1) ||
     (iStack_9c = *(int *)(param_1 + 0x178), *(int *)(param_1 + 0x178) != -1)) goto LAB_1801af4a8;
  uVar7 = *(uint *)(param_1 + 0x180);
  if ((uVar7 < 0x19) && ((0x1000800U >> (ulonglong)(uVar7 & 0x1f) & 1) != 0)) {
LAB_1801af3b4:
    *(int *)(param_1 + 0x178) = iVar6;
    iStack_9c = iVar6;
  }
  else {
    if (uVar7 == 0x1c) {
      uVar16 = 0x1d;
    }
    else if (uVar7 == 0x47) {
      uVar16 = 0x48;
    }
    else if (uVar7 == 0x4a) {
      uVar16 = 0x4b;
    }
    else {
      if (uVar7 != 0x4d) goto LAB_1801af3b4;
      uVar16 = 0x4e;
    }
    iVar6 = *(int *)(param_1 + 0x34);
    lVar10 = *(longlong *)(param_1 + 0x74);
    iVar8 = FUN_180204d28(*(undefined8 *)(*(longlong *)(param_1 + 0x14c) + 0x1970),1);
    *(int *)(param_1 + 0x178) = iVar8;
    if (iVar8 == -1) {
      iStack_9c = -1;
    }
    else {
      local_8c = 9;
      if (iVar6 == 1) {
        local_8c = 5;
      }
      uStack_74 = 0;
      local_80 = 0;
      uStack_7c = 0;
      local_88 = 0x1688;
      if (local_8c == 5) {
        uStack_7c = 0xffffffff;
        uStack_74 = 1;
      }
      else if (local_8c == 9) {
        uStack_7c = 0xffffffff;
      }
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0;
      local_90 = uVar16;
      FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x14c) + 0x1970),&local_b0,iVar8,0);
      if (lVar10 == 0) {
        lVar10 = *(longlong *)(param_1 + 0x154);
      }
      FUN_180205918(*(longlong *)(param_1 + 0x140) + 0x6d0,*(undefined4 *)(param_1 + 0x148),lVar10,
                    &local_90,local_b0);
      iStack_9c = *(int *)(param_1 + 0x178);
    }
  }
LAB_1801af4a8:
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  if ((uVar12 != 0) && (1 < *(uint *)(param_1 + 0x38))) {
    iVar6 = *(int *)(param_1 + 0x34);
    iVar8 = *(int *)(param_1 + 0x16c);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar7 = (*extraout_x11)(param_1,0);
    (*(code *)puVar4)(0x18021e000);
    uVar9 = (*extraout_x11_00)(param_1,0);
    local_b0 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar15 = 0;
      do {
        if (((1 << (ulonglong)(uVar15 & 0x1f) & uVar12) != 0) &&
           (uVar13 = 1, 1 < *(uint *)(param_1 + 0x38))) {
          uVar14 = 0;
          local_a0 = uVar12;
          do {
            local_a4 = uVar7 >> (ulonglong)(uVar14 & 0x1f);
            if (local_a4 == 0) {
              local_a4 = 1;
            }
            local_a8 = uVar9 >> (ulonglong)(uVar14 & 0x1f);
            if (local_a8 == 0) {
              local_a8 = 1;
            }
            uVar12 = uVar7 >> (ulonglong)(uVar13 & 0x1f);
            if (uVar12 == 0) {
              uVar12 = 1;
            }
            uVar2 = uVar9 >> (ulonglong)(uVar13 & 0x1f);
            if (uVar2 == 0) {
              uVar2 = 1;
            }
            fVar19 = 1.0;
            if (*(char *)(param_1 + 0x4c) == '\0') {
              fVar19 = 0.5;
            }
            iVar3 = uVar13 + *(int *)(param_1 + 0x3c) * uVar15;
            FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1978),auStack_58,
                          *(undefined4 *)(param_1 + 0x90),iVar3);
            iVar1 = iVar8;
            if (iVar8 == -1) {
              iVar1 = *(int *)(param_1 + 0x8c);
            }
            FUN_1802056f0(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1970),auStack_60,iVar1,
                          iVar6 != 1);
            fVar18 = (float)local_a8;
            fVar17 = (float)local_a4;
            uVar11 = 0x100;
            if (*(char *)(param_1 + 0x4c) == '\0') {
              uVar11 = 0;
            }
            FUN_1801a3bc0(0x3efd70a4,0x3efd70a4,(float)uVar12 + 0.495,(float)uVar2 + 0.495,
                          fVar19 / fVar17,fVar19 / fVar18,(fVar17 + fVar19) / fVar17,
                          SUB41((fVar18 + fVar19) / fVar18,0),*(undefined8 *)(param_1 + 0x130),
                          *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2c),uVar13,
                          iVar3,uVar14,uVar15,iVar3 + -1,*(undefined8 *)(param_1 + 0x74),0,
                          *(undefined8 *)(param_1 + 0x74),0,0,auStack_58,&local_b0,auStack_60,
                          &local_b0,&local_b0,*(undefined4 *)(param_1 + 0xa8),0,0,
                          *(char *)(param_1 + 0x4c),(uVar11 >> 8) << 0x10 | 0x80000016,0);
            uVar13 = uVar13 + 1;
            uVar14 = uVar14 + 1;
            uVar12 = local_a0;
          } while (uVar13 < *(uint *)(param_1 + 0x38));
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)(param_1 + 0x34));
    }
  }
  return iStack_9c;
}

