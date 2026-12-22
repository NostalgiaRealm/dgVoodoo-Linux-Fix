/*
 * FUN_18008d158 at 18008d158
 * undefined FUN_18008d158(void)
 * Address ranges: 18008d158-18008d63b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008d158(longlong param_1,float *param_2,longlong *param_3,longlong *param_4,
                  undefined4 param_5,undefined8 *param_6,undefined4 param_7,int param_8,
                  undefined1 param_9,char param_10,char param_11,undefined1 param_12)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  longlong *plVar6;
  uint *puVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  int extraout_w11;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int local_110 [2];
  ulonglong local_108;
  undefined8 local_100;
  undefined1 auStack_f8 [8];
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [32];
  int local_c0;
  undefined1 auStack_a8 [32];
  int local_88;
  
  local_108 = CONCAT44(local_108._4_4_,param_7);
  local_100 = CONCAT44(local_100._4_4_,param_5) & 0xffffffff000000ff;
  if (param_6 == (undefined8 *)0x0) {
    iVar13 = (int)param_2[2];
    iVar11 = (int)param_2[3];
    if (param_2[2] - (float)iVar13 != 0.0) {
      iVar13 = iVar13 + 1;
    }
    if (param_2[3] - (float)iVar11 != 0.0) {
      iVar11 = iVar11 + 1;
    }
    local_f0 = CONCAT44((int)param_2[1],(int)*param_2);
    uStack_e8 = CONCAT44(iVar11,iVar13);
  }
  else {
    uStack_e8 = param_6[1];
    local_f0 = *param_6;
  }
  bVar1 = true;
  local_110[0] = param_8;
  fVar18 = (float)(**(code **)(*param_4 + 0x58))(param_4);
  fVar19 = (float)(**(code **)(*param_4 + 0x60))(param_4);
  fVar20 = (float)(**(code **)(*param_3 + 0x58))(param_3);
  fVar21 = (float)(**(code **)(*param_3 + 0x60))(param_3);
  plVar16 = param_4 + 0xc;
  plVar15 = param_3 + 0xc;
  plVar14 = (longlong *)0x0;
  bVar2 = false;
  if (((*(int *)((longlong)param_4 + 0x2c) == 0) && (*(int *)((longlong)param_3 + 0x2c) == 0)) &&
     ((cVar3 = (**(code **)(*param_4 + 0xa8))(param_4), cVar3 != '\0' ||
      (cVar3 = (**(code **)(*param_3 + 0xa8))(param_3), cVar3 != '\0')))) {
    cVar3 = (**(code **)(*param_4 + 0xa8))(param_4);
    if (cVar3 != '\0') {
      FUN_180099668(param_4,param_2[0xb],param_2[0xc]);
      plVar16 = (longlong *)((longlong)param_4 + 0x1a4);
      fVar19 = 1.0;
      fVar18 = 1.0;
    }
    cVar4 = (**(code **)(*param_3 + 0xa8))(param_3);
    bVar1 = cVar4 == '\0';
    if (bVar1) {
      lVar12 = 0x60;
    }
    else {
      FUN_180099668(param_3,param_2[8],param_2[9]);
      fVar21 = 1.0;
      fVar20 = 1.0;
      lVar12 = 0x1a4;
      plVar14 = param_3;
    }
    bVar2 = true;
    plVar15 = (longlong *)(lVar12 + (longlong)param_3);
    if (cVar3 != '\0') goto LAB_18008d338;
  }
  (**(code **)(*param_4 + 8))(param_4,param_2[0xb],param_2[0xc],1);
LAB_18008d338:
  if (bVar1) {
    (**(code **)(*param_3 + 8))(param_3,param_2[8],param_2[9],0);
  }
  *(ulonglong *)(param_2 + 2) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20) * fVar21,
                (float)*(undefined8 *)(param_2 + 2) * fVar20);
  *(ulonglong *)param_2 =
       CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) * fVar21,
                (float)*(undefined8 *)param_2 * fVar20);
  *(ulonglong *)(param_2 + 6) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) * fVar19,
                (float)*(undefined8 *)(param_2 + 6) * fVar18);
  *(ulonglong *)(param_2 + 4) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 4) >> 0x20) * fVar19,
                (float)*(undefined8 *)(param_2 + 4) * fVar18);
  plVar6 = *(longlong **)((longlong)plVar16 + 0x1c);
  if (plVar6 == (longlong *)0x0) {
    plVar6 = *(longlong **)((longlong)plVar16 + 0x14);
  }
  (**(code **)(*plVar6 + 0x50))(plVar6,auStack_a8);
  if (*(int *)((longlong)param_4 + 0x44) - 3U < 3) {
    uVar8 = FUN_18008c8d8(param_1,param_2,param_3,param_4);
    if ((uVar8 & 1) == 0) {
      return;
    }
    fVar18 = param_2[10];
  }
  else {
    FUN_1800a25b8(param_1,*(undefined4 *)((longlong)param_4 + 0x2c),local_108 & 0xffffffff,
                  local_110[0],param_9,*(undefined1 *)(param_1 + 0x1cf58),param_10,param_11,param_12
                 );
    (**(code **)(**(longlong **)((longlong)plVar15 + 0x14) + 0x50))
              (*(longlong **)((longlong)plVar15 + 0x14),auStack_e0);
    if (!bVar2) {
      if (local_88 == 0x3c) {
        FUN_18008f5d8(param_1,1,param_4[2]);
      }
      if (((local_100 & 1) == 0) && (local_c0 == 0x3c)) {
        FUN_18008f5d8(param_1,2,param_3[2]);
      }
    }
    puVar7 = (uint *)(**(code **)(*param_4 + 0x20))(param_4,&local_100);
    FUN_1800a2880(param_1,local_110,*(undefined4 *)((longlong)param_4 + 0x2c),
                  *(undefined4 *)((longlong)param_3 + 0x2c),local_88,local_c0,*puVar7 >> 0x14 & 3,
                  param_10,param_11,param_9,param_12);
    uVar17 = *(undefined8 *)((longlong)plVar16 + 0x14);
    lVar12 = *(longlong *)((longlong)plVar15 + 0x1c);
    if (lVar12 == 0) {
      lVar12 = *(longlong *)((longlong)plVar15 + 0x14);
    }
    local_100 = param_1 + 0x1c000;
    FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),&local_108,
                  *(undefined4 *)((longlong)plVar16 + 0x2c),0);
    if (((local_110[0] == 8) &&
        (iVar13 = 8,
        *(longlong *)((longlong)plVar16 + 0x14) != *(longlong *)((longlong)plVar15 + 0x14) &&
        param_10 == param_11)) ||
       (uVar8 = func_0x0001801b70f0(local_110[0]), iVar13 = extraout_w11, (uVar8 & 1) != 0)) {
      if (iVar13 == 8) {
        if (param_10 == '\0') {
          local_110[0] = 4;
        }
        else {
          local_110[0] = 6;
        }
        if (*(int *)((longlong)param_4 + 0x34) != 1) {
          local_110[0] = local_110[0] + 1;
        }
      }
      uVar17 = (**(code **)(*param_4 + 0xf8))(param_4);
      uVar5 = (**(code **)(*param_4 + 0x118))(param_4,0,1);
      puVar9 = (ulonglong *)
               FUN_1800e3900(*(undefined8 *)(*(longlong *)(local_100 + 0xf68) + 0x1970),auStack_f8,
                             uVar5,0);
      local_108 = *puVar9;
      *(undefined8 *)(param_2 + 0x16) = uVar17;
    }
    *(longlong *)(param_2 + 0xe) = lVar12;
    *(undefined8 *)(param_2 + 0x16) = uVar17;
    puVar10 = (undefined8 *)
              FUN_1800e3900(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1978),auStack_f8,
                            (int)plVar15[6],param_2[10]);
    *(undefined8 *)(param_2 + 0x12) = *puVar10;
    *(ulonglong *)(param_2 + 0x1a) = local_108;
    param_2[0x22] = *(float *)(plVar15 + 9);
    param_2[0x24] = *(float *)(plVar15 + 9);
    FUN_18008bf00(param_1,param_2,*(undefined4 *)((longlong)param_3 + 0x2c),
                  *(undefined4 *)((longlong)param_4 + 0x2c),local_110[0],0,param_10,0);
    fVar18 = param_2[10];
    if (plVar14 != (longlong *)0x0) {
      FUN_1800997d8(plVar14);
      return;
    }
  }
  (**(code **)(*param_3 + 0x18))(param_3,fVar18,&local_f0);
  return;
}

