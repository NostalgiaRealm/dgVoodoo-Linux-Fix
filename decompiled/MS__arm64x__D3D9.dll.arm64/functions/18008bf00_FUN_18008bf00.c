/*
 * FUN_18008bf00 at 18008bf00
 * undefined FUN_18008bf00(void)
 * Address ranges: 18008bf00-18008c8cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008bf00(longlong param_1,float *param_2,int param_3,uint param_4,uint param_5,
                  uint param_6,char param_7,char param_8)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined *puVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 extraout_d17;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  uint local_f0;
  uint local_ec;
  int local_e8;
  longlong local_e0;
  uint local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong lStack_c0;
  longlong local_b8;
  longlong local_b0;
  undefined8 local_a8;
  uint local_a0;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  
  uVar19 = (ulonglong)param_5;
  local_d8 = param_6 & 0xff;
  local_ec = param_4;
  local_e8 = param_3;
  if (param_8 == '\0') {
    uVar24 = *(undefined8 *)(param_2 + 6);
    uVar8 = *(undefined8 *)(param_2 + 4);
    fVar22 = (((float)uVar24 - (float)uVar8) / (param_2[2] - *param_2)) * 0.495;
    fVar21 = (((float)((ulonglong)uVar24 >> 0x20) - (float)((ulonglong)uVar8 >> 0x20)) /
             (param_2[3] - param_2[1])) * 0.495;
    if ((int)param_5 < 0) {
      param_8 = func_0x0001801b70f0(uVar19);
      uVar8 = extraout_d17;
    }
    else {
      param_8 = param_5 - 4 < 2;
    }
    if (param_8 != '\0') {
      (**(code **)(**(longlong **)(param_2 + 0x16) + 0x50))
                (*(longlong **)(param_2 + 0x16),&local_b8);
      fVar23 = 1.0;
      uVar14 = (uint)local_a8 >> (ulonglong)((uint)param_2[0xb] & 0x1f);
      uVar4 = local_a0 >> (ulonglong)((uint)param_2[0xb] & 0x1f);
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      fVar26 = (float)uVar14;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      fVar25 = (float)uVar4;
      if (param_7 == '\0') {
        fVar23 = 0.5;
      }
      fVar22 = fVar22 / fVar26;
      fVar21 = fVar21 / fVar25;
      uVar8 = CONCAT44(((float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20) + fVar23) / fVar25,
                       ((float)*(undefined8 *)(param_2 + 4) + fVar23) / fVar26);
      uVar24 = CONCAT44(((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) + fVar23) / fVar25
                        ,((float)*(undefined8 *)(param_2 + 6) + fVar23) / fVar26);
    }
    *(ulonglong *)(param_2 + 6) =
         CONCAT44((float)((ulonglong)uVar24 >> 0x20) - fVar21,(float)uVar24 - fVar22);
    *(ulonglong *)(param_2 + 4) =
         CONCAT44((float)((ulonglong)uVar8 >> 0x20) - fVar21,(float)uVar8 - fVar22);
  }
  if (((int)param_5 < 0) && ((param_5 & 0xf) == 2)) {
    uVar19 = (ulonglong)local_ec;
    if (*(int *)(&DAT_18022a270 + uVar19 * 4) == 0x20) {
      lVar13 = uVar19 * 0x2c;
      uVar14 = 4;
      if (((&DAT_180243960)[lVar13] & 7) == 0) {
        uVar14 = 0;
      }
      uVar14 = ((((int)(char)(&DAT_180243960)[lVar13] << 0x15) >> 0x18 |
                ((int)(char)(&DAT_180243962)[lVar13] >> 3) << 2) & 0xffU |
               ((uint)(int)(char)(&DAT_180243964)[lVar13] >> 3 & 0xf |
               (uVar14 | (uint)(((int)(char)(&DAT_180243966)[lVar13] & 7U) != 0) << 5 |
                (uint)(((int)(char)(&DAT_180243964)[lVar13] & 7U) != 0) << 4 |
                (uint)(((int)(char)(&DAT_180243962)[lVar13] & 7U) != 0) << 3 |
               (uint)(int)(char)(&DAT_180243966)[lVar13] >> 3 & 3) << 2) << 4) << 8;
    }
    else {
      uVar14 = 0;
    }
    uVar19 = (ulonglong)
             (~((uint)((&DAT_18022a318)[uVar19] != '\0') << 0x1e) & 0x40000000 |
              ((uVar14 & 0xff00) >> 8 | (uVar14 >> 0x10) << 8) << 0x12 | param_5 & 0x8003ffff);
  }
  iVar18 = (int)uVar19;
  if (iVar18 < 0) {
    uVar14 = 0;
    uVar4 = *(uint *)(param_1 + 0x1d188);
    if (uVar4 != 0) {
      uVar15 = uVar4;
      do {
        uVar5 = uVar15 + uVar14 >> 1;
        uVar12 = (ulonglong)uVar5;
        uVar17 = *(ulonglong *)(*(longlong *)(param_1 + 0x1d180) + uVar12 * 0x18);
        if (uVar17 <= uVar19) {
          if (uVar19 <= uVar17) break;
          uVar14 = uVar5 + 1;
          uVar12 = (ulonglong)uVar14;
          uVar5 = uVar15;
        }
        uVar15 = uVar5;
      } while (uVar15 != uVar14);
      if ((((uint)uVar12 != uVar4) &&
          (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x1d180) + uVar12 * 0x18),
          *puVar1 == uVar19)) && (puVar1 = puVar1 + 2, puVar1 != (ulonglong *)0x0)) {
        uVar12 = *puVar1;
        goto LAB_18008c41c;
      }
    }
    uVar14 = *(uint *)(param_1 + 0x1d198);
    uVar12 = 0;
    lVar13 = *(longlong *)(param_1 + 0x1d190);
    local_a8 = 0x100;
    local_a0 = CONCAT31(local_a0._1_3_,1);
    local_b8 = thunk_FUN_1800ffaf8(0x100);
    uVar11 = 0x50;
    if (0xbfff < *(int *)(lVar13 + (ulonglong)uVar14 * 0x1b00 + 0x900)) {
      uVar11 = 0x51;
    }
    local_b0 = local_b8;
    uVar17 = FUN_1800a1688(uVar19,uVar11,1,&local_b8);
    lVar13 = local_b8;
    local_d0 = local_b8;
    if ((uVar17 & 1) != 0) {
      lVar20 = local_b0 - local_b8;
      FUN_1800eff10(*(undefined8 *)(param_1 + 0x1d190),local_b8,lVar20);
      uVar12 = FUN_1800f3ba0(lVar20,lVar13);
      uVar4 = *(uint *)(param_1 + 0x1d188);
      uVar14 = 0;
      uVar17 = 0;
      if (uVar4 != 0) {
        uVar15 = uVar4;
        do {
          uVar5 = uVar15 + uVar14 >> 1;
          uVar17 = (ulonglong)uVar5;
          uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0x1d180) + uVar17 * 0x18);
          if (uVar16 <= uVar19) {
            if (uVar19 <= uVar16) break;
            uVar14 = uVar5 + 1;
            uVar17 = (ulonglong)uVar14;
            uVar5 = uVar15;
          }
          uVar15 = uVar5;
        } while (uVar15 != uVar14);
      }
      if (((uint)uVar17 == uVar4) ||
         (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x1d180) + uVar17 * 0x18),
         *puVar1 != uVar19)) {
        plVar7 = (longlong *)(param_1 + 0x1d180);
        local_b8 = param_1 + 0x1d000;
        uVar14 = *(uint *)(param_1 + 0x1d18c);
        if (uVar14 == uVar4) {
          local_f0 = 0x10;
          if (uVar14 != 0) {
            local_f0 = uVar14 << 1;
          }
          local_c8 = thunk_FUN_1800ffaf8((ulonglong)local_f0 * 0x18);
          if (local_c8 != 0) {
            local_e0 = param_1 + 0x1d000;
            uVar16 = 0;
            if (*(int *)(param_1 + 0x1d188) != 0) {
              do {
                uVar14 = (int)uVar16 + 1;
                puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x1d180) + uVar16 * 0x18);
                puVar3 = (undefined8 *)(local_c8 + uVar16 * 0x18);
                uVar8 = *puVar2;
                puVar3[1] = puVar2[1];
                *puVar3 = uVar8;
                puVar3[2] = puVar2[2];
                uVar16 = (ulonglong)uVar14;
              } while (uVar14 < *(uint *)(param_1 + 0x1d188));
            }
            thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x1d178));
            *plVar7 = local_c8;
            *(longlong *)(local_e0 + 0x178) = local_c8;
            *(uint *)(local_b8 + 0x18c) = local_f0;
          }
        }
        uVar16 = (ulonglong)*(uint *)(param_1 + 0x1d188);
        if (*(uint *)(local_b8 + 0x18c) != *(uint *)(param_1 + 0x1d188)) {
          while ((uint)uVar17 < (uint)uVar16) {
            uVar10 = (ulonglong)((uint)uVar16 - 1);
            puVar2 = (undefined8 *)(*plVar7 + uVar16 * 0x18);
            puVar3 = (undefined8 *)(*plVar7 + uVar10 * 0x18);
            uVar8 = *puVar3;
            puVar2[1] = puVar3[1];
            *puVar2 = uVar8;
            puVar2[2] = puVar3[2];
            uVar16 = uVar10;
          }
          *(int *)(param_1 + 0x1d188) = *(int *)(param_1 + 0x1d188) + 1;
          *(int *)(*plVar7 + uVar17 * 0x18 + 8) = iVar18;
          *(ulonglong *)(*plVar7 + uVar17 * 0x18 + 0x10) = uVar12;
          *(ulonglong *)(*plVar7 + uVar17 * 0x18) = uVar19;
        }
      }
      else {
        puVar1[2] = uVar12;
      }
    }
    thunk_FUN_1800ffb38(local_d0);
  }
  else {
    uVar12 = *(ulonglong *)(param_1 + uVar19 * 8 + 0x1d028);
  }
LAB_18008c41c:
  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  *(int *)(lVar13 + 0x684) = *(int *)(lVar13 + 0x684) + 1;
  FUN_1800e46b8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(undefined8 *)(param_1 + 0x1cf78));
  FUN_1800e5140(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(undefined8 *)(param_1 + 0x1cf78));
  FUN_1800a26e8(param_1,local_e8,0,0);
  FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(undefined8 *)(param_1 + 0x1cf70));
  FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(undefined8 *)(param_2 + 0x16),param_2[0xd],0,0x80);
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(longlong *)(param_2 + 0x18),param_2[0xd],0,0x80);
  }
  if (*(longlong *)(param_2 + 0xe) != 0) {
    FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(longlong *)(param_2 + 0xe),param_2[10],0,4);
  }
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(longlong *)(param_2 + 0x10),param_2[10],0,4);
  }
  if (*(longlong *)(param_2 + 0x1e) != 0) {
    FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(longlong *)(param_2 + 0x1e),param_2[10],0,0x10);
  }
  uVar14 = local_ec;
  if ((iVar18 - 4U & 0xfffffffd) != 0) {
    if ((iVar18 - 5U & 0xfffffffd) != 0) {
      if (param_8 == '\0') {
        if (local_ec < 0xe) {
          lVar13 = (**(code **)(**(longlong **)(param_1 + 0x1cf70) + 0x58))();
          FUN_1800e54e8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,
                        lVar13 + (longlong)
                                 ((int)*(char *)(param_1 + (ulonglong)uVar14 * 4 + 0x98) << 10) * 4)
          ;
          FUN_1800e54e8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),2,
                        lVar13 + (longlong)
                                 ((int)*(char *)(param_1 + (ulonglong)uVar14 * 4 + 0x99) << 10) * 4)
          ;
          FUN_1800e54e8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),3,
                        lVar13 + (longlong)
                                 ((int)*(char *)(param_1 + (ulonglong)uVar14 * 4 + 0x9a) << 10) * 4)
          ;
          FUN_1800e54e8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),4,
                        lVar13 + (longlong)
                                 ((int)*(char *)(param_1 + (ulonglong)uVar14 * 4 + 0x9b) << 10) * 4)
          ;
        }
        if (local_e8 == 0) {
          lVar13 = (**(code **)(**(longlong **)(param_1 + 0x1cf70) + 0x58))();
          FUN_1800e54e8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),5,lVar13 + 0x2000
                       );
        }
      }
      goto LAB_18008c594;
    }
    FUN_1800e52c0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),7,
                  (float)(uint)param_2[0xc],1);
  }
  FUN_1800e52c0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),7,
                (float)(uint)param_2[0xb],0);
LAB_18008c594:
  lVar13 = *(longlong *)(param_1 + 0x1cf68);
  uVar19 = FUN_1800ee840(*(undefined8 *)(lVar13 + 0x1990),2,
                         *(undefined8 *)(*(longlong *)(lVar13 + 0x1540) + 0x18),
                         *(undefined8 *)(*(longlong *)(lVar13 + 0x1548) + 0xb78),&local_80);
  if ((uVar19 & 1) != 0) {
    FUN_1800e5088(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,auStack_70);
    local_b8 = *(longlong *)(param_2 + 0x1a);
    local_b0 = *(longlong *)(param_2 + 0x1c);
    local_d0 = 0x100000001;
    local_f0 = 1;
    if (local_b0 != 0) {
      local_f0 = 2;
    }
    plVar7 = *(longlong **)
              (*(longlong *)(param_1 + 0x1cf60) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x20 +
              0x6d0);
    (**(code **)(*plVar7 + 0xb8))(plVar7,1,auStack_78,&local_f0,local_f0,&local_b8,&local_d0,0);
    FUN_1800e5480(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),6,local_80);
    local_c8 = *(longlong *)(param_2 + 0x12);
    lStack_c0 = *(longlong *)(param_2 + 0x14);
    local_e0 = *(longlong *)(param_2 + 0x20);
    uVar6 = local_c8 != 0;
    if (lStack_c0 != 0) {
      uVar6 = 2;
    }
    plVar7 = &local_e0;
    if (local_e0 == 0) {
      plVar7 = (longlong *)0x0;
    }
    FUN_1800e59a0(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),uVar6,&local_c8,0,
                  plVar7);
    uVar8 = FUN_180090328(*(longlong *)(param_1 + 0x1cf68) + 0x19b8,&DAT_18022b320);
    *(undefined8 *)(param_1 + 0x1cfb0) = uVar8;
    if (local_d8 == 0) {
      puVar9 = &DAT_18022b2b0;
      if (*(longlong *)(param_2 + 0xe) == 0) {
        puVar9 = &DAT_18022b4a0;
      }
    }
    else {
      puVar9 = &DAT_18022b468;
    }
    uVar8 = FUN_180045770(*(longlong *)(param_1 + 0x1cf68) + 0x19a0,puVar9);
    *(undefined8 *)(param_1 + 0x1cfc8) = uVar8;
    uVar8 = FUN_180045480(*(longlong *)(param_1 + 0x1cf68) + 0x19e8,&DAT_18022b2e8);
    *(undefined8 *)(param_1 + 0x1cfc0) = uVar8;
    *(undefined8 *)(param_1 + 0x1cfd0) = *(undefined8 *)(param_1 + 0x1d170);
    *(float *)(param_1 + 0x1cfe4) = param_2[0x22];
    *(float *)(param_1 + 0x1cfe8) = param_2[0x23];
    *(float *)(param_1 + 0x1d004) = param_2[0x24];
    if (*(longlong *)(param_2 + 0xe) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 1;
      if (*(longlong *)(param_2 + 0x10) != 0) {
        uVar11 = 2;
      }
    }
    *(undefined4 *)(param_1 + 0x1cfe0) = uVar11;
    FUN_18008bb98(param_1,param_2,uVar12);
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  iVar18 = *(int *)(lVar13 + 0x684) + -1;
  *(int *)(lVar13 + 0x684) = iVar18;
  if ((iVar18 == 0) && (*(int *)(lVar13 + 0x680) <= *(int *)(lVar13 + 0x678))) {
    FUN_1800e4308(lVar13 + 8,0);
  }
  return;
}

