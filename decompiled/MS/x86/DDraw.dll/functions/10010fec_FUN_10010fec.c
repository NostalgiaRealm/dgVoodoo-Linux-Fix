/*
 * FUN_10010fec at 10010fec
 * undefined __thiscall FUN_10010fec(void * this, float * param_1, int * param_2, int * param_3, int param_4, LONG * param_5, uint param_6, float param_7, undefined4 param_8, float * param_9, undefined4 param_10, undefined4 param_11)
 * Address ranges: 10010fec-100114fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10010fec(void *this,float *param_1,int *param_2,int *param_3,int param_4,LONG *param_5,
            uint param_6,float param_7,undefined4 param_8,float *param_9,undefined4 param_10,
            undefined4 param_11)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  tagRECT *ptVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  float *pfVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 uVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  undefined1 local_c0 [32];
  int local_a0;
  undefined1 local_88 [32];
  uint local_68;
  RECT local_4c;
  tagRECT local_3c;
  int *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  float local_10;
  void *local_c;
  
  piVar3 = param_3;
  piVar2 = param_2;
  ptVar5 = &local_3c;
  local_c = this;
  if (param_5 == (LONG *)0x0) {
    ptVar5 = (tagRECT *)FUN_1001f514(&ptVar5->left,param_1[2],param_1[3]);
  }
  else {
    local_3c.left = *param_5;
    local_3c.top = param_5[1];
    local_3c.right = param_5[2];
    local_3c.bottom = param_5[3];
  }
  param_5 = (LONG *)CONCAT13(1,param_5._0_3_);
  bVar11 = true;
  local_4c.left = ptVar5->left;
  local_4c.top = ptVar5->top;
  local_4c.right = ptVar5->right;
  local_4c.bottom = ptVar5->bottom;
  fVar12 = (float10)(**(code **)(*param_3 + 0x2c))();
  local_14 = (float)fVar12;
  fVar12 = (float10)(**(code **)(*param_3 + 0x30))();
  local_10 = (float)fVar12;
  fVar12 = (float10)(**(code **)(*param_2 + 0x2c))();
  local_24 = (float)fVar12;
  fVar12 = (float10)(**(code **)(*param_2 + 0x30))();
  local_18 = param_3 + 0x12;
  local_28 = (float)fVar12;
  local_2c = (int *)0x0;
  bVar1 = false;
  uVar6 = FUN_100081ad(param_2,param_3);
  if ((char)uVar6 == '\0') {
    local_1c = local_14;
    local_14 = local_24;
    local_20 = local_28;
    param_2 = param_2 + 0x12;
  }
  else {
    cVar4 = (**(code **)(*param_3 + 0x54))();
    local_20 = 1.0;
    if (cVar4 == '\0') {
      local_1c = local_14;
    }
    else {
      FUN_10019f1e(param_3,(int)param_1[0xb],(int)param_1[0xc]);
      local_10 = 1.0;
      local_18 = param_3 + 0x4f;
      local_1c = 1.0;
      param_5 = (LONG *)((uint)param_5 & 0xffffff);
    }
    cVar4 = (**(code **)(*param_2 + 0x54))();
    bVar11 = cVar4 == '\0';
    if (bVar11) {
      local_14 = local_24;
      local_20 = local_28;
      param_2 = param_2 + 0x12;
    }
    else {
      local_2c = param_2;
      FUN_10019f1e(param_2,(int)param_1[8],(int)param_1[9]);
      local_14 = 1.0;
      param_2 = param_2 + 0x4f;
    }
    bVar1 = true;
    if (param_5._3_1_ == '\0') goto LAB_1001117d;
  }
  (**(code **)(*param_3 + 4))(param_1[0xb],param_1[0xc],1);
LAB_1001117d:
  if (bVar11) {
    (**(code **)(*piVar2 + 4))(param_1[8],param_1[9],0);
  }
  param_1[4] = local_1c * param_1[4];
  param_1[5] = local_10 * param_1[5];
  param_1[6] = local_1c * param_1[6];
  param_1[7] = local_10 * param_1[7];
  *param_1 = local_14 * *param_1;
  param_1[1] = local_20 * param_1[1];
  param_1[2] = local_14 * param_1[2];
  param_1[3] = local_20 * param_1[3];
  piVar9 = (int *)local_18[4];
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)local_18[3];
  }
  (**(code **)(*piVar9 + 0x28))(piVar9,local_c0);
  cVar4 = FUN_10006946(param_3[0xd]);
  if (cVar4 == '\0') {
    FUN_1002012f(local_c,param_3[7],param_6,(uint)param_7,(byte)param_8,
                 *(byte *)((int)local_c + 0xcf18),(char)param_9,(char)param_10,(byte)param_11);
    piVar9 = (int *)param_2[3];
    bVar15 = (byte)local_88;
    (**(code **)(*piVar9 + 0x28))();
    bVar14 = (byte)piVar9;
    if (!bVar1) {
      if (local_a0 == 0x3c) {
        FUN_10012200(local_c,1,param_3[2]);
      }
      if (((char)param_4 == '\0') && (local_68 == 0x3c)) {
        FUN_10012200(local_c,2,piVar2[2]);
      }
    }
    uVar6 = param_8;
    uVar13 = param_11;
    puVar7 = (uint *)(**(code **)(*param_3 + 0x10))(&param_4,param_9,param_10);
    FUN_10020363(local_c,(uint *)&param_5,param_3[7],piVar2[7],local_a0,local_68,*puVar7 >> 0x14 & 3
                 ,(byte)uVar6,(byte)uVar13,bVar14,bVar15);
    piVar9 = (int *)local_18[3];
    param_3 = (int *)param_2[4];
    if (param_3 == (int *)0x0) {
      param_3 = (int *)param_2[3];
    }
    FUN_1004c1a7(*(void **)(*(int *)((int)local_c + 0xcf24) + 0x1618),(int *)&param_7,local_18[6],0)
    ;
    param_4 = param_4 & 0xffffff;
    if (((char)param_8 == '\0' && (char)param_11 == '\0') && ((char)param_9 == (char)param_10)) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    if ((((param_5 == (LONG *)&DAT_00000008) && (local_18[3] != param_2[3])) && (!bVar11)) ||
       (uVar8 = FUN_1001ed1c((uint)param_5), (char)uVar8 != '\0')) {
      if (param_5 == (LONG *)&DAT_00000008) {
        if ((char)param_9 == '\0') {
          param_5 = (LONG *)((piVar3[9] != 1) + 4);
        }
        else {
          param_5 = (LONG *)((piVar3[9] != 1) + 6);
        }
      }
      piVar9 = (int *)(**(code **)(*piVar3 + 0x7c))();
      iVar16 = 0;
      uVar8 = (**(code **)(*piVar3 + 0x8c))(0,1);
      pfVar10 = (float *)FUN_1004c1a7(*(void **)(*(int *)((int)local_c + 0xcf24) + 0x1618),&param_4,
                                      uVar8,iVar16);
      param_7 = *pfVar10;
      param_1[0x12] = (float)piVar9;
      param_4 = CONCAT13(1,(undefined3)param_4);
    }
    if (((piVar9 == param_3) && (param_1[0xb] == param_1[8])) && (param_1[0xc] == param_1[9])) {
      FUN_10020991(&local_3c,param_1[6],param_1[7]);
      piVar9 = local_18;
      if (param_4._3_1_ != '\0') {
        piVar9 = (int *)(**(code **)(*piVar3 + 0x78))();
      }
      iVar16 = FUN_100100d3((int)piVar3,(int)piVar9,(int)param_1[0xb],(int)param_1[0xc],&local_3c);
      if (iVar16 == 0) {
        return;
      }
      param_1[0xd] = 0.0;
      param_1[0xc] = 0.0;
      param_1[0xb] = 0.0;
      piVar9 = *(int **)(iVar16 + 0xc);
      pfVar10 = (float *)FUN_1004c1a7(*(void **)(*(int *)((int)local_c + 0xcf24) + 0x1618),&param_4,
                                      *(uint *)(iVar16 + 0x18),0);
      param_7 = *pfVar10;
    }
    param_1[0xe] = (float)param_3;
    param_1[0x12] = (float)piVar9;
    pfVar10 = (float *)FUN_1004c1a7(*(void **)(*(int *)((int)local_c + 0xcf24) + 0x161c),&param_4,
                                    param_2[7],(int)param_1[10]);
    param_1[0x10] = *pfVar10;
    param_1[0x14] = param_7;
    param_1[0x18] = (float)param_2[0xd];
    param_1[0x1a] = (float)param_2[0xd];
    FUN_100102b9(local_c,param_1,piVar2[7],piVar3[7],(uint)param_5,'\0',param_9,0.0);
    if (local_2c != (int *)0x0) {
      FUN_1001a02e(local_2c,(uint)param_1[10],&local_4c);
      return;
    }
  }
  else {
    cVar4 = FUN_10010952(param_1,(int)piVar2,param_3);
    if (cVar4 == '\0') {
      return;
    }
  }
  (**(code **)(*piVar2 + 0xc))(param_1[10],&local_4c);
  return;
}

