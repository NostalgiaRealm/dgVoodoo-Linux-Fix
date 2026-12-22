/*
 * FUN_18008aa38 at 18008aa38
 * byte __fastcall FUN_18008aa38(longlong param_1, float * param_2, longlong * param_3, longlong * param_4, char param_5, undefined8 param_6, uint param_7, uint param_8, byte param_9, byte param_10, byte param_11, byte param_12)
 * Address ranges: 18008aa38-18008b084
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_18008aa38(longlong param_1,float *param_2,longlong *param_3,longlong *param_4,char param_5,
                  undefined8 *param_6,uint param_7,uint param_8,byte param_9,byte param_10,
                  byte param_11,byte param_12)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  longlong **pplVar11;
  uint *puVar12;
  longlong *plVar13;
  undefined8 uVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong *plVar18;
  longlong *plVar19;
  uint uVar20;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  longlong *local_res8;
  longlong *local_res10;
  float local_res18;
  int local_res20;
  longlong *local_138;
  longlong *local_130;
  undefined8 local_128;
  int local_120;
  int local_11c;
  float local_118;
  longlong *local_110;
  undefined8 uStack_108;
  RECT local_100;
  undefined1 local_f0 [16];
  uint local_e0;
  undefined1 local_c0 [16];
  uint local_b0;
  ulonglong uVar21;
  
  lVar16 = *(longlong *)(param_1 + 0x1cf60);
  FUN_1800de1fc(lVar16,param_2,param_1);
  if (param_6 == (undefined8 *)0x0) {
    pplVar11 = (longlong **)
               FUN_1800a8cf0(lVar16,(int *)&local_110,*param_2,param_2[1],param_2[2],param_2[3]);
  }
  else {
    pplVar11 = &local_110;
    local_110 = (longlong *)*param_6;
    uStack_108 = param_6[1];
  }
  local_100.left = *(LONG *)pplVar11;
  local_100.top = *(int *)((longlong)pplVar11 + 4);
  local_100.right = *(LONG *)(pplVar11 + 1);
  local_100.bottom = *(int *)((longlong)pplVar11 + 0xc);
  bVar10 = 1;
  local_res8 = (longlong *)CONCAT71(local_res8._1_7_,1);
  fVar23 = (float)(**(code **)(*param_4 + 0x58))(param_4);
  fVar24 = (float)(**(code **)(*param_4 + 0x60))(param_4);
  fVar25 = (float)(**(code **)(*param_3 + 0x58))(param_3);
  fVar26 = (float)(**(code **)(*param_3 + 0x60))();
  local_res18 = param_2[0xb];
  local_130 = param_3 + 0xc;
  local_res20 = *(int *)((longlong)param_4 + 0x3c);
  local_118 = param_2[10];
  uVar20 = *(int *)((longlong)param_3 + 0x3c) * (int)param_2[9] + (int)param_2[8];
  uVar21 = (ulonglong)uVar20;
  local_138 = param_4 + 0xc;
  local_110 = (longlong *)0x0;
  local_res10 = (longlong *)((ulonglong)local_res10 & 0xffffffffffffff00);
  puVar7 = param_6;
  if ((*(int *)((longlong)param_4 + 0x2c) == 0) && (*(int *)((longlong)param_3 + 0x2c) == 0)) {
    cVar9 = (**(code **)(*param_4 + 0xa8))(param_4);
    puVar7 = param_6;
    if (cVar9 == '\0') {
      cVar9 = (**(code **)(*param_3 + 0xa8))(param_3);
      puVar7 = param_6;
      if (cVar9 == '\0') goto LAB_18008ac1e;
    }
    param_6._4_4_ = (undefined4)((ulonglong)puVar7 >> 0x20);
    param_6._0_4_ = CONCAT31((int3)((ulonglong)puVar7 >> 8),1);
    cVar9 = (**(code **)(*param_4 + 0xa8))(param_4);
    if (cVar9 != '\0') {
      FUN_180091d2c(param_4,(int)param_2[10],(int)param_2[0xb]);
      fVar24 = 1.0;
      local_138 = param_4 + 0x30;
      fVar23 = 1.0;
      param_6._0_4_ = (uint)param_6 & 0xffffff00;
    }
    cVar9 = (**(code **)(*param_3 + 0xa8))(param_3);
    if (cVar9 != '\0') {
      local_110 = param_3;
      FUN_180091d2c(param_3,(int)param_2[8],(int)param_2[9]);
      fVar26 = 1.0;
      local_130 = param_3 + 0x30;
      fVar25 = 1.0;
      local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffffffffff00);
    }
    puVar7 = (undefined8 *)CONCAT44(param_6._4_4_,(uint)param_6);
    bVar22 = (char)param_6 != '\0';
    local_res10 = (longlong *)CONCAT71(local_res10._1_7_,1);
    param_6 = puVar7;
    if (bVar22) goto LAB_18008ac1e;
  }
  else {
LAB_18008ac1e:
    param_6 = puVar7;
    (**(code **)(*param_4 + 8))(param_4,param_2[10],param_2[0xb],1);
  }
  if ((char)local_res8 != '\0') {
    (**(code **)(*param_3 + 8))(param_3,param_2[8],param_2[9],0);
  }
  param_2[4] = fVar23 * param_2[4];
  fVar1 = *param_2;
  param_2[5] = fVar24 * param_2[5];
  *param_2 = fVar25 * fVar1;
  param_2[1] = fVar26 * param_2[1];
  param_2[6] = fVar23 * param_2[6];
  param_2[7] = fVar24 * param_2[7];
  param_2[2] = fVar25 * param_2[2];
  param_2[3] = fVar26 * param_2[3];
  local_128 = (longlong *)local_138[4];
  if (local_128 == (longlong *)0x0) {
    local_128 = (longlong *)local_138[3];
  }
  (**(code **)(*local_128 + 0x50))(fVar25 * fVar1,local_c0);
  if (*(int *)((longlong)param_4 + 0x44) - 3U < 3) {
    bVar10 = FUN_180089dfc(param_1,param_2,(longlong)param_3,(longlong)param_4);
    puVar7 = param_6;
    if (bVar10 != 0) {
      (**(code **)(*param_3 + 0x18))(param_3,uVar21,&local_100);
      puVar7 = param_6;
    }
    goto LAB_18008b043;
  }
  (**(code **)(*(longlong *)local_130[3] + 0x50))((longlong *)local_130[3],local_f0);
  bVar8 = param_10;
  FUN_1800a9828(param_1,*(uint *)((longlong)param_4 + 0x2c),param_7,param_8,param_9,
                *(byte *)(param_1 + 0x1cf58),param_10,param_11,param_12);
  if ((char)local_res10 == '\0') {
    if (local_b0 == 0x3c) {
      FUN_18008c798(param_1,1,param_4[2]);
    }
    if ((param_5 == '\0') && (local_e0 == 0x3c)) {
      FUN_18008c798(param_1,2,param_3[2]);
    }
  }
  puVar12 = (uint *)(**(code **)(*param_4 + 0x20))(param_4,&local_res8);
  uVar15 = *puVar12 >> 0x14 & 3;
  FUN_1800a9ad4(param_1,(uint *)&param_6,*(uint *)((longlong)param_4 + 0x2c),
                *(uint *)((longlong)param_3 + 0x2c),local_b0,local_e0,uVar15,bVar8,param_11,param_9,
                param_12);
  plVar19 = (longlong *)local_138[5];
  uVar17 = (uint)param_6;
  local_res10 = plVar19;
  if ((((uint)param_6 == 8) && (local_138[3] != local_130[3])) &&
     (puVar7 = param_6, param_10 == param_11)) {
LAB_18008ae2e:
    param_6._4_4_ = (undefined4)((ulonglong)puVar7 >> 0x20);
    param_6._0_4_ = (uint)puVar7;
    if (uVar17 == 8) {
      param_6._0_4_ = (*(int *)((longlong)param_4 + 0x34) != 1) + 4;
    }
    plVar13 = (longlong *)(**(code **)(*param_4 + 0xc0))(param_4,0);
    puVar7 = (undefined8 *)CONCAT44(param_6._4_4_,(uint)param_6);
    *(longlong **)(param_2 + 0x12) = local_128;
    plVar18 = local_138;
    plVar19 = plVar13;
    uVar17 = (uint)param_6;
    local_res10 = plVar13;
  }
  else {
    plVar18 = local_138;
    plVar13 = plVar19;
    cVar9 = FUN_1800a8320((uint)param_6);
    puVar7 = param_6;
    if (cVar9 != '\0') goto LAB_18008ae2e;
  }
  param_6._0_4_ = uVar17;
  if (plVar13 != (longlong *)0x0) {
    if (plVar18[3] == local_130[3]) {
      local_res8 = (longlong *)0x0;
      param_6 = puVar7;
      (**(code **)(*plVar19 + 0x38))(plVar19,&local_res8);
      fVar23 = param_2[4];
      bVar22 = fVar23 != param_2[6];
      bVar3 = param_2[6] <= fVar23;
      fVar24 = param_2[5];
      bVar2 = fVar24 != param_2[7];
      bVar4 = param_2[7] <= fVar24;
      iVar5 = (int)fVar23;
      if (bVar3 && bVar22) {
        iVar5 = (int)param_2[6];
      }
      iVar6 = (int)fVar24;
      if (bVar4 && bVar2) {
        iVar6 = (int)param_2[7];
      }
      local_128 = (longlong *)CONCAT44(iVar6,iVar5);
      local_120 = (int)param_2[6];
      if (bVar3 && bVar22) {
        local_120 = (int)fVar23;
      }
      local_11c = (int)param_2[7];
      if (bVar4 && bVar2) {
        local_11c = (int)fVar24;
      }
      InflateRect((LPRECT)&local_128,2,2);
      uVar15 = (int)local_res18 * local_res20 + (int)local_118;
      uVar14 = FUN_180089704(param_1,local_res8,plVar19,(longlong *)(param_2 + 0x12),&local_res10,
                             SUB41(param_2[10],0),uVar15,(RECT *)&local_128);
      bVar10 = (byte)uVar14;
      (**(code **)(*local_res8 + 0x10))();
      param_2[10] = 0.0;
      param_2[0xb] = 0.0;
      plVar19 = local_res10;
      puVar7 = param_6;
    }
    if (bVar10 == 0) goto LAB_18008b043;
    if (*(longlong *)(local_130[6] + uVar21 * 0x28) != 0) {
      *(longlong *)(param_2 + 0xc) = local_130[3];
      *(undefined8 *)(param_2 + 0xe) = *(undefined8 *)(local_130[6] + uVar21 * 0x28);
      *(longlong **)(param_2 + 0x14) = plVar19;
      FUN_180089960(param_1,param_2,*(uint *)((longlong)param_3 + 0x2c),
                    *(uint *)((longlong)param_4 + 0x2c),(uint)param_6,param_10,uVar15 & 0xffffff00);
      param_6 = puVar7;
      if (local_110 == (longlong *)0x0) {
        (**(code **)(*param_3 + 0x18))(param_3);
        puVar7 = param_6;
      }
      else {
        FUN_180091ecc((longlong)local_110,uVar20,&local_100);
        puVar7 = param_6;
      }
      goto LAB_18008b043;
    }
  }
  bVar10 = 0;
LAB_18008b043:
  param_6 = puVar7;
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x1cf60) + 0x620));
  return bVar10;
}

