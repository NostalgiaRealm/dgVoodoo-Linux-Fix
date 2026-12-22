/*
 * FUN_18019fce8 at 18019fce8
 * undefined FUN_18019fce8(void)
 * Address ranges: 18019fce8-1801a0723
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18019fce8(longlong param_1,float *param_2,int param_3,uint param_4,uint param_5,
                  uint param_6,char param_7,char param_8)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  uint local_ec;
  uint local_e8;
  int local_e4;
  longlong local_e0;
  longlong local_d8;
  code *local_d0;
  uint local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong local_a0;
  undefined8 local_98;
  uint local_90;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [16];
  
  local_c8 = param_6 & 0xff;
  uVar18 = (ulonglong)param_5;
  local_d0 = (code *)__hybrid_os_arm64x_dispatch_icall;
  local_e8 = param_4;
  local_e4 = param_3;
  if (param_8 == '\0') {
    uVar24 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)(param_2 + 4);
    fVar26 = (((float)uVar24 - (float)uVar7) / (param_2[2] - *param_2)) * 0.495;
    fVar25 = (((float)((ulonglong)uVar24 >> 0x20) - (float)((ulonglong)uVar7 >> 0x20)) /
             (param_2[3] - param_2[1])) * 0.495;
    if ((int)param_5 < 0) {
      param_8 = FUN_1801b70f0(uVar18);
    }
    else {
      param_8 = param_5 - 4 < 2;
    }
    if (param_8 != '\0') {
      uVar7 = (*local_d0)();
      (*extraout_x11)(uVar7,&local_a8);
      fVar23 = 1.0;
      uVar14 = (uint)local_98 >> (ulonglong)((uint)param_2[0xb] & 0x1f);
      uVar4 = local_90 >> (ulonglong)((uint)param_2[0xb] & 0x1f);
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      fVar21 = (float)uVar14;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      fVar22 = (float)uVar4;
      if (param_7 == '\0') {
        fVar23 = 0.5;
      }
      fVar26 = fVar26 / fVar21;
      fVar25 = fVar25 / fVar22;
      uVar7 = CONCAT44(((float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20) + fVar23) / fVar22,
                       ((float)*(undefined8 *)(param_2 + 4) + fVar23) / fVar21);
      uVar24 = CONCAT44(((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) + fVar23) / fVar22
                        ,((float)*(undefined8 *)(param_2 + 6) + fVar23) / fVar21);
    }
    *(ulonglong *)(param_2 + 6) =
         CONCAT44((float)((ulonglong)uVar24 >> 0x20) - fVar25,(float)uVar24 - fVar26);
    *(ulonglong *)(param_2 + 4) =
         CONCAT44((float)((ulonglong)uVar7 >> 0x20) - fVar25,(float)uVar7 - fVar26);
  }
  if (((int)param_5 < 0) && ((param_5 & 0xf) == 2)) {
    uVar18 = (ulonglong)local_e8;
    if (*(int *)(&DAT_1802270b0 + uVar18 * 4) == 0x20) {
      lVar12 = uVar18 * 0x2c;
      uVar14 = 4;
      if (((&DAT_180241450)[lVar12] & 7) == 0) {
        uVar14 = 0;
      }
      uVar14 = ((((int)(char)(&DAT_180241450)[lVar12] << 0x15) >> 0x18 |
                ((int)(char)(&DAT_180241452)[lVar12] >> 3) << 2) & 0xffU |
               ((uint)(int)(char)(&DAT_180241454)[lVar12] >> 3 & 0xf |
               (uVar14 | (uint)(((int)(char)(&DAT_180241456)[lVar12] & 7U) != 0) << 5 |
                (uint)(((int)(char)(&DAT_180241454)[lVar12] & 7U) != 0) << 4 |
                (uint)(((int)(char)(&DAT_180241452)[lVar12] & 7U) != 0) << 3 |
               (uint)(int)(char)(&DAT_180241456)[lVar12] >> 3 & 3) << 2) << 4) << 8;
    }
    else {
      uVar14 = 0;
    }
    uVar18 = (ulonglong)
             (~((uint)((&DAT_180226aa8)[uVar18] != '\0') << 0x1e) & 0x40000000 |
              ((uVar14 & 0xff00) >> 8 | (uVar14 >> 0x10) << 8) << 0x12 | param_5 & 0x8003ffff);
  }
  iVar17 = (int)uVar18;
  if (iVar17 < 0) {
    local_d8 = param_1 + 0x1d000;
    uVar14 = 0;
    uVar4 = *(uint *)(param_1 + 0x1d188);
    if (uVar4 != 0) {
      uVar13 = uVar4;
      do {
        uVar5 = uVar13 + uVar14 >> 1;
        uVar11 = (ulonglong)uVar5;
        uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0x1d180) + uVar11 * 0x18);
        if (uVar16 <= uVar18) {
          if (uVar18 <= uVar16) break;
          uVar14 = uVar5 + 1;
          uVar11 = (ulonglong)uVar14;
          uVar5 = uVar13;
        }
        uVar13 = uVar5;
      } while (uVar13 != uVar14);
      if ((((uint)uVar11 != uVar4) &&
          (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x1d180) + uVar11 * 0x18),
          *puVar1 == uVar18)) && (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
        uVar11 = *puVar1;
        goto LAB_1801a023c;
      }
    }
    uVar14 = *(uint *)(param_1 + 0x1d198);
    uVar11 = 0;
    lVar12 = *(longlong *)(param_1 + 0x1d190);
    local_98 = 0x100;
    local_90 = CONCAT31(local_90._1_3_,1);
    local_a8 = FUN_18021c090(0x100);
    uVar10 = 0x50;
    if (0xbfff < *(int *)(lVar12 + (ulonglong)uVar14 * 0x1b00 + 0x900)) {
      uVar10 = 0x51;
    }
    local_a0 = local_a8;
    uVar16 = FUN_1801b7198(uVar18,uVar10,1,&local_a8);
    lVar12 = local_a8;
    local_c0 = local_a8;
    if ((uVar16 & 1) != 0) {
      lVar19 = local_a0 - local_a8;
      FUN_18020b618(*(undefined8 *)(param_1 + 0x1d190),local_a8,lVar19);
      uVar11 = FUN_18020f598(lVar19,lVar12);
      uVar14 = 0;
      uVar16 = 0;
      uVar4 = *(uint *)(local_d8 + 0x188);
      if (uVar4 != 0) {
        uVar13 = uVar4;
        do {
          uVar5 = uVar13 + uVar14 >> 1;
          uVar16 = (ulonglong)uVar5;
          uVar15 = *(ulonglong *)(*(longlong *)(param_1 + 0x1d180) + uVar16 * 0x18);
          if (uVar15 <= uVar18) {
            if (uVar18 <= uVar15) break;
            uVar14 = uVar5 + 1;
            uVar16 = (ulonglong)uVar14;
            uVar5 = uVar13;
          }
          uVar13 = uVar5;
        } while (uVar13 != uVar14);
      }
      if (((uint)uVar16 == uVar4) ||
         (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x1d180) + uVar16 * 0x18),
         *puVar1 != uVar18)) {
        plVar20 = (longlong *)(param_1 + 0x1d180);
        local_a8 = param_1 + 0x1d000;
        uVar14 = *(uint *)(param_1 + 0x1d18c);
        if (uVar14 == uVar4) {
          local_ec = 0x10;
          if (uVar14 != 0) {
            local_ec = uVar14 << 1;
          }
          local_b8 = FUN_18021c090((ulonglong)local_ec * 0x18);
          if (local_b8 != 0) {
            local_e0 = param_1 + 0x1d000;
            uVar15 = 0;
            if (*(int *)(local_d8 + 0x188) != 0) {
              do {
                uVar14 = (int)uVar15 + 1;
                puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x1d180) + uVar15 * 0x18);
                puVar3 = (undefined8 *)(local_b8 + uVar15 * 0x18);
                uVar7 = *puVar2;
                puVar3[1] = puVar2[1];
                *puVar3 = uVar7;
                puVar3[2] = puVar2[2];
                uVar15 = (ulonglong)uVar14;
              } while (uVar14 < *(uint *)(param_1 + 0x1d188));
            }
            FUN_18021c0c0(*(undefined8 *)(param_1 + 0x1d178));
            *plVar20 = local_b8;
            *(longlong *)(local_e0 + 0x178) = local_b8;
            *(uint *)(local_a8 + 0x18c) = local_ec;
          }
        }
        uVar15 = (ulonglong)*(uint *)(local_d8 + 0x188);
        if (*(uint *)(local_a8 + 0x18c) != *(uint *)(local_d8 + 0x188)) {
          while ((uint)uVar16 < (uint)uVar15) {
            uVar9 = (ulonglong)((uint)uVar15 - 1);
            puVar2 = (undefined8 *)(*plVar20 + uVar15 * 0x18);
            puVar3 = (undefined8 *)(*plVar20 + uVar9 * 0x18);
            uVar7 = *puVar3;
            puVar2[1] = puVar3[1];
            *puVar2 = uVar7;
            puVar2[2] = puVar3[2];
            uVar15 = uVar9;
          }
          *(int *)(local_d8 + 0x188) = *(int *)(local_d8 + 0x188) + 1;
          *(int *)(*plVar20 + uVar16 * 0x18 + 8) = iVar17;
          *(ulonglong *)(*plVar20 + uVar16 * 0x18 + 0x10) = uVar11;
          *(ulonglong *)(*plVar20 + uVar16 * 0x18) = uVar18;
        }
      }
      else {
        puVar1[2] = uVar11;
      }
    }
    FUN_18021c0c0(local_c0);
  }
  else {
    uVar11 = *(ulonglong *)(param_1 + uVar18 * 8 + 0x1d028);
  }
LAB_1801a023c:
  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  *(int *)(lVar12 + 0x684) = *(int *)(lVar12 + 0x684) + 1;
  FUN_180200380(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(undefined8 *)(param_1 + 0x1cf78));
  FUN_180201038(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(undefined8 *)(param_1 + 0x1cf78));
  FUN_1801b83b0(param_1,local_e4,0,0);
  FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(undefined8 *)(param_1 + 0x1cf70));
  FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(undefined8 *)(param_2 + 0x16),param_2[0xd],0,0x80);
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(longlong *)(param_2 + 0x18),param_2[0xd],0,0x80);
  }
  if (*(longlong *)(param_2 + 0xe) != 0) {
    FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(longlong *)(param_2 + 0xe),param_2[10],0,4);
  }
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(longlong *)(param_2 + 0x10),param_2[10],0,4);
  }
  if (*(longlong *)(param_2 + 0x1e) != 0) {
    FUN_180200648(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(longlong *)(param_2 + 0x1e),param_2[10],0,0x10);
  }
  uVar14 = local_e8;
  if ((iVar17 - 4U & 0xfffffffd) != 0) {
    if ((iVar17 - 5U & 0xfffffffd) != 0) {
      if (param_8 == '\0') {
        if (local_e8 < 0xe) {
          (*local_d0)();
          lVar12 = (*extraout_x11_01)();
          FUN_1802014d0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,
                        lVar12 + (longlong)
                                 ((int)*(char *)(param_1 + (ulonglong)uVar14 * 4 + 0x98) << 10) * 4)
          ;
          FUN_1802014d0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),2,
                        lVar12 + (longlong)
                                 ((int)*(char *)(param_1 + (ulonglong)uVar14 * 4 + 0x99) << 10) * 4)
          ;
          FUN_1802014d0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),3,
                        lVar12 + (longlong)
                                 ((int)*(char *)(param_1 + (ulonglong)uVar14 * 4 + 0x9a) << 10) * 4)
          ;
          FUN_1802014d0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),4,
                        lVar12 + (longlong)
                                 ((int)*(char *)(param_1 + (ulonglong)uVar14 * 4 + 0x9b) << 10) * 4)
          ;
        }
        if (local_e4 == 0) {
          (*local_d0)();
          lVar12 = (*extraout_x11_02)();
          FUN_1802014d0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),5,lVar12 + 0x2000
                       );
        }
      }
      goto LAB_1801a03b4;
    }
    FUN_180201218(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),7,
                  (float)(uint)param_2[0xc],1);
  }
  FUN_180201218(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),7,
                (float)(uint)param_2[0xb],0);
LAB_1801a03b4:
  lVar12 = *(longlong *)(param_1 + 0x1cf68);
  uVar18 = FUN_180209e88(*(undefined8 *)(lVar12 + 0x1990),2,
                         *(undefined8 *)(*(longlong *)(lVar12 + 0x1540) + 0x18),
                         *(undefined8 *)(*(longlong *)(lVar12 + 0x1548) + 0xb78),&local_70);
  if ((uVar18 & 1) != 0) {
    FUN_180200f68(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,auStack_60);
    local_a8 = *(longlong *)(param_2 + 0x1a);
    local_a0 = *(longlong *)(param_2 + 0x1c);
    local_c0 = 0x100000001;
    local_ec = 1;
    if (local_a0 != 0) {
      local_ec = 2;
    }
    uVar7 = (*local_d0)();
    (*extraout_x11_00)(uVar7,1,auStack_68,&local_ec);
    FUN_180201450(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),6,local_70);
    local_b8 = *(longlong *)(param_2 + 0x12);
    lStack_b0 = *(longlong *)(param_2 + 0x14);
    local_e0 = *(longlong *)(param_2 + 0x20);
    uVar6 = local_b8 != 0;
    if (lStack_b0 != 0) {
      uVar6 = 2;
    }
    plVar20 = &local_e0;
    if (local_e0 == 0) {
      plVar20 = (longlong *)0x0;
    }
    FUN_180201a60(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),uVar6,&local_b8,0,
                  plVar20);
    uVar7 = FUN_1801a4558(*(longlong *)(param_1 + 0x1cf68) + 0x19b8,&DAT_180232e50);
    *(undefined8 *)(param_1 + 0x1cfb0) = uVar7;
    if (local_c8 == 0) {
      puVar8 = &DAT_180232de8;
      if (*(longlong *)(param_2 + 0xe) == 0) {
        puVar8 = &DAT_180232fd0;
      }
    }
    else {
      puVar8 = &DAT_180232f98;
    }
    uVar7 = FUN_180151eb0(*(longlong *)(param_1 + 0x1cf68) + 0x19a0,puVar8);
    *(undefined8 *)(param_1 + 0x1cfc8) = uVar7;
    uVar7 = FUN_180151bc0(*(longlong *)(param_1 + 0x1cf68) + 0x19e8,&DAT_180232e20);
    *(undefined8 *)(param_1 + 0x1cfc0) = uVar7;
    *(undefined8 *)(param_1 + 0x1cfd0) = *(undefined8 *)(param_1 + 0x1d170);
    *(float *)(param_1 + 0x1cfe4) = param_2[0x22];
    *(float *)(param_1 + 0x1cfe8) = param_2[0x23];
    *(float *)(param_1 + 0x1d004) = param_2[0x24];
    if (*(longlong *)(param_2 + 0xe) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
      if (*(longlong *)(param_2 + 0x10) != 0) {
        uVar10 = 2;
      }
    }
    *(undefined4 *)(param_1 + 0x1cfe0) = uVar10;
    FUN_18019f970(param_1,param_2,uVar11);
  }
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  iVar17 = *(int *)(lVar12 + 0x684) + -1;
  *(int *)(lVar12 + 0x684) = iVar17;
  if ((iVar17 == 0) && (*(int *)(lVar12 + 0x680) <= *(int *)(lVar12 + 0x678))) {
    FUN_1801ffee8(lVar12 + 8,0);
  }
  return;
}

