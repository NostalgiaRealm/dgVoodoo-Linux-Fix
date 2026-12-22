/*
 * FUN_1801d1890 at 1801d1890
 * undefined FUN_1801d1890(void)
 * Address ranges: 1801d1890-1801d1c1b;1801d1c38-1801d1e33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d1890(longlong param_1,uint param_2,uint param_3,int param_4,int param_5,
                 undefined8 *param_6,longlong param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int *piVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  uint uVar16;
  longlong *plVar17;
  undefined1 local_2e0;
  uint local_2d4;
  undefined1 auStack_298 [12];
  uint local_28c;
  
  puVar12 = (uint *)(param_1 + -0x59c0);
  if (((*puVar12 >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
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
  local_2d4 = 0;
  piVar15 = (int *)(param_1 + -0x59d0);
  uVar16 = 0;
  iVar7 = FUN_180104458(*(undefined8 *)(param_1 + -0x5a10),*(uint *)(param_1 + -0x5990),*piVar15,
                        *(undefined4 *)(param_1 + -0x59b0),param_5,param_3,6,100,0);
  iVar8 = -0x7789f794;
  if ((((-1 < iVar7) && (iVar7 = iVar8, param_2 != 0)) && (param_6 != (undefined8 *)0x0)) &&
     (((param_3 >> 4 & 1) == 0 || ((*puVar12 >> 6 & 1) == 0)))) {
    local_2d4 = 0;
    uVar16 = 0;
    *param_6 = 0;
    if ((param_5 == 0) &&
       ((*piVar15 == 1 &&
        (local_2d4 = param_2,
        *(ulonglong *)(&DAT_180247a48 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260) <
        (ulonglong)param_2)))) {
      iVar7 = -0x7789fe84;
    }
    else {
      iVar7 = 0;
      if (((param_4 != 0) && (uVar14 = FUN_18018f8f8(param_4,1,auStack_298), (uVar14 & 1) != 0)) &&
         (uVar16 = local_28c, iVar7 = iVar8, local_28c <= param_2)) {
        iVar7 = 0;
      }
    }
  }
  if ((param_7 == 0) && (iVar8 = iVar7, -1 < iVar7)) {
    iVar8 = -0x7ff8fff2;
    if ((*piVar15 == 3) || ((*puVar12 >> 5 & 1) != 0)) {
      local_2e0 = 1;
    }
    else {
      local_2e0 = 0;
    }
    uVar13 = *(undefined8 *)(param_1 + -0x5998);
    puVar9 = (undefined8 *)FUN_18021c090(0xa8);
    if (puVar9 != (undefined8 *)0x0) {
      *(undefined4 *)(puVar9 + 9) = 6;
      puVar1 = puVar9 + 0x12;
      puVar9[0x13] = 0;
      puVar9[0x14] = puVar1;
      puVar9[6] = 0;
      puVar9[7] = 0;
      puVar9[0xe] = 0;
      puVar9[0xf] = uVar13;
      puVar9[0x10] = 0xffffffff00000000;
      puVar9[8] = param_1;
      puVar9[2] = 0;
      puVar9[3] = 0;
      *(uint *)(puVar9 + 4) = param_2;
      *(undefined4 *)((longlong)puVar9 + 0x24) = 0;
      *(undefined1 *)(puVar9 + 0x11) = local_2e0;
      *puVar9 = &PTR_FUN_180228250;
      puVar9[1] = 0;
      *(uint *)(puVar9 + 5) = param_2;
      *(undefined4 *)((longlong)puVar9 + 0x2c) = 0;
      *puVar1 = &PTR_FUN_1802281e0;
      *(uint *)(puVar9 + 10) = param_3;
      *(int *)((longlong)puVar9 + 0x54) = param_4;
      *(uint *)(puVar9 + 0xb) = uVar16;
      *(int *)((longlong)puVar9 + 0x5c) = param_5;
      puVar9[0xc] = 0;
      puVar9[0xd] = 0;
      *(undefined4 *)((longlong)puVar9 + 0x89) = 0;
      lVar10 = FUN_18021c090((ulonglong)(param_2 + 0x40) + 8);
      uVar14 = lVar10 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar14 - 8) = lVar10;
      puVar9[1] = uVar14;
      if (uVar14 != 0) {
        FUN_18021cd00(uVar14,0,*(undefined4 *)(puVar9 + 4));
        puVar5 = __hybrid_os_arm64x_dispatch_icall;
        if (((*(uint *)((longlong)puVar9 + 0x5c) < 2) && ((*(uint *)(puVar9 + 10) >> 4 & 1) == 0))
           && (*(char *)(puVar9 + 0x11) == '\0')) {
          uVar11 = 2;
          if (*(uint *)((longlong)puVar9 + 0x5c) == 1) {
            uVar11 = 0;
          }
          bVar6 = (*(uint *)(puVar9 + 10) & 0x200) != 0;
          if (bVar6) {
            uVar11 = 1;
          }
          iVar7 = 0x1000;
          if (!bVar6) {
            iVar7 = 0x10;
          }
          (*(code *)__hybrid_os_arm64x_dispatch_icall)
                    (0x18021e000,puVar9[0xf],iVar7 + *(int *)(puVar9 + 4),uVar11);
          uVar13 = (*extraout_x11)();
          puVar9[0xc] = uVar13;
        }
        *(undefined4 *)(puVar9 + 0x10) = 0;
        plVar17 = (longlong *)(param_1 + -0x5938);
        uVar16 = *(uint *)(param_1 + -0x592c);
        puVar12 = (uint *)(param_1 + -0x5930);
        if (*puVar12 == uVar16) {
          uVar2 = uVar16 << 1;
          if (uVar16 == 0) {
            uVar2 = 0x10;
          }
          auVar3._8_8_ = 0;
          auVar3._0_8_ = CONCAT44(0,uVar2);
          lVar10 = CONCAT44(0,uVar2) << 3;
          if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
            lVar10 = -1;
          }
          lVar10 = FUN_18021c090(lVar10);
          if (lVar10 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar10,*plVar17,(ulonglong)*(uint *)(param_1 + -0x592c) << 3);
          }
        }
        else {
          *(undefined8 **)(*plVar17 + (ulonglong)*(uint *)(param_1 + -0x5930) * 8) = puVar9;
          *puVar12 = *puVar12 + 1;
          iVar8 = FUN_1801dbdd8(puVar1,&DAT_180222258,param_6);
          if (-1 < iVar8) {
            lVar10 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
            *(ulonglong *)(&DAT_180247a48 + lVar10) =
                 *(longlong *)(&DAT_180247a48 + lVar10) - (ulonglong)local_2d4;
            goto LAB_1801d1dec;
          }
          uVar14 = 0;
          if (*(uint *)(param_1 + -0x5930) != 0) {
            do {
              uVar16 = (uint)uVar14;
              if (*(undefined8 **)(*plVar17 + uVar14 * 8) == puVar9) {
                if (uVar16 != 0xffffffff) {
                  if ((*(int *)((longlong)puVar9 + 0x5c) == 0) && (*piVar15 == 1)) {
                    lVar10 = (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260;
                    *(ulonglong *)(&DAT_180247a48 + lVar10) =
                         *(longlong *)(&DAT_180247a48 + lVar10) + (ulonglong)*(uint *)(puVar9 + 4);
                  }
                  if (uVar16 < *puVar12) {
                    uVar16 = uVar16 + 1;
                    if (uVar16 < *(uint *)(param_1 + -0x5930)) {
                      do {
                        uVar2 = uVar16 - 1;
                        uVar14 = (ulonglong)uVar16;
                        uVar16 = uVar16 + 1;
                        *(undefined8 *)(*plVar17 + (ulonglong)uVar2 * 8) =
                             *(undefined8 *)(*plVar17 + uVar14 * 8);
                      } while (uVar16 < *(uint *)(param_1 + -0x5930));
                    }
                    *puVar12 = *puVar12 - 1;
                  }
                }
                break;
              }
              uVar14 = (ulonglong)(uVar16 + 1);
            } while (uVar16 + 1 < *(uint *)(param_1 + -0x5930));
          }
        }
        if (puVar9[0xc] != 0) {
          uVar13 = (*(code *)puVar5)(0x18021e000);
          (*extraout_x11_00)(uVar13,1);
        }
        if (puVar9[0xd] != 0) {
          uVar13 = (*(code *)puVar5)(0x18021e000);
          (*extraout_x11_01)(uVar13,1);
        }
        puVar9[0xc] = 0;
        puVar9[0xd] = 0;
        if (puVar9[1] != 0) {
          FUN_18021c210(*(undefined8 *)(puVar9[1] + -8));
        }
        puVar9[1] = 0;
      }
      *puVar1 = &PTR_FUN_1802281e0;
      *puVar9 = &PTR_thunk_FUN_18021ce00_1802238d8;
      FUN_180116300(puVar9 + 6);
      FUN_18021c0c0(puVar9,0xa8);
    }
  }
LAB_1801d1dec:
  if (bVar4) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar8;
}

