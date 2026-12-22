/*
 * FUN_1801d1ea0 at 1801d1ea0
 * undefined FUN_1801d1ea0(void)
 * Address ranges: 1801d1ea0-1801d21db;1801d21f8-1801d23e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d1ea0(longlong param_1,uint param_2,uint param_3,int param_4,int param_5,
                 undefined8 *param_6,longlong param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int *piVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  uint *puVar16;
  longlong *plVar17;
  uint local_90;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar7 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar7 == 0) {
      FUN_180105a30();
      bVar4 = true;
    }
  }
  local_90 = 0;
  piVar15 = (int *)(param_1 + -0x59d0);
  iVar7 = FUN_180104458(*(undefined8 *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),*piVar15,
                        *(undefined4 *)(param_1 + -0x59b0),param_5,param_3,7,param_4,0);
  if (((-1 < iVar7) && (iVar7 = -0x7789f794, param_2 != 0)) && (param_6 != (undefined8 *)0x0)) {
    uVar10 = 4;
    if (param_4 != 0x66) {
      uVar10 = 2;
    }
    if ((uVar10 <= param_2) &&
       (((param_3 >> 4 & 1) == 0 || ((*(uint *)(param_1 + -0x59c0) >> 6 & 1) == 0)))) {
      *param_6 = 0;
      iVar7 = 0;
      local_90 = 0;
      if ((param_5 == 0) &&
         ((*piVar15 == 1 &&
          (iVar7 = -0x7789fe84, local_90 = param_2,
          (ulonglong)param_2 <=
          *(ulonglong *)(&DAT_180247a48 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260))))) {
        iVar7 = 0;
      }
    }
  }
  if (param_7 == 0) {
    if (-1 < iVar7) {
      uVar13 = *(undefined8 *)(param_1 + -0x5998);
      iVar7 = -0x7ff8fff2;
      puVar8 = (undefined8 *)FUN_18021c090(0x90);
      if (puVar8 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar8 + 9) = 7;
        puVar1 = puVar8 + 0xf;
        puVar8[0x10] = 0;
        puVar8[0x11] = puVar1;
        puVar8[6] = 0;
        puVar8[7] = 0;
        puVar8[0xc] = 0;
        puVar8[0xd] = uVar13;
        *puVar8 = &PTR_FUN_180227d18;
        puVar8[1] = 0;
        puVar8[8] = param_1;
        *puVar1 = &PTR_FUN_180227ca8;
        puVar8[2] = 0;
        puVar8[3] = 0;
        *(uint *)(puVar8 + 4) = param_2;
        *(undefined4 *)((longlong)puVar8 + 0x24) = 0;
        *(uint *)(puVar8 + 5) = param_2;
        *(undefined4 *)((longlong)puVar8 + 0x2c) = 0;
        *(uint *)(puVar8 + 10) = param_3;
        *(int *)((longlong)puVar8 + 0x54) = param_4;
        *(int *)(puVar8 + 0xb) = param_5;
        *(undefined4 *)(puVar8 + 0xe) = 0;
        lVar9 = FUN_18021c090((ulonglong)(param_2 + 0x40) + 8);
        uVar14 = lVar9 + 0x27U & 0xffffffffffffffe0;
        *(longlong *)(uVar14 - 8) = lVar9;
        puVar8[1] = uVar14;
        if (uVar14 != 0) {
          FUN_18021cd00(uVar14,0,*(undefined4 *)(puVar8 + 4));
          puVar5 = __hybrid_os_arm64x_dispatch_icall;
          uVar10 = *(uint *)(puVar8 + 0xb);
          if (uVar10 != 3) {
            if (uVar10 < 2) {
              uVar11 = 3;
              if ((*(uint *)(puVar8 + 10) & 0x10) == 0) {
                uVar11 = 0;
              }
            }
            else {
              uVar11 = 2;
              if (uVar10 == 2) {
                uVar11 = 3;
              }
            }
            bVar6 = (*(uint *)(puVar8 + 10) & 0x200) != 0;
            if (bVar6) {
              uVar11 = 1;
            }
            iVar12 = 0x1000;
            if (!bVar6) {
              iVar12 = 0;
            }
            (*(code *)__hybrid_os_arm64x_dispatch_icall)
                      (puVar8[0xd],iVar12 + *(int *)(puVar8 + 4),uVar11,
                       *(int *)((longlong)puVar8 + 0x54) == 0x66);
            uVar13 = (*extraout_x11)();
            puVar8[0xc] = uVar13;
          }
          plVar17 = (longlong *)(param_1 + -0x5928);
          uVar10 = *(uint *)(param_1 + -0x591c);
          puVar16 = (uint *)(param_1 + -0x5920);
          if (*puVar16 == uVar10) {
            uVar2 = uVar10 << 1;
            if (uVar10 == 0) {
              uVar2 = 0x10;
            }
            lVar9 = CONCAT44(0,uVar2) << 3;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = CONCAT44(0,uVar2);
            if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
              lVar9 = -1;
            }
            lVar9 = FUN_18021c090(lVar9);
            if (lVar9 != 0) {
                    /* WARNING: Subroutine does not return */
              thunk_FUN_180101c48(lVar9,*plVar17,(ulonglong)*(uint *)(param_1 + -0x591c) << 3);
            }
          }
          else {
            *(undefined8 **)(*plVar17 + (ulonglong)*(uint *)(param_1 + -0x5920) * 8) = puVar8;
            *puVar16 = *puVar16 + 1;
            iVar7 = FUN_1801d7238(puVar1,&DAT_180222268,param_6);
            if (-1 < iVar7) {
              lVar9 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
              *(ulonglong *)(&DAT_180247a48 + lVar9) =
                   *(longlong *)(&DAT_180247a48 + lVar9) - (ulonglong)local_90;
              goto LAB_1801d23a0;
            }
            uVar14 = 0;
            if (*(uint *)(param_1 + -0x5920) != 0) {
              do {
                uVar10 = (uint)uVar14;
                if (*(undefined8 **)(*plVar17 + uVar14 * 8) == puVar8) {
                  if (uVar10 != 0xffffffff) {
                    if ((*(int *)(puVar8 + 0xb) == 0) && (*piVar15 == 1)) {
                      lVar9 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
                      *(ulonglong *)(&DAT_180247a48 + lVar9) =
                           *(longlong *)(&DAT_180247a48 + lVar9) + (ulonglong)*(uint *)(puVar8 + 4);
                    }
                    if (uVar10 < *puVar16) {
                      uVar10 = uVar10 + 1;
                      if (uVar10 < *(uint *)(param_1 + -0x5920)) {
                        do {
                          uVar2 = uVar10 - 1;
                          uVar14 = (ulonglong)uVar10;
                          uVar10 = uVar10 + 1;
                          *(undefined8 *)(*plVar17 + (ulonglong)uVar2 * 8) =
                               *(undefined8 *)(*plVar17 + uVar14 * 8);
                        } while (uVar10 < *(uint *)(param_1 + -0x5920));
                      }
                      *puVar16 = *puVar16 - 1;
                    }
                  }
                  break;
                }
                uVar14 = (ulonglong)(uVar10 + 1);
              } while (uVar10 + 1 < *(uint *)(param_1 + -0x5920));
            }
          }
          if (puVar8[0xc] != 0) {
            uVar13 = (*(code *)puVar5)();
            (*extraout_x11_00)(uVar13,1);
          }
          puVar8[0xc] = 0;
          if (puVar8[1] != 0) {
            FUN_18021c210(*(undefined8 *)(puVar8[1] + -8));
          }
          puVar8[1] = 0;
        }
        *puVar1 = &PTR_FUN_180227ca8;
        *puVar8 = &PTR_thunk_FUN_18021ce00_1802238d8;
        FUN_180116300(puVar8 + 6);
        FUN_18021c0c0(puVar8,0x90);
      }
    }
  }
  else {
    iVar7 = -0x7789f794;
  }
LAB_1801d23a0:
  if (bVar4) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar7;
}

