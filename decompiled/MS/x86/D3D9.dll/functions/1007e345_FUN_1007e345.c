/*
 * FUN_1007e345 at 1007e345
 * undefined __thiscall FUN_1007e345(void * this, float * param_1, int * param_2, int * param_3, float param_4, int * param_5, uint param_6, uint param_7, undefined4 param_8, float * param_9, int param_10, float param_11)
 * Address ranges: 1007e345-1007e78a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1007e345(void *this,float *param_1,int *param_2,int *param_3,float param_4,int *param_5,
            uint param_6,uint param_7,undefined4 param_8,float *param_9,int param_10,float param_11)

{
  float *pfVar1;
  int *this_00;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  undefined1 local_c0 [32];
  int local_a0;
  undefined1 local_88 [32];
  uint local_68;
  int local_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  RECT local_3c;
  int *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  float local_10;
  void *local_c;
  
  pfVar1 = param_1;
  piVar3 = &local_4c;
  local_c = this;
  if (param_5 == (int *)0x0) {
    piVar3 = FUN_1008cfbe(piVar3,param_1[2],param_1[3]);
  }
  else {
    local_4c = *param_5;
    iStack_48 = param_5[1];
    iStack_44 = param_5[2];
    iStack_40 = param_5[3];
  }
  this_00 = param_3;
  param_1 = (float *)CONCAT13(1,param_1._0_3_);
  param_5 = (int *)CONCAT13(1,param_5._0_3_);
  local_3c.left = *piVar3;
  local_3c.top = piVar3[1];
  local_3c.right = piVar3[2];
  local_3c.bottom = piVar3[3];
  fVar9 = (float10)(**(code **)(*param_3 + 0x2c))();
  local_14 = (float)fVar9;
  fVar9 = (float10)(**(code **)(*this_00 + 0x30))();
  piVar3 = param_2;
  local_10 = (float)fVar9;
  fVar9 = (float10)(**(code **)(*param_2 + 0x2c))();
  local_24 = (float)fVar9;
  fVar9 = (float10)(**(code **)(*piVar3 + 0x30))();
  local_18 = this_00 + 0x12;
  param_2 = piVar3 + 0x12;
  local_28 = (float)fVar9;
  local_2c = (int *)0x0;
  param_3 = (int *)((uint)param_3 & 0xffffff);
  uVar4 = FUN_10075535(piVar3,this_00);
  if ((char)uVar4 == '\0') {
    local_1c = local_14;
    local_14 = local_24;
    local_20 = local_28;
  }
  else {
    cVar2 = (**(code **)(*this_00 + 0x54))();
    local_20 = 1.0;
    if (cVar2 == '\0') {
      local_1c = local_14;
    }
    else {
      FUN_100871c6(this_00,(int)pfVar1[0xb],(int)pfVar1[0xc]);
      local_10 = 1.0;
      local_18 = this_00 + 0x4f;
      local_1c = 1.0;
      param_1 = (float *)((uint)param_1 & 0xffffff);
    }
    cVar2 = (**(code **)(*piVar3 + 0x54))();
    if (cVar2 == '\0') {
      local_14 = local_24;
      local_20 = local_28;
    }
    else {
      local_2c = piVar3;
      FUN_100871c6(piVar3,(int)pfVar1[8],(int)pfVar1[9]);
      param_2 = piVar3 + 0x4f;
      local_14 = 1.0;
      param_5 = (int *)((uint)param_5 & 0xffffff);
    }
    param_3 = (int *)CONCAT13(1,param_3._0_3_);
    if (param_1._3_1_ == '\0') goto LAB_1007e4d6;
  }
  (**(code **)(*this_00 + 4))(pfVar1[0xb],pfVar1[0xc],1);
LAB_1007e4d6:
  if (param_5._3_1_ != '\0') {
    (**(code **)(*piVar3 + 4))(pfVar1[8],pfVar1[9],0);
  }
  pfVar1[4] = local_1c * pfVar1[4];
  pfVar1[5] = local_10 * pfVar1[5];
  pfVar1[6] = local_1c * pfVar1[6];
  pfVar1[7] = local_10 * pfVar1[7];
  *pfVar1 = local_14 * *pfVar1;
  pfVar1[1] = local_20 * pfVar1[1];
  pfVar1[2] = local_14 * pfVar1[2];
  pfVar1[3] = local_20 * pfVar1[3];
  piVar7 = (int *)local_18[4];
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)local_18[3];
  }
  (**(code **)(*piVar7 + 0x28))(piVar7,local_c0);
  cVar2 = FUN_1003a029(this_00[0xd]);
  if (cVar2 == '\0') {
    FUN_1008dbf8(local_c,this_00[7],param_6,param_7,(byte)param_8,*(byte *)((int)local_c + 0x1cf18),
                 (char)param_9,(char)param_10,SUB41(param_11,0));
    piVar7 = (int *)param_2[3];
    bVar12 = (byte)local_88;
    (**(code **)(*piVar7 + 0x28))();
    bVar11 = (byte)piVar7;
    if (param_3._3_1_ == '\0') {
      if (local_a0 == 0x3c) {
        FUN_1007f60b(local_c,1,this_00[2]);
      }
      if ((param_4._0_1_ == '\0') && (local_68 == 0x3c)) {
        FUN_1007f60b(local_c,2,piVar3[2]);
      }
    }
    uVar4 = param_8;
    fVar10 = param_11;
    puVar5 = (uint *)(**(code **)(*this_00 + 0x10))(&param_4,param_9,param_10);
    FUN_1008de2c(local_c,(uint *)&param_1,this_00[7],piVar3[7],local_a0,local_68,*puVar5 >> 0x14 & 3
                 ,(byte)uVar4,SUB41(fVar10,0),bVar11,bVar12);
    param_4 = (float)local_18[3];
    param_11 = (float)param_2[4];
    if (param_11 == 0.0) {
      param_11 = (float)param_2[3];
    }
    FUN_100bad8a(*(void **)(*(int *)((int)local_c + 0x1cf24) + 0x1618),(int *)&param_5,local_18[6],0
                );
    if ((((param_1 == (float *)&DAT_00000008) && (local_18[3] != param_2[3])) &&
        ((char)param_9 == (char)param_10)) ||
       (uVar6 = FUN_1008c7da((uint)param_1), (char)uVar6 != '\0')) {
      if (param_1 == (float *)&DAT_00000008) {
        if ((char)param_9 == '\0') {
          param_1 = (float *)((this_00[9] != 1) + 4);
        }
        else {
          param_1 = (float *)((this_00[9] != 1) + 6);
        }
      }
      param_4 = (float)(**(code **)(*this_00 + 0x7c))();
      iVar13 = 0;
      uVar6 = (**(code **)(*this_00 + 0x8c))(0,1);
      piVar7 = FUN_100bad8a(*(void **)(*(int *)((int)local_c + 0x1cf24) + 0x1618),&param_10,uVar6,
                            iVar13);
      param_5 = (int *)*piVar7;
      pfVar1[0x12] = param_4;
    }
    pfVar1[0x12] = param_4;
    pfVar1[0xe] = param_11;
    pfVar8 = (float *)FUN_100bad8a(*(void **)(*(int *)((int)local_c + 0x1cf24) + 0x161c),
                                   (int *)&param_4,param_2[7],(int)pfVar1[10]);
    pfVar1[0x10] = *pfVar8;
    pfVar1[0x14] = (float)param_5;
    pfVar1[0x18] = (float)param_2[0xd];
    pfVar1[0x1a] = (float)param_2[0xd];
    FUN_1007d6a5(local_c,pfVar1,piVar3[7],this_00[7],(uint)param_1,'\0',param_9,0.0);
    if (local_2c != (int *)0x0) {
      FUN_100872d6(local_2c,(uint)pfVar1[10],&local_3c);
      return;
    }
  }
  else {
    cVar2 = FUN_1007dd3e(pfVar1,(int)piVar3,this_00);
    if (cVar2 == '\0') {
      return;
    }
  }
  (**(code **)(*piVar3 + 0xc))(pfVar1[10],&local_3c);
  return;
}

