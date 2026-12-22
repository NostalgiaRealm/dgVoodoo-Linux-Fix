/*
 * FUN_1007d6a5 at 1007d6a5
 * undefined __thiscall FUN_1007d6a5(void * this, float * param_1, int param_2, uint param_3, uint param_4, char param_5, float * param_6, float param_7)
 * Address ranges: 1007d6a5-1007dd3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1007d6a5(void *this,float *param_1,int param_2,uint param_3,uint param_4,char param_5,
            float *param_6,float param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  float **ppfVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  longlong lVar17;
  longlong lVar18;
  undefined1 local_78 [16];
  uint local_68;
  uint local_60;
  int local_40;
  int local_3c;
  undefined1 local_38 [4];
  undefined4 local_34 [3];
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int *local_10;
  void *local_c;
  
  uVar8 = param_4;
  local_c = this;
  if (param_7._0_1_ == '\0') {
    local_10 = (int *)-((int)param_4 >> 0x1f);
    fVar11 = param_1[6];
    fVar13 = param_1[4];
    fVar10 = param_1[7];
    fVar14 = param_1[5];
    fVar15 = ((fVar11 - fVar13) / (param_1[2] - *param_1)) * 0.495;
    fVar16 = ((fVar10 - fVar14) / (param_1[3] - param_1[1])) * 0.495;
    uVar3 = uVar8;
    local_1c = fVar16;
    local_14 = fVar15;
    if (local_10 == (int *)0x0) {
      if ((param_4 == 5) || (param_4 == 4)) {
        param_7 = (float)CONCAT31(param_7._1_3_,1);
        goto LAB_1007d75a;
      }
      param_7 = (float)((uint)param_7._1_3_ << 8);
    }
    else {
      uVar2 = FUN_1008c7da(param_4);
      param_7 = (float)CONCAT31(param_7._1_3_,(char)uVar2);
      if ((char)uVar2 != '\0') {
LAB_1007d75a:
        (**(code **)(*(int *)param_1[0x12] + 0x28))((int *)param_1[0x12],local_78);
        local_68 = local_68 >> (SUB41(param_1[0xb],0) & 0x1f);
        local_60 = local_60 >> (SUB41(param_1[0xb],0) & 0x1f);
        uVar3 = 1;
        if (local_68 != 0) {
          uVar3 = local_68;
        }
        uVar2 = 1;
        if (local_60 != 0) {
          uVar2 = local_60;
        }
        fVar11 = (float)((double)(int)uVar3 + (double)(&DAT_100dac40)[-((int)uVar3 >> 0x1f)]);
        fVar15 = local_14 / fVar11;
        fVar10 = (float)((double)(int)uVar2 + (double)(&DAT_100dac40)[-((int)uVar2 >> 0x1f)]);
        fVar16 = local_1c / fVar10;
        if ((char)param_6 == '\0') {
          fVar12 = 0.5;
        }
        else {
          fVar12 = 1.0;
        }
        fVar13 = (fVar12 + param_1[4]) / fVar11;
        fVar14 = (fVar12 + param_1[5]) / fVar10;
        fVar11 = (fVar12 + param_1[6]) / fVar11;
        fVar10 = (fVar12 + param_1[7]) / fVar10;
        uVar3 = param_4;
      }
    }
    param_1[4] = fVar13 - fVar15;
    param_1[5] = fVar14 - fVar16;
    param_1[6] = fVar11 - fVar15;
    param_1[7] = fVar10 - fVar16;
    piVar6 = local_10;
  }
  else {
    piVar6 = (int *)(param_4 >> 0x1f);
    uVar3 = param_4;
  }
  if ((piVar6 != (int *)0x0) && (((byte)uVar3 & 0xf) == 2)) {
    FUN_1008f79e((uint *)&param_6,(int)this,param_3);
    uVar8 = ~((int)param_6 << 8) & 0x40000000U | ((uint)param_6 & 0xfff00) << 10 |
            uVar3 & 0x8003ffff;
  }
  if ((int)uVar8 < 0) {
    local_10 = FUN_1007c882((void *)((int)this + 0x1d04c),uVar8,
                            (int *)(uint)(*(int *)((int)this + 0x1cf1c) == 3));
  }
  else {
    local_10 = *(int **)((int)this + uVar8 * 4 + 0x1cfa4);
  }
  *(void **)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x948) = this;
  piVar6 = (int *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x634);
  *piVar6 = *piVar6 + 1;
  FUN_100bbb29(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),*(uint *)((int)this + 0x1cf2c));
  FUN_100bc15b(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),*(int *)((int)this + 0x1cf2c));
  FUN_1008dccb(this,param_2,0,0);
  FUN_100bbb53(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),*(uint *)((int)this + 0x1cf28),0,1
               ,0x80);
  pfVar9 = param_1;
  FUN_100bbb53(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)param_1[0x12],
               (uint)param_1[0xd],0,0x80);
  if (pfVar9[0x13] != 0.0) {
    FUN_100bbb53(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)pfVar9[0x13],
                 (uint)pfVar9[0xd],0,0x80);
  }
  param_6 = pfVar9 + 10;
  if (pfVar9[0xe] != 0.0) {
    FUN_100bbb53(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)pfVar9[0xe],(uint)*param_6
                 ,0,4);
  }
  if (pfVar9[0xf] != 0.0) {
    FUN_100bbb53(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)pfVar9[0xf],
                 (uint)pfVar9[10],0,4);
  }
  if (pfVar9[0x16] != 0.0) {
    FUN_100bbb53(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)pfVar9[0x16],
                 (uint)*param_6,0,0x10);
  }
  uVar3 = param_3;
  param_6 = (float *)0x2;
  if (uVar8 != 4) {
    if (uVar8 != 5) {
      if (uVar8 == 6) goto LAB_1007db3e;
      if (uVar8 != 7) {
        if (param_7._0_1_ == '\0') {
          if (param_3 < 0xe) {
            lVar17 = (**(code **)(**(int **)((int)this + 0x1cf28) + 0x2c))
                               (*(int **)((int)this + 0x1cf28));
            this = local_c;
            lVar18 = lVar17 + (ulonglong)(uint)(*(char *)((int)local_c + uVar3 * 4 + 0x5c) * 0x1000)
            ;
            FUN_100bc39c(*(int *)(*(int *)((int)local_c + 0x1cf24) + 0x1344),1,(int)lVar18,
                         (int)((ulonglong)lVar18 >> 0x20));
            lVar18 = lVar17 + (ulonglong)(uint)(*(char *)((int)this + param_3 * 4 + 0x5d) * 0x1000);
            FUN_100bc39c(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),2,(int)lVar18,
                         (int)((ulonglong)lVar18 >> 0x20));
            lVar18 = lVar17 + (ulonglong)(uint)(*(char *)((int)this + param_3 * 4 + 0x5e) * 0x1000);
            FUN_100bc39c(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),3,(int)lVar18,
                         (int)((ulonglong)lVar18 >> 0x20));
            lVar17 = lVar17 + (ulonglong)(uint)(*(char *)((int)this + param_3 * 4 + 0x5f) * 0x1000);
            FUN_100bc39c(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),4,(int)lVar17,
                         (int)((ulonglong)lVar17 >> 0x20));
            pfVar9 = param_1;
          }
          if (param_2 == 0) {
            lVar18 = (**(code **)(**(int **)((int)this + 0x1cf28) + 0x2c))
                               (*(int **)((int)this + 0x1cf28));
            FUN_100bc39c(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),5,(int)(lVar18 + 0x2000),
                         (int)((ulonglong)(lVar18 + 0x2000) >> 0x20));
          }
        }
        goto LAB_1007db76;
      }
    }
    param_7 = (float)((double)(int)pfVar9[0xc] +
                     (double)(&DAT_100dac40)[-((int)pfVar9[0xc] >> 0x1f)]);
    FUN_100bc24d(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),7,param_7,1);
  }
LAB_1007db3e:
  param_7 = (float)((double)(int)pfVar9[0xb] + (double)(&DAT_100dac40)[-((int)pfVar9[0xb] >> 0x1f)])
  ;
  FUN_100bc24d(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),7,param_7,0);
LAB_1007db76:
  iVar7 = *(int *)((int)this + 0x1cf24);
  cVar1 = FUN_100c2c2e(*(void **)(iVar7 + 0x1628),2,*(uint *)(*(int *)(iVar7 + 0x1340) + 0xc),
                       *(uint *)(*(int *)(iVar7 + 0x1344) + 0x938),
                       *(uint *)(*(int *)(iVar7 + 0x1344) + 0x93c),&local_40);
  if (cVar1 != '\0') {
    FUN_100bc0f0(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),1,local_34);
    local_20 = pfVar9[0x14];
    local_1c = pfVar9[0x15];
    param_7 = (float)((local_1c != 0.0) + 1);
    local_28 = 1;
    local_24 = 1;
    piVar6 = *(int **)(*(int *)((int)this + 0x34) * 0x18 + 0x520 + *(int *)((int)this + 0x1cf20));
    (**(code **)(*piVar6 + 0x5c))(piVar6,1,local_38,&param_7,param_7,&local_20,&local_28,0);
    FUN_100bc34a(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),6,local_40,local_3c);
    local_14 = pfVar9[0x11];
    local_18 = pfVar9[0x10];
    param_1 = (float *)pfVar9[0x17];
    if (local_14 == 0.0) {
      param_6 = (float *)(uint)(local_18 != 0.0);
    }
    ppfVar4 = &param_1;
    if (param_1 == (float *)0x0) {
      ppfVar4 = (float **)0x0;
    }
    FUN_100bc826(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)param_6,(int *)&local_18,0,
                 (int *)ppfVar4);
    uVar5 = FUN_100800cc((void *)(*(int *)((int)this + 0x1cf24) + 0x1640),(int *)&DAT_100d42a8);
    *(undefined4 *)((int)this + 0x1cf48) = uVar5;
    if (param_5 == '\0') {
      piVar6 = (int *)&DAT_100d4248;
      if (pfVar9[0xe] == 0.0) {
        piVar6 = (int *)&DAT_100d4424;
      }
    }
    else {
      piVar6 = (int *)&DAT_100d43f0;
    }
    uVar5 = FUN_10044f80((void *)(*(int *)((int)this + 0x1cf24) + 0x1630),piVar6);
    *(undefined4 *)((int)this + 0x1cf54) = uVar5;
    uVar5 = FUN_10044a20((void *)(*(int *)((int)this + 0x1cf24) + 0x1660),(uint *)&DAT_100d427c);
    *(undefined4 *)((int)this + 0x1cf50) = uVar5;
    *(undefined4 *)((int)this + 0x1cf58) = *(undefined4 *)((int)this + 0x1d048);
    *(float *)((int)this + 0x1cf68) = pfVar9[0x18];
    *(float *)((int)this + 0x1cf6c) = pfVar9[0x19];
    *(float *)((int)this + 0x1cf88) = pfVar9[0x1a];
    iVar7 = 0;
    if (pfVar9[0xe] != 0.0) {
      iVar7 = (pfVar9[0xf] != 0.0) + 1;
    }
    *(int *)((int)this + 0x1cf64) = iVar7;
    FUN_1007d31d(this,pfVar9,local_10);
  }
  FUN_100bbad4((void *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 4),'\0');
  return;
}

