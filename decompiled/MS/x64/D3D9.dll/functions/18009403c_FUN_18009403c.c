/*
 * FUN_18009403c at 18009403c
 * undefined __fastcall FUN_18009403c(longlong param_1, float * param_2, uint param_3, uint param_4, uint param_5, char param_6, char param_7, uint param_8)
 * Address ranges: 18009403c-18009490d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009403c(longlong param_1,float *param_2,uint param_3,uint param_4,uint param_5,
                  char param_6,char param_7,uint param_8)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  longlong *local_res8;
  longlong local_res10;
  uint local_res18;
  uint local_res20;
  undefined8 in_stack_ffffffffffffff08;
  longlong *plVar24;
  undefined8 local_d8;
  longlong local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  uint local_b0;
  longlong local_90;
  undefined1 local_88 [8];
  undefined8 local_80 [8];
  ulonglong uVar10;
  undefined4 uVar25;
  
  uVar12 = param_5;
  cVar3 = (char)param_8;
  local_res18 = param_3;
  local_res20 = param_4;
  if ((char)param_8 == '\0') {
    fVar17 = param_2[6];
    fVar21 = param_2[4];
    fVar18 = param_2[7];
    fVar20 = param_2[5];
    fVar22 = ((fVar17 - fVar21) / (param_2[2] - *param_2)) * 0.495;
    fVar23 = ((fVar18 - fVar20) / (param_2[3] - param_2[1])) * 0.495;
    if ((int)param_5 < 0) {
      cVar3 = FUN_1800a8320(param_5);
      if (cVar3 != '\0') {
LAB_1800940ff:
        (**(code **)(**(longlong **)(param_2 + 0x16) + 0x50))
                  (*(longlong **)(param_2 + 0x16),&local_c8);
        uVar8 = (uint)local_b8 >> (SUB41(param_2[0xb],0) & 0x1f);
        uVar9 = local_b0 >> (SUB41(param_2[0xb],0) & 0x1f);
        uVar13 = 1;
        if (uVar8 != 0) {
          uVar13 = uVar8;
        }
        fVar17 = (float)uVar13;
        uVar13 = 1;
        if (uVar9 != 0) {
          uVar13 = uVar9;
        }
        fVar18 = (float)uVar13;
        fVar22 = fVar22 / fVar17;
        fVar23 = fVar23 / fVar18;
        if (param_7 == '\0') {
          fVar19 = 0.5;
        }
        else {
          fVar19 = 1.0;
        }
        fVar21 = (fVar19 + param_2[4]) / fVar17;
        fVar20 = (fVar19 + param_2[5]) / fVar18;
        fVar17 = (fVar19 + param_2[6]) / fVar17;
        fVar18 = (fVar19 + param_2[7]) / fVar18;
        param_4 = local_res20;
      }
    }
    else {
      if (param_5 - 4 < 2) {
        cVar3 = '\x01';
        goto LAB_1800940ff;
      }
      cVar3 = '\0';
    }
    param_2[4] = fVar21 - fVar22;
    param_2[5] = fVar20 - fVar23;
    param_2[6] = fVar17 - fVar22;
    param_2[7] = fVar18 - fVar23;
  }
  if (((int)uVar12 < 0) && (((byte)uVar12 & 0xf) == 2)) {
    FUN_1800abac0(&param_8,param_1,param_4);
    uVar12 = ~(param_8 << 8) & 0x40000000 | (param_8 & 0xfff00) << 10 | uVar12 & 0x8003ffff;
  }
  uVar14 = (ulonglong)uVar12;
  if ((int)uVar12 < 0) {
    uVar13 = *(uint *)(param_1 + 0x1d188);
    param_8 = CONCAT31(param_8._1_3_,*(int *)(param_1 + 0x1cf5c) == 3);
    uVar15 = 0;
    param_5 = uVar12;
    if (uVar13 != 0) {
      lVar6 = *(longlong *)(param_1 + 0x1d180);
      uVar8 = uVar13;
      do {
        uVar9 = uVar8 + (int)uVar15 >> 1;
        uVar10 = (ulonglong)uVar9;
        uVar2 = *(ulonglong *)(lVar6 + uVar10 * 0x18);
        if (uVar2 <= uVar14) {
          if (uVar14 <= uVar2) break;
          uVar10 = (ulonglong)(uVar9 + 1);
          uVar15 = uVar10;
          uVar9 = uVar8;
        }
        uVar8 = uVar9;
      } while (uVar8 != (uint)uVar15);
      if ((((uint)uVar10 != uVar13) && (*(ulonglong *)(lVar6 + uVar10 * 0x18) == uVar14)) &&
         (puVar1 = (undefined8 *)(lVar6 + 0x10 + uVar10 * 0x18), puVar1 != (undefined8 *)0x0)) {
        plVar16 = (longlong *)*puVar1;
        goto LAB_1800943aa;
      }
    }
    uVar13 = *(uint *)(param_1 + 0x1d198);
    lVar6 = *(longlong *)(param_1 + 0x1d190);
    local_b8 = 0x100;
    local_b0 = CONCAT31(local_b0._1_3_,1);
    local_c8 = (undefined8 *)thunk_FUN_1800f9ccc(0x100);
    local_c0 = local_c8;
    cVar4 = FUN_1800a8370(uVar12,(0xbfff < *(int *)((ulonglong)uVar13 * 0x1b00 + 0x900 + lVar6)) +
                                 0x50,'\x01',(longlong *)&local_c8,in_stack_ffffffffffffff08,
                          (char)param_8);
    puVar1 = local_c8;
    plVar16 = (longlong *)0x0;
    if (cVar4 != '\0') {
      uVar14 = (longlong)local_c0 - (longlong)local_c8;
      FUN_1800ea9d0(*(longlong *)(param_1 + 0x1d190),local_c8,uVar14);
      local_res8 = FUN_1800ee990(uVar14,puVar1);
      uVar13 = *(uint *)(param_1 + 0x1d188);
      uVar14 = 0;
      uVar8 = 0;
      uVar15 = (ulonglong)uVar12;
      if (uVar13 != 0) {
        lVar6 = *(longlong *)(param_1 + 0x1d180);
        uVar8 = uVar13;
        do {
          uVar9 = uVar8 + (int)uVar14 >> 1;
          uVar10 = (ulonglong)uVar9;
          uVar2 = *(ulonglong *)(lVar6 + uVar10 * 0x18);
          if (uVar2 <= uVar15) {
            if (uVar15 <= uVar2) break;
            uVar10 = (ulonglong)(uVar9 + 1);
            uVar14 = uVar10;
            uVar9 = uVar8;
          }
          uVar8 = uVar9;
        } while (uVar8 != (uint)uVar14);
        uVar8 = (uint)uVar10;
        if ((uVar8 != uVar13) && (*(ulonglong *)(lVar6 + uVar10 * 0x18) == uVar15)) {
          *(longlong **)(lVar6 + 0x10 + uVar10 * 0x18) = local_res8;
          plVar16 = local_res8;
          goto LAB_180094393;
        }
      }
      FUN_1800977ec((longlong *)(param_1 + 0x1d178),uVar8,uVar15,&param_5,&local_res8);
      plVar16 = local_res8;
    }
LAB_180094393:
    FUN_1800f9cf0(puVar1);
  }
  else {
    plVar16 = *(longlong **)(param_1 + 0x1d028 + uVar14 * 8);
  }
LAB_1800943aa:
  uVar13 = 2;
  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
  piVar11 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0x684);
  *piVar11 = *piVar11 + 1;
  FUN_1800e10d4(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(ulonglong *)(param_1 + 0x1cf78));
  FUN_1800e1764(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(longlong *)(param_1 + 0x1cf78));
  uVar14 = 0;
  FUN_1800a9984(param_1,(ulonglong)local_res18,0,0);
  FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(ulonglong *)(param_1 + 0x1cf70),uVar14,1,0x80);
  FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                *(ulonglong *)(param_2 + 0x16),(ulonglong)(uint)param_2[0xd],0,0x80);
  if (*(ulonglong *)(param_2 + 0x18) != 0) {
    FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(ulonglong *)(param_2 + 0x18),(ulonglong)(uint)param_2[0xd],0,0x80);
  }
  if (*(ulonglong *)(param_2 + 0xe) != 0) {
    FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(ulonglong *)(param_2 + 0xe),(ulonglong)(uint)param_2[10],0,4);
  }
  if (*(ulonglong *)(param_2 + 0x10) != 0) {
    FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(ulonglong *)(param_2 + 0x10),(ulonglong)(uint)param_2[10],0,4);
  }
  if (*(ulonglong *)(param_2 + 0x1e) != 0) {
    FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),
                  *(ulonglong *)(param_2 + 0x1e),(ulonglong)(uint)param_2[10],0,0x10);
  }
  if (uVar12 != 4) {
    if (uVar12 != 5) {
      if (uVar12 == 6) goto LAB_18009466a;
      if (uVar12 != 7) {
        if (cVar3 == '\0') {
          uVar14 = (ulonglong)local_res20;
          if (local_res20 < 0xe) {
            lVar6 = (**(code **)(**(longlong **)(param_1 + 0x1cf70) + 0x58))();
            FUN_1800e1a10(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,
                          lVar6 + (longlong)((int)*(char *)(param_1 + 0x98 + uVar14 * 4) << 10) * 4)
            ;
            FUN_1800e1a10(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),2,
                          lVar6 + (longlong)((int)*(char *)(param_1 + 0x99 + uVar14 * 4) << 10) * 4)
            ;
            FUN_1800e1a10(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),3,
                          lVar6 + (longlong)((int)*(char *)(param_1 + 0x9a + uVar14 * 4) << 10) * 4)
            ;
            FUN_1800e1a10(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),4,
                          lVar6 + (longlong)((int)*(char *)(param_1 + 0x9b + uVar14 * 4) << 10) * 4)
            ;
          }
          if (local_res18 == 0) {
            lVar6 = (**(code **)(**(longlong **)(param_1 + 0x1cf70) + 0x58))();
            FUN_1800e1a10(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),5,lVar6 + 0x2000)
            ;
          }
        }
        goto LAB_180094695;
      }
    }
    FUN_1800e1898(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),7,
                  (float)(uint)param_2[0xc],1);
  }
LAB_18009466a:
  FUN_1800e1898(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),7,(float)(uint)param_2[0xb]
                ,0);
LAB_180094695:
  lVar6 = *(longlong *)(param_1 + 0x1cf68);
  plVar24 = &local_90;
  cVar3 = FUN_1800e997c(*(longlong *)(lVar6 + 0x1990),2,
                        *(undefined8 *)(*(longlong *)(lVar6 + 0x1540) + 0x18),
                        *(undefined8 *)(*(longlong *)(lVar6 + 0x1548) + 0xb78),plVar24);
  uVar25 = (undefined4)((ulonglong)plVar24 >> 0x20);
  if (cVar3 != '\0') {
    FUN_1800e16d4(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),1,local_80);
    local_d8 = *(undefined8 *)(param_2 + 0x1a);
    local_d0 = *(longlong *)(param_2 + 0x1c);
    local_res8 = (longlong *)0x100000001;
    param_8 = (local_d0 != 0) + 1;
    plVar24 = *(longlong **)
               ((ulonglong)*(uint *)(param_1 + 0x68) * 0x20 + 0x6d0 +
               *(longlong *)(param_1 + 0x1cf60));
    (**(code **)(*plVar24 + 0xb8))
              (plVar24,1,local_88,&param_8,CONCAT44(uVar25,param_8),&local_d8,&local_res8,0);
    FUN_1800e19c8(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),6,local_90);
    local_c0 = *(undefined8 **)(param_2 + 0x14);
    local_c8 = *(undefined8 **)(param_2 + 0x12);
    local_res10 = *(longlong *)(param_2 + 0x20);
    if (local_c0 == (undefined8 *)0x0) {
      uVar13 = (uint)(local_c8 != (undefined8 *)0x0);
    }
    FUN_1800e1de0(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),uVar13,
                  (longlong *)&local_c8,0,
                  (longlong *)(-(ulonglong)(local_res10 != 0) & (ulonglong)&local_res10));
    uVar7 = FUN_180097628((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x19b8),
                          (int *)&DAT_1800fd6b0);
    *(undefined8 *)(param_1 + 0x1cfb0) = uVar7;
    if (param_6 == '\0') {
      piVar11 = (int *)&DAT_1800fd830;
      if (*(longlong *)(param_2 + 0xe) != 0) {
        piVar11 = (int *)&DAT_1800fd640;
      }
    }
    else {
      piVar11 = (int *)&DAT_1800fd7f8;
    }
    uVar7 = FUN_18004bd20((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x19a0),piVar11);
    *(undefined8 *)(param_1 + 0x1cfc8) = uVar7;
    uVar7 = FUN_18004b870((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x19e8),
                          (uint *)&DAT_1800fd678);
    *(undefined8 *)(param_1 + 0x1cfc0) = uVar7;
    *(undefined8 *)(param_1 + 0x1cfd0) = *(undefined8 *)(param_1 + 0x1d170);
    *(float *)(param_1 + 0x1cfe4) = param_2[0x22];
    *(float *)(param_1 + 0x1cfe8) = param_2[0x23];
    *(float *)(param_1 + 0x1d004) = param_2[0x24];
    if (*(longlong *)(param_2 + 0xe) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(longlong *)(param_2 + 0x10) != 0) + 1;
    }
    *(int *)(param_1 + 0x1cfe0) = iVar5;
    FUN_180093ba8(param_1,param_2,plVar16);
  }
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  piVar11 = (int *)(lVar6 + 0x684);
  *piVar11 = *piVar11 + -1;
  if ((*piVar11 == 0) && (*(int *)(lVar6 + 0x680) <= *(int *)(lVar6 + 0x678))) {
    FUN_1800e0ec4(lVar6 + 8,'\0');
  }
  return;
}

