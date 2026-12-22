/*
 * FUN_1801054b0 at 1801054b0
 * undefined FUN_1801054b0(void)
 * Address ranges: 1801054b0-180105673;180105684-180105973
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801054b0(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  uint uVar17;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar18;
  ulonglong uVar19;
  undefined4 extraout_s0;
  float extraout_s0_00;
  double dVar20;
  double extraout_d0;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint local_80;
  undefined4 local_7c;
  longlong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  if (*(char *)(param_1 + 0x45) != '\0') {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(DAT_180246920 + 0x858);
    FUN_18012e998();
    uVar11 = FUN_1801012e0(&DAT_180246930);
    if ((int)uVar11 == 1) {
      DAT_180246928 = thunk_FUN_18021ce78(uVar11,FUN_18012e6e8);
      uVar11 = thunk_FUN_18021ce50(1,FUN_18012e6e8);
      DAT_180246940 = uVar11;
    }
    local_80 = 0;
    uVar19 = 0;
    do {
      if (((&DAT_180247a34)[uVar19 * 0x260] != '\0') &&
         (uVar11 = FUN_18012d760(param_1 + 8,local_80), (uVar11 & 1) != 0)) {
        uVar11 = FUN_180105980(param_1 + 0x68,&local_80);
      }
      local_80 = (int)uVar19 + 1;
      uVar19 = (ulonglong)local_80;
    } while (local_80 < 0x20);
    uVar9 = *(uint *)(param_1 + 0x70);
    uVar19 = 0;
    uVar18 = 0;
    if (uVar9 != 0) {
      do {
        local_70 = (undefined8 *)0x0;
        uStack_68 = 0;
        uVar14 = 0;
        if (uVar9 != 0) {
          uVar18 = 0x7fffffff;
          uStack_68._0_4_ = 0;
          uStack_68._4_4_ = 0;
          uVar3 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar19 * 4);
          local_70._0_4_ = 0;
          local_70._4_4_ = 0;
          iVar10 = (int)uStack_68;
          uVar8 = uStack_68._4_4_;
          uVar17 = (uint)local_70;
          iVar15 = local_70._4_4_;
          do {
            uVar4 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar14 * 4);
            uVar13 = (uint)uVar14;
            if ((&DAT_18024783c)[uVar3 * 0x98] == (&DAT_18024783c)[uVar4 * 0x98]) {
              uVar1 = (&DAT_180247840)[uVar4 * 0x98];
              iVar10 = iVar10 + 1;
              uStack_68 = CONCAT44(uStack_68._4_4_,iVar10);
              if (uVar1 < uVar18) {
                uVar18 = uVar1;
                uVar17 = uVar13;
              }
              if (uVar1 < (uint)(&DAT_180247840)[uVar3 * 0x98]) {
                iVar15 = iVar15 + 1;
              }
              local_70 = (undefined8 *)CONCAT44(iVar15,uVar17);
              if ((uint)uVar19 != uVar13) {
                uVar8 = 1 << (ulonglong)(uVar13 & 0x1f) | uVar8;
                uStack_68 = CONCAT44(uVar8,iVar10);
              }
            }
            uVar14 = (ulonglong)(uVar13 + 1);
          } while (uVar13 + 1 < uVar9);
        }
        iVar10 = *(int *)(param_1 + 0x84);
        if (*(int *)(param_1 + 0x80) == iVar10) {
          uVar9 = iVar10 << 1;
          if (iVar10 == 0) {
            uVar9 = 0x10;
          }
          auVar5._8_8_ = 0;
          auVar5._0_8_ = CONCAT44(0,uVar9);
          lVar16 = CONCAT44(0,uVar9) << 4;
          if (SUB168(auVar5 * ZEXT816(0x10),8) != 0) {
            lVar16 = -1;
          }
          uVar11 = FUN_18021c090(lVar16);
          if (uVar11 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(uVar11,*(undefined8 *)(param_1 + 0x78),
                                (ulonglong)*(uint *)(param_1 + 0x84) << 4);
          }
        }
        else {
          puVar6 = (undefined8 *)
                   (*(longlong *)(param_1 + 0x78) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x10);
          puVar6[1] = uStack_68;
          *puVar6 = local_70;
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
        }
        uVar18 = *(uint *)(param_1 + 0x70);
        uVar8 = (uint)uVar19 + 1;
        uVar19 = (ulonglong)uVar8;
        uVar9 = uVar18;
      } while (uVar8 < uVar18);
    }
    puVar7 = __hybrid_os_arm64x_dispatch_icall;
    if (uVar18 != 0) {
      uVar19 = 0;
      lVar16 = param_1;
      if (uVar18 != 0) {
        while( true ) {
          local_78 = lVar16;
          lVar16 = local_78;
          uVar11 = FUN_18012dc48(local_78 + 8,
                                 *(undefined4 *)(*(longlong *)(local_78 + 0x68) + uVar19 * 4));
          param_1 = local_78;
          if ((uVar11 & 1) == 0) break;
          uVar9 = *(uint *)(*(longlong *)(lVar16 + 0x68) + uVar19 * 4);
          uVar11 = (ulonglong)uVar9;
          local_70 = &DAT_180247820 + uVar11 * 0x4c;
          FUN_18021c0c0((&DAT_180247a70)[uVar11 * 0x4c]);
          (&DAT_180247a70)[uVar11 * 0x4c] = 0;
          (&DAT_180247a78)[uVar11 * 0x4c] = 0;
          uVar2 = (&DAT_18024783c)[uVar11 * 0x98];
          uVar12 = (*(code *)puVar7)(0x18021e000);
          uVar11 = (*extraout_x11)(uVar12,uVar2);
          uVar8 = (uint)uVar11;
          uVar18 = (uint)uVar19;
          if (uVar8 != 0) {
            uVar17 = 0;
            local_80 = (uint)uVar19;
            do {
              uVar12 = (*(code *)puVar7)(0x18021e000);
              local_7c = (*extraout_x11_00)(uVar12,uVar2,uVar17);
              uVar11 = FUN_180105980(&DAT_180247a70 + (ulonglong)uVar9 * 0x4c,&local_7c);
              puVar6 = local_70;
              param_1 = local_78;
              if ((uVar11 & 1) == 0) {
                uVar19 = (ulonglong)local_80;
                uVar11 = FUN_18021c0c0(local_70[0x4a]);
                puVar6[0x4a] = 0;
                puVar6[0x4b] = 0;
                goto LAB_1801057ac;
              }
              uVar17 = uVar17 + 1;
              uVar18 = local_80;
            } while (uVar17 < uVar8);
          }
          uVar19 = (ulonglong)(uVar18 + 1);
          param_1 = local_78;
          lVar16 = local_78;
          if (*(uint *)(local_78 + 0x70) <= uVar18 + 1) break;
        }
      }
LAB_1801057ac:
      uVar9 = (uint)uVar19;
      if (uVar9 == *(uint *)(param_1 + 0x70)) {
        lVar16 = FUN_18021c090(0x1004);
        *(longlong *)(param_1 + 0x18) = lVar16;
        uVar11 = 0;
        if (lVar16 != 0) {
          lVar16 = FUN_18021c090(0x1004);
          *(longlong *)(param_1 + 0x20) = lVar16;
          if (lVar16 != 0) {
            lVar16 = FUN_18021c090(0x1004);
            *(longlong *)(param_1 + 0x28) = lVar16;
            if (lVar16 != 0) {
              lVar16 = FUN_18021c090(0x1004);
              *(longlong *)(param_1 + 0x30) = lVar16;
              if (lVar16 != 0) {
                lVar16 = FUN_18021c090(0x1004);
                *(longlong *)(param_1 + 0x38) = lVar16;
                if (lVar16 != 0) {
                  fVar24 = 1.0;
                  uVar9 = 0;
                  fVar23 = fVar24;
                  do {
                    fVar21 = (float)uVar9 * 0.0009765625;
                    dVar20 = (double)FUN_18021a450(0x4000000000000000,fVar21);
                    fVar22 = (float)dVar20;
                    uVar11 = FUN_18021a450((double)fVar21);
                    *(float *)(*(longlong *)(param_1 + 0x18) + (uVar11 & 0xffffffff) * 4) =
                         (float)extraout_d0 / fVar22;
                    uVar9 = FUN_18021a0e0(0x40000000);
                    *(undefined4 *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar9 * 4) =
                         extraout_s0;
                    *(float *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar9 * 4) = fVar23;
                    uVar9 = uVar9 + 1;
                    fVar23 = fVar23 + fVar23;
                  } while (uVar9 < 0x401);
                  uVar9 = 0;
                  do {
                    uVar9 = FUN_18021a0e0(0x402df854,(float)uVar9 * 0.0009765625);
                    *(float *)(*(longlong *)(param_1 + 0x30) + (ulonglong)uVar9 * 4) =
                         1.0 / extraout_s0_00;
                    fVar23 = 1.0 / fVar24;
                    fVar24 = fVar24 * 2.7182817;
                    *(float *)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar9 * 4) = fVar23;
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < 0x401);
                  *(undefined1 *)(param_1 + 0x44) = 1;
                  return 1;
                }
                FUN_18021c0c0(*(undefined8 *)(param_1 + 0x30));
                *(undefined8 *)(param_1 + 0x30) = 0;
              }
              FUN_18021c0c0(*(undefined8 *)(param_1 + 0x28));
              *(undefined8 *)(param_1 + 0x28) = 0;
            }
            FUN_18021c0c0(*(undefined8 *)(param_1 + 0x20));
            *(undefined8 *)(param_1 + 0x20) = 0;
          }
          uVar11 = FUN_18021c0c0(*(undefined8 *)(param_1 + 0x18));
          *(undefined8 *)(param_1 + 0x18) = 0;
        }
      }
      while (uVar9 != 0) {
        uVar9 = (int)uVar19 - 1;
        uVar19 = (ulonglong)uVar9;
        uVar11 = FUN_18012daf8(uVar11,*(undefined4 *)(*(longlong *)(param_1 + 0x68) + uVar19 * 4));
      }
    }
    iVar10 = FUN_1801012d0(&DAT_180246930);
    if ((iVar10 == 0) && (DAT_180246928 != 0)) {
      thunk_FUN_18021ce64();
      thunk_FUN_18021ce8c(DAT_180246940);
    }
  }
  return 0;
}

