/*
 * FUN_1800950e0 at 1800950e0
 * undefined __fastcall FUN_1800950e0(longlong param_1, float * param_2, longlong * param_3, longlong * param_4, char param_5, undefined8 * param_6, uint param_7, uint param_8, byte param_9, byte param_10, byte param_11, byte param_12)
 * Address ranges: 1800950e0-180095605
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800950e0(longlong param_1,float *param_2,longlong *param_3,longlong *param_4,char param_5,
                  undefined8 *param_6,uint param_7,uint param_8,byte param_9,byte param_10,
                  byte param_11,byte param_12)

{
  float fVar1;
  undefined8 *puVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  RECT *pRVar7;
  longlong lVar8;
  uint *puVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ulonglong local_res10;
  longlong local_res18;
  longlong *local_res20;
  undefined4 in_stack_fffffffffffffed0;
  undefined4 uVar17;
  uint uVar18;
  RECT local_108;
  longlong local_f8;
  undefined1 local_f0 [32];
  uint local_d0;
  undefined1 local_b8 [32];
  uint local_98;
  
  plVar10 = param_4;
  if (param_6 == (undefined8 *)0x0) {
    pRVar7 = (RECT *)FUN_1800a8cf0(param_1,&local_108.left,*param_2,param_2[1],param_2[2],param_2[3]
                                  );
    puVar2 = param_6;
  }
  else {
    pRVar7 = &local_108;
    local_108._0_8_ = *param_6;
    local_108._8_8_ = param_6[1];
    puVar2 = param_6;
  }
  param_6._4_4_ = (undefined4)((ulonglong)puVar2 >> 0x20);
  local_108.left = pRVar7->left;
  local_108.top = pRVar7->top;
  local_108.right = pRVar7->right;
  local_108.bottom = pRVar7->bottom;
  param_6._0_4_ = CONCAT31((int3)((ulonglong)puVar2 >> 8),1);
  fVar13 = (float)(**(code **)(*plVar10 + 0x58))(param_4);
  fVar14 = (float)(**(code **)(*param_4 + 0x60))(param_4);
  fVar15 = (float)(**(code **)(*param_3 + 0x58))(param_3);
  fVar16 = (float)(**(code **)(*param_3 + 0x60))(param_3);
  plVar10 = param_4 + 0xc;
  plVar12 = param_3 + 0xc;
  local_res20 = (longlong *)0x0;
  local_res10 = local_res10 & 0xffffffffffffff00;
  if (((*(int *)((longlong)param_4 + 0x2c) == 0) && (*(int *)((longlong)param_3 + 0x2c) == 0)) &&
     ((cVar4 = (**(code **)(*param_4 + 0xa8))(param_4), cVar4 != '\0' ||
      (cVar4 = (**(code **)(*param_3 + 0xa8))(param_3), cVar4 != '\0')))) {
    cVar4 = (**(code **)(*param_4 + 0xa8))(param_4);
    if (cVar4 != '\0') {
      FUN_1800a08d4(param_4,(int)param_2[0xb],(int)param_2[0xc]);
      fVar14 = 1.0;
      plVar10 = (longlong *)((longlong)param_4 + 0x1a4);
      fVar13 = 1.0;
    }
    cVar5 = (**(code **)(*param_3 + 0xa8))(param_3);
    if (cVar5 == '\0') {
      lVar8 = 0x60;
    }
    else {
      local_res20 = param_3;
      FUN_1800a08d4(param_3,(int)param_2[8],(int)param_2[9]);
      fVar16 = 1.0;
      lVar8 = 0x1a4;
      fVar15 = 1.0;
      param_6._0_4_ = (uint)param_6 & 0xffffff00;
    }
    local_res10 = CONCAT71(local_res10._1_7_,1);
    plVar12 = (longlong *)(lVar8 + (longlong)param_3);
    if (cVar4 != '\0') goto LAB_180095291;
  }
  (**(code **)(*param_4 + 8))(param_4,param_2[0xb],param_2[0xc],1);
LAB_180095291:
  if ((char)param_6 != '\0') {
    (**(code **)(*param_3 + 8))(param_3,param_2[8],param_2[9],0);
  }
  param_2[4] = fVar13 * param_2[4];
  fVar1 = *param_2;
  param_2[5] = fVar14 * param_2[5];
  *param_2 = fVar15 * fVar1;
  param_2[1] = fVar16 * param_2[1];
  param_2[6] = fVar13 * param_2[6];
  param_2[7] = fVar14 * param_2[7];
  param_2[2] = fVar15 * param_2[2];
  param_2[3] = fVar16 * param_2[3];
  plVar11 = *(longlong **)((longlong)plVar10 + 0x1c);
  if (plVar11 == (longlong *)0x0) {
    plVar11 = *(longlong **)((longlong)plVar10 + 0x14);
  }
  (**(code **)(*plVar11 + 0x50))(fVar15 * fVar1,local_b8);
  bVar3 = param_10;
  if (*(int *)((longlong)param_4 + 0x44) - 3U < 3) {
    cVar4 = FUN_180094910(param_1,param_2,(longlong)param_3,param_4);
    if (cVar4 == '\0') {
      return;
    }
    fVar13 = param_2[10];
  }
  else {
    uVar17 = CONCAT31((int3)((uint)in_stack_fffffffffffffed0 >> 8),param_11);
    FUN_1800a9828(param_1,*(uint *)((longlong)param_4 + 0x2c),param_7,param_8,param_9,
                  *(byte *)(param_1 + 0x1cf58),param_10,param_11,param_12);
    (**(code **)(**(longlong **)((longlong)plVar12 + 0x14) + 0x50))
              (*(longlong **)((longlong)plVar12 + 0x14),local_f0);
    if ((char)local_res10 == '\0') {
      if (local_98 == 0x3c) {
        FUN_180096a7c(param_1,1,param_4[2]);
      }
      if ((param_5 == '\0') && (local_d0 == 0x3c)) {
        FUN_180096a7c(param_1,2,param_3[2]);
      }
    }
    puVar9 = (uint *)(**(code **)(*param_4 + 0x20))(param_4,&local_res10);
    uVar18 = CONCAT31((int3)((uint)uVar17 >> 8),bVar3);
    FUN_1800a9ad4(param_1,(uint *)&param_6,*(uint *)((longlong)param_4 + 0x2c),
                  *(uint *)((longlong)param_3 + 0x2c),local_98,local_d0,*puVar9 >> 0x14 & 3,bVar3,
                  param_11,param_9,param_12);
    local_f8 = *(longlong *)((longlong)plVar10 + 0x14);
    local_res10 = *(ulonglong *)((longlong)plVar12 + 0x1c);
    if (local_res10 == 0) {
      local_res10 = *(ulonglong *)((longlong)plVar12 + 0x14);
    }
    FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),&local_res18,
                  *(uint *)((longlong)plVar10 + 0x2c),0);
    uVar6 = (uint)param_6;
    if (((((uint)param_6 == 8) &&
         (*(longlong *)((longlong)plVar10 + 0x14) != *(longlong *)((longlong)plVar12 + 0x14))) &&
        (bVar3 == param_11)) ||
       (cVar4 = FUN_1800a8320((uint)param_6), lVar8 = local_f8, cVar4 != '\0')) {
      if (uVar6 == 8) {
        if (bVar3 == 0) {
          param_6._0_4_ = (*(int *)((longlong)param_4 + 0x34) != 1) + 4;
        }
        else {
          param_6._0_4_ = (*(int *)((longlong)param_4 + 0x34) != 1) + 6;
        }
      }
      lVar8 = (**(code **)(*param_4 + 0xf8))(param_4);
      uVar6 = (**(code **)(*param_4 + 0x118))(param_4,0,1);
      plVar10 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),&local_f8,
                              uVar6,0);
      local_res18 = *plVar10;
      *(longlong *)(param_2 + 0x16) = lVar8;
    }
    *(ulonglong *)(param_2 + 0xe) = local_res10;
    *(longlong *)(param_2 + 0x16) = lVar8;
    plVar10 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1978),
                            (longlong *)&local_res10,*(uint *)(plVar12 + 6),(int)param_2[10]);
    lVar8 = *plVar10;
    *(longlong *)(param_2 + 0x1a) = local_res18;
    *(longlong *)(param_2 + 0x12) = lVar8;
    param_2[0x22] = *(float *)(plVar12 + 9);
    param_2[0x24] = *(float *)(plVar12 + 9);
    FUN_18009403c(param_1,param_2,*(uint *)((longlong)param_3 + 0x2c),
                  *(uint *)((longlong)param_4 + 0x2c),(uint)param_6,'\0',bVar3,uVar18 & 0xffffff00);
    fVar13 = param_2[10];
    if (local_res20 != (longlong *)0x0) {
      FUN_1800a0a10((longlong)local_res20,(uint)fVar13,&local_108);
      return;
    }
  }
  (**(code **)(*param_3 + 0x18))(param_3,fVar13,&local_108);
  return;
}

