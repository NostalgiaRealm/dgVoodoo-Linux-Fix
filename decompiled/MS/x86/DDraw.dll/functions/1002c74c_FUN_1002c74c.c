/*
 * FUN_1002c74c at 1002c74c
 * undefined1 __thiscall FUN_1002c74c(void * this, float * param_1, uint param_2, float param_3, float param_4, float param_5, undefined4 * param_6, int param_7, char * param_8)
 * Address ranges: 1002c74c-1002ce56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall
FUN_1002c74c(void *this,float *param_1,uint param_2,float param_3,float param_4,float param_5,
            undefined4 *param_6,int param_7,char *param_8)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  float in_XMM3_Da;
  int local_49c [256];
  int local_9c;
  int local_98;
  int local_94;
  uint local_8c;
  uint local_88;
  uint local_84;
  float local_7c;
  uint local_78;
  float local_74 [4];
  tagRECT local_64;
  undefined4 local_54;
  undefined4 local_50;
  char local_4c;
  char local_4b;
  char local_4a;
  char local_49;
  char local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  uint *local_10;
  void *local_c;
  char local_5;
  
  uVar3 = param_2;
  local_20 = *(int *)((int)this + 4);
  local_14 = *(int **)(local_20 + 0x4c);
  local_2c = *(int *)(param_2 + 4) + 100;
  param_2 = CONCAT13(1,(undefined3)param_2);
  fVar15 = in_XMM3_Da;
  local_7c = in_XMM3_Da;
  local_c = this;
  iVar6 = FUN_10031065((int)this + 0x150);
  local_10 = (uint *)FUN_100310a5(extraout_ECX);
  pfVar2 = param_1;
  uVar7 = FUN_10031ced((uint *)param_1,iVar6,(int)local_10);
  local_38 = (uint)param_3;
  local_5 = (char)uVar7;
  local_28 = 0;
  local_3c = (uint)in_XMM3_Da;
  if (((((char)param_7 == '\0') || ((char)param_8 != '\0')) || (local_5 == '\0')) ||
     (((local_3c & iVar6 - 1U) != 0 || ((local_38 & (int)local_10 - 1U) != 0)))) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  local_54 = 0;
  local_50 = 0;
  local_4c = '\0';
  pfVar12 = local_74;
  local_4b = local_4c;
  local_4a = local_4c;
  local_49 = local_4c;
  local_48 = cVar5;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar12 = 0.0;
    pfVar12 = pfVar12 + 1;
  }
  if (cVar5 != '\0') {
    SetRect(&local_64,(int)fVar15,(int)param_3,(int)param_4,(int)param_5);
    local_74[0] = *pfVar2;
    local_74[1] = pfVar2[1];
    local_74[2] = pfVar2[2];
    local_74[3] = pfVar2[3];
    uVar4 = (**(code **)(*local_14 + 0x84))
                      (*(undefined4 *)(local_20 + 0x6c),*(undefined4 *)(local_20 + 0x70),
                       *(undefined4 *)(local_2c + 8),*(undefined4 *)(local_2c + 0xc),
                       *(undefined4 *)(*(int *)((int)local_c + 4) + 0x50),
                       *(undefined4 *)(*(int *)(uVar3 + 4) + 0x50),local_74);
    return uVar4;
  }
  local_44 = *(uint *)(uVar3 + 400);
  local_40 = *(uint *)(uVar3 + 0x1d0);
  local_18 = (uint)*pfVar2 & 0xfffffffc;
  fVar15 = pfVar2[2];
  local_1c = (uint)pfVar2[1] & 0xfffffffc;
  uVar11 = (int)fVar15 + 3U & 0xfffffffc;
  fVar1 = param_1[3];
  uVar13 = (int)fVar1 + 3U & 0xfffffffc;
  local_34 = *(undefined4 *)(local_2c + 8);
  local_30 = *(undefined4 *)(local_2c + 0xc);
  uVar7 = FUN_1002c41c(uVar3);
  pvVar10 = local_c;
  if (((char)uVar7 == '\0') ||
     (uVar7 = FUN_1002c45a((int)local_c), pvVar10 = extraout_ECX_00, (char)uVar7 == '\0')) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  param_7 = CONCAT13(cVar5,(undefined3)param_7);
  local_10 = (uint *)0x6;
  if (((((char)param_8 != '\0') || (*(char *)(param_6 + 1) != '\0')) ||
      (*(char *)((int)param_6 + 5) != '\0')) ||
     (((*(char *)(param_6 + 2) != '\0' || cVar5 != '\0' || (local_5 == '\0')) ||
      ((*(int *)(uVar3 + 0x1cc) != 5 && (*(int *)(uVar3 + 0x1cc) != 6)))))) {
    local_78 = uVar13 - local_1c;
    param_2 = uVar11 - local_18;
    local_24 = (int *)FUN_10024be8(*(void **)((int)pvVar10 + 0xfc),param_2,local_78);
    if (local_24 != (int *)0x0) {
      param_8 = (char *)(param_6 + 2);
      local_34 = local_28;
      local_30 = local_28;
      if ((local_5 == '\0') || (*param_8 != '\0')) {
        local_74[0] = 0.0;
        local_74[1] = 0.0;
        local_74[2] = (float)((double)(int)param_2 +
                             (double)(&DAT_10067520)[-((int)param_2 >> 0x1f)]);
        local_74[3] = (float)((double)(int)local_78 +
                             (double)(&DAT_10067520)[-((int)local_78 >> 0x1f)]);
        local_64.left =
             (LONG)(float)((double)(int)local_18 + (double)(&DAT_10067520)[-((int)local_18 >> 0x1f)]
                          );
        local_64.top = (LONG)(float)((double)(int)local_1c +
                                    (double)(&DAT_10067520)[-((int)local_1c >> 0x1f)]);
        local_64.right =
             (LONG)(float)((double)(int)uVar11 +
                          (double)(&DAT_10067520)[-((int)((int)fVar15 + 3U) >> 0x1f)]);
        local_64.bottom =
             (LONG)(float)((double)(int)uVar13 +
                          (double)(&DAT_10067520)[-((int)((int)fVar1 + 3U) >> 0x1f)]);
        cVar5 = (**(code **)(*local_14 + 0x84))
                          (local_28,local_28,*(undefined4 *)(local_20 + 0x6c),
                           *(undefined4 *)(local_20 + 0x70),local_24,
                           *(undefined4 *)(*(int *)((int)local_c + 4) + 0x50),local_74);
        param_2 = CONCAT13(cVar5,(undefined3)param_2);
        if (cVar5 != '\0') goto LAB_1002ca5a;
      }
      else {
LAB_1002ca5a:
        local_74[0] = (float)((double)(int)((int)*param_1 - local_18) +
                             (double)(&DAT_10067520)[-((int)((int)*param_1 - local_18) >> 0x1f)]);
        local_74[1] = (float)((double)(int)((int)param_1[1] - local_1c) +
                             (double)(&DAT_10067520)[-((int)((int)param_1[1] - local_1c) >> 0x1f)]);
        local_74[2] = (float)((double)(int)((int)param_1[2] - local_18) +
                             (double)(&DAT_10067520)[-((int)((int)param_1[2] - local_18) >> 0x1f)]);
        local_54 = *param_6;
        local_50 = *(undefined4 *)(uVar3 + 0x1d0);
        local_74[3] = (float)((double)(int)((int)param_1[3] - local_1c) +
                             (double)(&DAT_10067520)[-((int)((int)param_1[3] - local_1c) >> 0x1f)]);
        local_4c = *param_8;
        local_4b = *(char *)((int)param_6 + 6);
        local_4a = *(char *)((int)param_6 + 7);
        local_64.left = (LONG)local_7c;
        local_49 = param_7._3_1_;
        local_64.top = (LONG)param_3;
        local_64.right = (LONG)param_4;
        local_64.bottom = (LONG)param_5;
        uVar4 = (**(code **)(*local_14 + 0x84))
                          (0,0,*(undefined4 *)(local_2c + 8),*(undefined4 *)(local_2c + 0xc),
                           local_24,*(undefined4 *)(*(int *)(uVar3 + 4) + 0x50),local_74);
        param_2 = CONCAT13(uVar4,(undefined3)param_2);
      }
      if (*(int *)(uVar3 + 0x1cc) == 0) {
        FUN_10033397(local_c,local_49c);
        piVar8 = local_49c;
      }
      else {
        piVar8 = (int *)0x0;
      }
      local_44 = (**(code **)(*local_14 + 0x24))(local_44,*(undefined4 *)(uVar3 + 0x1cc),6,piVar8,0)
      ;
      (**(code **)(*local_14 + 0x20))(&local_8c,*(undefined4 *)(uVar3 + 0x1cc));
      local_40 = local_84 | local_88 | local_8c;
      local_3c = 0;
      local_38 = 0;
      puVar9 = (uint *)0x6;
      goto LAB_1002cbf8;
    }
    param_2 = param_2 & 0xffffff;
  }
  local_24 = *(int **)(*(int *)(uVar3 + 4) + 0x50);
  puVar9 = *(uint **)(uVar3 + 0x1cc);
  local_10 = puVar9;
LAB_1002cbf8:
  (**(code **)(*local_14 + 0x20))(&local_9c,puVar9);
  param_7 = 0;
  if (((local_9c == 0xff) && (local_98 == 0xff00)) && (local_94 == 0xff0000)) {
    param_7 = 1;
  }
  else if (((local_9c == -0x1000000) && (local_98 == 0xff0000)) && (local_94 == 0xff00)) {
    param_7 = 2;
  }
  else if (((local_9c == 0xff00) && (local_98 == 0xff0000)) && (local_94 == -0x1000000)) {
    param_7 = 3;
  }
  else {
    if (local_9c != 0xff0000) {
      return 0;
    }
    if (local_98 != 0xff00) {
      return 0;
    }
    if (local_94 != 0xff) {
      return 0;
    }
  }
  if (param_2._3_1_ == '\0') {
    return 0;
  }
  param_5 = 0.0;
  param_1 = (float *)0x0;
  param_3 = (float)(**(code **)(*local_24 + 0x2c))(local_34,local_30,1,1,&param_5,&param_1);
  if ((char *)param_3 != (char *)0x0) {
    return 0;
  }
  param_8 = (char *)param_3;
  iVar6 = (**(code **)(**(int **)(*(int *)((int)local_c + 4) + 0x50) + 0x2c))
                    (*(undefined4 *)(local_20 + 0x6c),*(undefined4 *)(local_20 + 0x70),2,1,&param_3,
                     &param_8);
  if (iVar6 == 0) {
    bVar14 = local_10 != (uint *)0x5;
    param_4 = (float)CONCAT31(param_4._1_3_,bVar14);
    if ((*(char *)(param_6 + 2) == '\0') && ((*(uint *)(uVar3 + 0x154) & 0x10000) != 0)) {
      local_10 = &local_44;
    }
    else {
      local_10 = (uint *)0x0;
    }
    param_6 = (undefined4 *)((int)param_1 * local_38 + (int)param_5 + local_3c * 4);
    iVar6 = *(int *)((int)local_c + 0x1a0);
    if (iVar6 == 0x31545844) {
      FUN_10033eb2((int)param_6,(int)param_1,uVar11 - local_18,uVar13 - local_1c,param_7,local_10,
                   bVar14,(local_1c >> 2) * (int)param_8 + (int)param_3 + (local_18 >> 1) * 4,
                   (int)param_8);
    }
    else if ((iVar6 == 0x32545844) || (iVar6 == 0x33545844)) {
      FUN_1003406b((int)param_6,(int)param_1,uVar11 - local_18,uVar13 - local_1c,param_7,local_10,
                   bVar14,(local_1c >> 2) * (int)param_8 + (int)param_3 + local_18 * 4,(int)param_8)
      ;
    }
    else if ((iVar6 == 0x34545844) || (iVar6 == 0x35545844)) {
      FUN_10034256((int)param_6,(int)param_1,uVar11 - local_18,uVar13 - local_1c,param_7,local_10,
                   bVar14,(local_1c >> 2) * (int)param_8 + (int)param_3 + local_18 * 4,(int)param_8)
      ;
    }
    (**(code **)(**(int **)(*(int *)((int)local_c + 4) + 0x50) + 0x30))
              (*(undefined4 *)(local_20 + 0x6c),*(undefined4 *)(local_20 + 0x70));
  }
  else {
    param_2 = param_2 & 0xffffff;
  }
  (**(code **)(*local_24 + 0x30))(local_34,local_30);
  return param_2._3_1_;
}

