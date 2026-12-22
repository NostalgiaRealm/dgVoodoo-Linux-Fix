/*
 * FUN_1008038c at 1008038c
 * int __thiscall FUN_1008038c(void * this, byte * param_1, uint param_2, byte * param_3, uint param_4, uint * param_5, undefined4 param_6, undefined4 param_7, undefined4 * param_8, undefined4 param_9)
 * Address ranges: 1008038c-100807ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_1008038c(void *this,byte *param_1,uint param_2,byte *param_3,uint param_4,uint *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 *param_8,undefined4 param_9)

{
  uint uVar1;
  int *piVar2;
  SIZE_T SVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  bool bVar12;
  longlong lVar13;
  undefined4 local_b28;
  uint local_b24 [44];
  uint local_a74 [44];
  int local_9c4;
  undefined4 *local_9c0;
  undefined2 local_9bc [862];
  uint local_300 [44];
  uint local_250 [38];
  uint local_1b8;
  uint local_1b4;
  undefined4 *local_1b0;
  undefined4 *local_1ac;
  int *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  uint local_198 [44];
  uint local_e8 [4];
  undefined4 local_d8;
  undefined8 local_38;
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
  uVar6 = 3;
  local_18 = 3;
  for (uVar5 = 0; uVar5 < *(uint *)((int)this + 0x1c); uVar5 = uVar5 + 1) {
    uVar1 = *(uint *)((uVar5 * 0x9a0 | 0x14) + *(int *)((int)this + 0x18));
    if (uVar1 == uVar6) {
      uVar6 = uVar6 + 2;
      local_18 = uVar6;
    }
    else if (uVar6 < uVar1) break;
  }
  iVar7 = 0;
  local_20 = 0;
  local_38._0_4_ = 0;
  local_38._4_4_ = (int *)0x0;
  local_2c = this;
  if (param_3 == (byte *)0x0) {
    local_28 = 0;
    local_24 = 0;
  }
  else {
    lVar13 = FUN_10080296(param_1,param_2);
    local_28 = (undefined4)((ulonglong)lVar13 >> 0x20);
    local_24 = (undefined4)lVar13;
    local_38 = FUN_10080296(param_3,param_4);
    local_38 = local_38 + CONCAT44(local_28,local_24);
    local_24 = (undefined4)local_38;
    local_28 = (undefined4)((ulonglong)local_38 >> 0x20);
    piVar2 = (int *)FUN_10080d78(this,(uint *)&local_38);
    local_38._4_4_ = piVar2;
    if (piVar2 != (int *)0x0) {
      uVar5 = 0;
      local_10 = (undefined4 *)((int *)*piVar2)[1];
      if (local_10 != (undefined4 *)0x0) {
        local_c = *(undefined4 **)*piVar2;
        local_14 = (undefined4 *)(param_2 << 2);
        local_1c = (int *)(param_4 << 2);
LAB_10080453:
        puVar8 = (undefined4 *)((int)local_c + uVar5 * 0x990);
        if ((((puVar8[0x25c] != param_2) || (puVar8[0x25d] != param_4)) ||
            (iVar7 = FUN_100aed9d(param_1,(byte *)puVar8[0x25e],(int)local_14), iVar7 != 0)) ||
           (iVar7 = FUN_100aed9d(param_3,(byte *)puVar8[0x25f],(int)local_1c), iVar7 != 0))
        goto LAB_100804a1;
        *puVar8 = param_9;
        local_14 = (undefined4 *)((int)local_2c + 0x14);
        puVar8[1] = uVar6;
        puVar8[0x2d] = uVar6 | 0x80000000;
        FUN_10081001(local_14,&local_18,puVar8);
        piVar2 = (int *)*local_38._4_4_;
        uVar6 = piVar2[1];
        if (uVar5 < uVar6) {
          while (uVar5 = uVar5 + 1, uVar5 < uVar6) {
            puVar8 = (undefined4 *)(uVar5 * 0x990 + *piVar2);
            puVar10 = puVar8 + -0x264;
            for (iVar7 = 0x264; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
            uVar6 = piVar2[1];
          }
          piVar2[1] = uVar6 - 1;
        }
        local_20 = FUN_10080fc4(local_14,&local_18);
        uVar6 = local_18;
        iVar7 = 0;
        if (local_20 != 0) {
          return local_20;
        }
      }
    }
  }
LAB_1008053a:
  SVar3 = (SIZE_T)((ulonglong)param_2 * 4);
  if ((int)((ulonglong)param_2 * 4 >> 0x20) != 0) {
    SVar3 = 0xffffffff;
  }
  local_14 = (undefined4 *)FUN_100ae389(SVar3);
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_1c = (int *)0x0;
  if (local_14 == (undefined4 *)0x0) {
    return iVar7;
  }
  puVar9 = local_e8;
  for (iVar7 = 0x2c; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *param_5;
    param_5 = param_5 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_1005e144((int *)local_e8,(int *)local_198);
  iVar7 = 0;
  bVar12 = true;
  if (param_3 == (byte *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    SVar3 = (SIZE_T)((ulonglong)param_4 * 4);
    if ((int)((ulonglong)param_4 * 4 >> 0x20) != 0) {
      SVar3 = 0xffffffff;
    }
    puVar8 = (undefined4 *)FUN_100ae389(SVar3);
    local_10 = puVar8;
    local_c = (undefined4 *)FUN_100ae355(0x4858);
    if ((puVar8 == (undefined4 *)0x0) || (local_c == (undefined4 *)0x0)) goto LAB_1008066d;
    local_1c = FUN_1000cde1((int)param_3,(uint)param_8);
    if (local_1c == (int *)0x0) {
      iVar7 = 0;
      bVar12 = false;
    }
    else {
      if (param_4 != 0) {
        FUN_100aee10(puVar8,(undefined4 *)param_3,param_4 << 2);
      }
      FUN_100aee10(local_c,param_8,0x4858);
      iVar7 = *(int *)((int)local_2c + 0x10);
      puVar9 = local_e8;
      puVar11 = local_300;
      for (iVar4 = 0x2c; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar9 = local_198;
      puVar11 = local_250;
      for (iVar4 = 0x2c; puVar8 = local_10, iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      local_1a0 = 0;
      iVar7 = (**(code **)(**(int **)(iVar7 + 0x14) + 0x84))(local_10,local_c,local_300);
      bVar12 = iVar7 != 0;
    }
  }
  puVar10 = local_c;
  if (bVar12) {
    local_d8 = param_7;
    local_e8[3] = param_6;
    local_b28 = param_9;
    local_e8[0] = uVar6;
    puVar9 = local_e8;
    puVar11 = local_b24;
    for (iVar4 = 0x2c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    local_198[0] = uVar6 | 0x80000000;
    puVar9 = local_198;
    puVar11 = local_a74;
    for (iVar4 = 0x2c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    local_9c0 = puVar10;
    local_9bc[0] = 0xffff;
    local_1a4 = 0;
    local_9c4 = iVar7;
    FUN_10005bbe((int)param_8 + 0x44f,(int)local_9bc,0x400);
    puVar8 = local_14;
    FUN_100aee10(local_14,(undefined4 *)param_1,param_2 << 2);
    local_1b4 = param_4;
    local_1ac = local_10;
    local_1a8 = local_1c;
    local_1a0 = local_24;
    local_1b8 = param_2;
    local_1b0 = puVar8;
    local_19c = local_28;
    iVar7 = FUN_10081001((void *)((int)local_2c + 0x14),&local_18,&local_b28);
    return iVar7 + 8;
  }
LAB_1008066d:
  iVar7 = local_20;
  FUN_100ae36c(local_1c);
  FUN_100ae36c(local_c);
  thunk_FUN_100ae36c(local_14);
  thunk_FUN_100ae36c(puVar8);
  return iVar7;
LAB_100804a1:
  uVar5 = uVar5 + 1;
  iVar7 = local_20;
  if (local_10 <= uVar5) goto LAB_1008053a;
  goto LAB_10080453;
}

