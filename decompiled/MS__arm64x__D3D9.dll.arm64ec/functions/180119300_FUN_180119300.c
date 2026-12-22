/*
 * FUN_180119300 at 180119300
 * undefined FUN_180119300(void)
 * Address ranges: 180119300-1801195c3;1801195dc-18011996b;18011997c-1801199bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180119300(longlong param_1,byte param_2,uint param_3)

{
  uint uVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined1 uVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_b0 [8];
  uint local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  ulonglong local_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  
  auVar17 = FUN_180117a78(auStack_b0);
  lVar8 = DAT_180246920;
  *(uint *)(param_1 + 0x14) = *(uint *)(DAT_180246920 + 0x8c2) >> 2 & 1;
  *(uint *)(param_1 + 0x18) = *(uint *)(DAT_180246920 + 0x8c6) & 1;
  iVar7 = *(int *)(lVar8 + 0x160);
  *(int *)(lVar8 + 0x160) = iVar7 + 1;
  if ((iVar7 == 0) && (*(char *)(lVar8 + 0x825) != '\0')) {
    auVar17 = thunk_FUN_18021d10c(0x80000002);
    *(int *)(lVar8 + 0x15c) = auVar17._0_4_;
  }
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  uStack_6c = *(undefined4 *)(param_1 + 0x90);
  uStack_64 = *(undefined4 *)(param_1 + 0x94);
  bVar5 = true;
  uStack_50 = *(undefined4 *)(param_1 + 0xe0);
  local_4c = *(undefined4 *)(param_1 + 0xe4);
  uVar14 = 0;
  local_5c = 0x100000001;
  local_70 = *(undefined4 *)(param_1 + 0xa8);
  local_68 = *(undefined4 *)(param_1 + 0xac);
  local_54 = 0;
  uVar16 = (uint)param_2;
  uVar13 = param_3 & 0xff;
  uStack_48 = uStack_6c;
  local_44 = uStack_64;
  if (*(int *)(param_1 + 0xcc) == -1) {
LAB_18011946c:
    bVar5 = true;
    if (*(int *)(param_1 + 0xdc) != 0) {
      if ((uVar13 & 1) != 0) {
        local_5c = local_5c | 0x200000000;
        puVar3 = (undefined4 *)0x0;
        if (uVar16 == 0) {
          puVar3 = &local_70;
        }
        local_60 = *(int *)(param_1 + 0xdc);
        (*(code *)puVar4)(0x18021e000,auVar17._0_8_,auVar17._8_8_,puVar3);
        lVar8 = (*extraout_x11_00)(param_1,&local_60);
        bVar5 = lVar8 != 0;
        *(longlong *)(param_1 + 0x78) = lVar8;
      }
      if (!bVar5) goto LAB_18011983c;
    }
    lVar8 = DAT_180246920;
    lVar15 = *(longlong *)(param_1 + 0x88);
    uVar14 = 0;
    uVar13 = *(uint *)(DAT_180246920 + 0x148);
    if (uVar13 != 0) {
      do {
        if (*(longlong *)(*(longlong *)(DAT_180246920 + 0x140) + uVar14 * 0x18) == lVar15)
        goto LAB_18011960c;
        uVar1 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar1;
      } while (uVar1 < uVar13);
    }
    if ((uint)uVar14 == uVar13) {
      iVar7 = thunk_FUN_18021d850(lVar15);
      local_80 = CONCAT44(CONCAT31(local_80._5_3_,iVar7 != 0),*(int *)(lVar8 + 0x158));
      *(int *)(lVar8 + 0x158) = *(int *)(lVar8 + 0x158) + 1;
      iVar7 = thunk_FUN_18021d850(lVar15);
      if (iVar7 == 0) {
        lVar9 = thunk_FUN_18021d544(lVar15,0xfffffffc);
      }
      else {
        lVar9 = thunk_FUN_18021d42c(lVar15);
      }
      iVar7 = *(int *)(lVar8 + 0x14c);
      if (*(int *)(lVar8 + 0x148) == iVar7) {
        local_a8 = iVar7 << 1;
        if (iVar7 == 0) {
          local_a8 = 0x10;
        }
        lVar15 = (ulonglong)local_a8 * 0x18;
        if (SUB168(ZEXT416(local_a8) * ZEXT816(0x18),8) != 0) {
          lVar15 = -1;
        }
        local_a0 = FUN_18021c090(lVar15);
        if (local_a0 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(local_a0,*(undefined8 *)(lVar8 + 0x140),
                              (ulonglong)*(uint *)(lVar8 + 0x14c) * 0x18);
        }
      }
      else {
        plVar2 = (longlong *)
                 (*(longlong *)(lVar8 + 0x140) + (ulonglong)*(uint *)(lVar8 + 0x148) * 0x18);
        plVar2[1] = lVar9;
        *plVar2 = lVar15;
        plVar2[2] = local_80;
        *(int *)(lVar8 + 0x148) = *(int *)(lVar8 + 0x148) + 1;
      }
    }
LAB_18011960c:
    uVar10 = (*(code *)puVar4)(0x18021e000);
    cVar6 = (*extraout_x11_01)(uVar10,*(undefined8 *)(param_1 + 0x88),
                               *(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0x18),
                               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xec),
                               *(undefined4 *)(param_1 + 0xf0));
    if (cVar6 != '\0') {
      uVar10 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_02)(uVar10,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0xb8),
                         *(undefined4 *)(param_1 + 0xbc));
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xf0);
      FUN_180219140(lVar8,*(undefined8 *)(param_1 + 0x88));
      if (*(char *)(param_1 + 0xf9) == '\0') {
        lVar15 = thunk_FUN_18021d42c(*(undefined8 *)(param_1 + 0x88),0xffffffec);
        if (lVar15 != 0x40300) {
          thunk_FUN_18021d440(*(undefined8 *)(param_1 + 0x88),0xffffffec,0x40300);
        }
        uVar14 = thunk_FUN_18021d42c(*(undefined8 *)(param_1 + 0x88),0xfffffff0);
        if ((uVar14 & 0xcf0000) != 0xcf0000) {
          thunk_FUN_18021d440(*(undefined8 *)(param_1 + 0x88),0xfffffff0,0xcf0000);
        }
      }
      uVar10 = (*(code *)puVar4)(0x18021e000);
      lVar15 = (*extraout_x11_03)(uVar10,*(undefined8 *)(param_1 + 0x88),
                                  *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                                  *(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0x18),
                                  *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xb0),
                                  *(undefined4 *)(param_1 + 0xb4),0);
      *(longlong *)(param_1 + 0x100) = lVar15;
      if (lVar15 != 0) {
        if (*(char *)(param_1 + 0xf9) == '\0') {
          iVar7 = thunk_FUN_18021d454(*(undefined8 *)(param_1 + 0x88));
          if (iVar7 == 0) {
            thunk_FUN_18021d3f0(*(undefined8 *)(param_1 + 0x88),1);
          }
          local_80 = *(longlong *)(param_1 + 0xa0);
          local_90 = *(undefined8 *)(param_1 + 0xa8);
          uStack_88 = *(undefined8 *)(param_1 + 0xb0);
          *(byte *)(param_1 + 0x40) = (byte)uVar16 ^ 1;
          FUN_180130fb0(param_1);
          uVar10 = (*(code *)puVar4)(0x18021e000);
          cVar6 = (*extraout_x11_04)(uVar10,*(undefined8 *)(param_1 + 0x88),&local_90);
          if (cVar6 == '\0') {
            bVar5 = false;
          }
          FUN_180131018(param_1);
          FUN_180131080(param_1);
          if ((*(char *)(lVar8 + 0x9f6) != '\0') && (*(char *)(param_1 + 0xfa) == '\0')) {
            thunk_FUN_18021d468(*(undefined8 *)(param_1 + 0x88),0x400,0x44454745,0);
          }
          if (!bVar5) {
            (*(code *)puVar4)(0x18021e000);
            (*extraout_x11_05)();
            *(undefined8 *)(param_1 + 0x100) = 0;
            goto LAB_18011981c;
          }
        }
        iVar7 = FUN_1801012e0(&DAT_180246938);
        puVar11 = DAT_180246948;
        if (iVar7 == 1) {
          puVar11 = (undefined8 *)FUN_18021c090(0x90);
          lVar8 = DAT_180246920;
          if (puVar11 == (undefined8 *)0x0) {
            DAT_180246948 = (undefined8 *)0x0;
            puVar11 = (undefined8 *)0x0;
          }
          else {
            puVar11[2] = 0;
            puVar11[3] = 0;
            DAT_180246948 = puVar11;
            *puVar11 = &PTR_FUN_180223740;
            puVar11[1] = lVar8;
            puVar11[5] = 0;
            puVar11[4] = 0;
            puVar11[7] = 0;
            puVar11[6] = 0;
            *(undefined4 *)(puVar11 + 8) = 0;
            puVar11[10] = 0;
            puVar11[9] = 0;
            puVar11[0xc] = 0;
            puVar11[0xb] = 0;
            puVar11[0xe] = 0;
            puVar11[0xd] = 0;
            puVar11[0x10] = 0;
            puVar11[0xf] = 0;
            puVar11[0x11] = 0;
          }
        }
        lVar8 = 0;
        if (param_1 != 0) {
          lVar8 = param_1 + 0x48;
        }
        if (puVar11 != (undefined8 *)0x0) {
          iVar7 = *(int *)((longlong)puVar11 + 0x1c);
          if (*(int *)(puVar11 + 3) == iVar7) {
            uVar16 = iVar7 << 1;
            if (iVar7 == 0) {
              uVar16 = 0x10;
            }
            lVar8 = CONCAT44(0,uVar16) << 3;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = CONCAT44(0,uVar16);
            if (SUB168(auVar17 * ZEXT816(8),8) != 0) {
              lVar8 = -1;
            }
            lVar8 = FUN_18021c090(lVar8);
            if (lVar8 != 0) {
                    /* WARNING: Subroutine does not return */
              thunk_FUN_180101c48(lVar8,puVar11[2],
                                  (ulonglong)*(uint *)((longlong)puVar11 + 0x1c) << 3);
            }
          }
          else {
            *(longlong *)(puVar11[2] + (ulonglong)*(uint *)(puVar11 + 3) * 8) = lVar8;
            *(int *)(puVar11 + 3) = *(int *)(puVar11 + 3) + 1;
          }
        }
        if (*(char *)(param_1 + 0xf9) == '\0') {
LAB_1801199b0:
          uVar12 = 1;
        }
        else {
          lVar8 = thunk_FUN_18021d47c();
          uVar12 = 0;
          if (lVar8 == *(longlong *)(param_1 + 0x88)) goto LAB_1801199b0;
        }
        *(undefined1 *)(param_1 + 0x131) = uVar12;
        uVar10 = 1;
        goto LAB_18011986c;
      }
