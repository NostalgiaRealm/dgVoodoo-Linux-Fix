/*
 * FUN_180081238 at 180081238
 * undefined FUN_180081238(void)
 * Address ranges: 180081238-1800817db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180081238(longlong param_1,float *param_2,longlong *param_3,longlong *param_4,
                  undefined4 param_5,undefined8 *param_6,undefined4 param_7,undefined4 param_8,
                  undefined1 param_9,char param_10,char param_11,undefined1 param_12)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  uint *puVar6;
  ulonglong uVar7;
  longlong *plVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  longlong *extraout_x11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_130 [2];
  undefined8 local_128;
  longlong *local_120;
  undefined4 local_118;
  float local_114;
  int iStack_110;
  float local_10c;
  longlong *local_108;
  int local_100;
  int iStack_fc;
  int local_f8;
  int iStack_f4;
  longlong local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  int local_c0;
  undefined1 auStack_a0 [16];
  int local_90;
  
  local_120 = (longlong *)CONCAT44(local_120._4_4_,param_7);
  local_128 = (longlong *)(CONCAT44(local_128._4_4_,param_5) & 0xffffffff000000ff);
  local_f0 = param_1 + 0x1c000;
  local_118 = param_8;
  FUN_1800e1318(*(undefined8 *)(param_1 + 0x1cf60),param_2,param_1);
  if (param_6 == (undefined8 *)0x0) {
    iVar11 = (int)param_2[2];
    iVar9 = (int)param_2[3];
    if (param_2[2] - (float)iVar11 != 0.0) {
      iVar11 = iVar11 + 1;
    }
    if (param_2[3] - (float)iVar9 != 0.0) {
      iVar9 = iVar9 + 1;
    }
    local_e0 = CONCAT44((int)param_2[1],(int)*param_2);
    uStack_d8 = CONCAT44(iVar9,iVar11);
  }
  else {
    uStack_d8 = param_6[1];
    local_e0 = *param_6;
  }
  bVar1 = true;
  fVar17 = (float)(**(code **)(*param_4 + 0x58))(param_4);
  fVar18 = (float)(**(code **)(*param_4 + 0x60))(param_4);
  fVar19 = (float)(**(code **)(*param_3 + 0x58))(param_3);
  fVar20 = (float)(**(code **)(*param_3 + 0x60))(param_3);
  local_10c = param_2[10];
  local_114 = param_2[0xb];
  plVar15 = param_4 + 0xc;
  iStack_110 = *(int *)((longlong)param_4 + 0x3c);
  plVar14 = param_3 + 0xc;
  local_108 = (longlong *)0x0;
  bVar2 = false;
  uVar16 = (ulonglong)(uint)((int)param_2[8] + *(int *)((longlong)param_3 + 0x3c) * (int)param_2[9])
  ;
  if (((*(int *)((longlong)param_4 + 0x2c) == 0) && (*(int *)((longlong)param_3 + 0x2c) == 0)) &&
     ((cVar3 = (**(code **)(*param_4 + 0xa8))(param_4), cVar3 != '\0' ||
      (cVar3 = (**(code **)(*param_3 + 0xa8))(param_3), cVar3 != '\0')))) {
    cVar3 = (**(code **)(*param_4 + 0xa8))(param_4);
    if (cVar3 != '\0') {
      FUN_180089730(param_4,param_2[10],param_2[0xb]);
      plVar15 = param_4 + 0x30;
      fVar18 = 1.0;
      fVar17 = 1.0;
    }
    cVar4 = (**(code **)(*param_3 + 0xa8))(param_3);
    bVar1 = cVar4 == '\0';
    if (!bVar1) {
      local_108 = param_3;
      FUN_180089730(param_3,param_2[8],param_2[9]);
      plVar14 = param_3 + 0x30;
      fVar20 = 1.0;
      fVar19 = 1.0;
    }
    bVar2 = true;
    if (cVar3 == '\0') goto LAB_180081428;
  }
  else {
LAB_180081428:
    (**(code **)(*param_4 + 8))(param_4,param_2[10],param_2[0xb],1);
  }
  if (bVar1) {
    (**(code **)(*param_3 + 8))(param_3,param_2[8],param_2[9],0);
  }
  *(ulonglong *)(param_2 + 2) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20) * fVar20,
                (float)*(undefined8 *)(param_2 + 2) * fVar19);
  *(ulonglong *)param_2 =
       CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) * fVar20,
                (float)*(undefined8 *)param_2 * fVar19);
  *(ulonglong *)(param_2 + 6) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) * fVar18,
                (float)*(undefined8 *)(param_2 + 6) * fVar17);
  *(ulonglong *)(param_2 + 4) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20) * fVar18,
                (float)*(undefined8 *)(param_2 + 4) * fVar17);
  plVar12 = (longlong *)plVar15[4];
  if (plVar12 == (longlong *)0x0) {
    plVar12 = (longlong *)plVar15[3];
  }
  (**(code **)(*plVar12 + 0x50))(plVar12,auStack_a0);
  if (*(int *)((longlong)param_4 + 0x44) - 3U < 3) {
    bVar5 = FUN_180080598(param_1,param_2,param_3,param_4);
    if ((bVar5 & 1) == 0) goto LAB_180081798;
LAB_180081788:
    (**(code **)(*param_3 + 0x18))(param_3,uVar16,&local_e0);
  }
  else {
    (**(code **)(*(longlong *)plVar14[3] + 0x50))((longlong *)plVar14[3],auStack_d0);
    FUN_1800a25b8(param_1,*(undefined4 *)((longlong)param_4 + 0x2c),
                  (ulonglong)local_120 & 0xffffffff,local_118,param_9,
                  *(undefined1 *)(param_1 + 0x1cf58),param_10,param_11,param_12);
    if (!bVar2) {
      if (local_90 == 0x3c) {
        FUN_180083a60(param_1,1,param_4[2]);
      }
      if ((((ulonglong)local_128 & 1) == 0) && (local_c0 == 0x3c)) {
        FUN_180083a60(param_1,2,param_3[2]);
      }
    }
    puVar6 = (uint *)(**(code **)(*param_4 + 0x20))(param_4,&local_128);
    FUN_1800a2880(param_1,local_130,*(undefined4 *)((longlong)param_4 + 0x2c),
                  *(undefined4 *)((longlong)param_3 + 0x2c),local_90,local_c0,*puVar6 >> 0x14 & 3,
                  param_10,param_11,param_9,param_12);
    plVar13 = (longlong *)plVar15[5];
    iVar11 = local_130[0];
    local_120 = plVar13;
    if (((local_130[0] == 8) && (plVar15[3] != plVar14[3] && param_10 == param_11)) ||
       (uVar7 = func_0x0001801b70f0(local_130[0]), plVar8 = extraout_x11, (uVar7 & 1) != 0)) {
      if ((iVar11 == 8) && (local_130[0] = 4, *(int *)((longlong)param_4 + 0x34) != 1)) {
        local_130[0] = 5;
      }
      plVar8 = (longlong *)(**(code **)(*param_4 + 0xc0))(param_4,0);
      *(longlong **)(param_2 + 0x12) = plVar12;
      plVar13 = plVar8;
      local_120 = plVar8;
    }
    if (plVar8 != (longlong *)0x0) {
      bVar5 = 1;
      if (plVar15[3] == plVar14[3]) {
        local_128 = (longlong *)0x0;
        (**(code **)(*plVar13 + 0x38))(plVar13,&local_128);
        fVar19 = param_2[6];
        fVar20 = param_2[7];
        fVar17 = param_2[4];
        fVar18 = param_2[5];
        local_100 = (int)fVar19;
        if (fVar17 <= fVar19) {
          local_100 = (int)fVar17;
        }
        iStack_fc = (int)fVar20;
        if (fVar18 <= fVar20) {
          iStack_fc = (int)fVar18;
        }
        local_f8 = (int)fVar17;
        if (fVar17 <= fVar19) {
          local_f8 = (int)fVar19;
        }
        iStack_f4 = (int)fVar18;
        if (fVar18 <= fVar20) {
          iStack_f4 = (int)fVar20;
        }
        (*__imp_USER32_dll_InflateRect)(&local_100,2,2);
        bVar5 = FUN_18007f7a0(param_1,local_128,plVar13,param_2 + 0x12,&local_120,param_2[10],
                              (int)local_10c + (int)local_114 * iStack_110,&local_100);
        (**(code **)(*local_128 + 0x10))();
        param_2[10] = 0.0;
        param_2[0xb] = 0.0;
        plVar13 = local_120;
      }
      if (bVar5 == 0) goto LAB_180081798;
      if (*(longlong *)(plVar14[6] + uVar16 * 0x28) != 0) {
        *(longlong *)(param_2 + 0xc) = plVar14[3];
        uVar10 = *(undefined8 *)(plVar14[6] + uVar16 * 0x28);
        *(longlong **)(param_2 + 0x14) = plVar13;
        *(undefined8 *)(param_2 + 0xe) = uVar10;
        FUN_18007fa28(param_1,param_2,*(undefined4 *)((longlong)param_3 + 0x2c),
                      *(undefined4 *)((longlong)param_4 + 0x2c));
        if (local_108 != (longlong *)0x0) {
          FUN_1800898d0();
          goto LAB_180081798;
        }
        goto LAB_180081788;
      }
    }
    bVar5 = 0;
  }
LAB_180081798:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(local_f0 + 0xf60) + 0x620);
  return bVar5;
}