LAB_18011981c:
      uVar10 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_06)(uVar10,*(undefined8 *)(param_1 + 0x88));
    }
  }
  else {
    local_a0 = CONCAT44(local_a0._4_4_,param_3) & 0xffffffff000000ff;
    local_a8 = (uint)param_2;
    puVar3 = (undefined4 *)0x0;
    if (param_2 == 0) {
      puVar3 = &local_70;
    }
    do {
      if (!bVar5) goto LAB_18011983c;
      local_60 = *(int *)(param_1 + 0xd8);
      (*(code *)puVar4)(0x18021e000);
      auVar17 = (*extraout_x11)(param_1,&local_60,puVar3,*(undefined4 *)(param_1 + 0xd0));
      if (auVar17._0_8_ == 0) {
        bVar5 = false;
      }
      else {
        *(longlong *)(param_1 + 0x58 + uVar14 * 8) = auVar17._0_8_;
      }
      uVar16 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar16;
    } while (uVar16 < *(int *)(param_1 + 0xcc) + 1U);
    uVar16 = local_a8;
    uVar13 = (uint)local_a0;
    if (bVar5) goto LAB_18011946c;
  }
LAB_18011983c:
  lVar8 = DAT_180246920;
  iVar7 = *(int *)(DAT_180246920 + 0x160) + -1;
  *(int *)(DAT_180246920 + 0x160) = iVar7;
  if ((iVar7 == 0) && (*(char *)(lVar8 + 0x825) != '\0')) {
    thunk_FUN_18021d10c(*(undefined4 *)(lVar8 + 0x15c));
    *(undefined4 *)(lVar8 + 0x15c) = 0;
  }
  uVar10 = 0;
LAB_18011986c:
  FUN_180117b00(auStack_b0);
  return uVar10;
}

