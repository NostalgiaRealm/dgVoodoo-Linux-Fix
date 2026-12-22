/*
 * FUN_1008099d at 1008099d
 * int __thiscall FUN_1008099d(void * this, byte * param_1, uint param_2, int * param_3)
 * Address ranges: 1008099d-10080ba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1008099d(void *this,byte *param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  SIZE_T SVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint local_60;
  int local_5c;
  int *local_58;
  undefined2 local_54 [10];
  uint local_40;
  undefined4 *local_3c;
  uint local_38;
  undefined4 local_34;
  undefined8 local_30;
  int *local_28;
  uint *local_24;
  uint local_20;
  void *local_1c;
  uint local_18;
  int local_14;
  undefined4 *local_10;
  uint local_c [2];
  
  uVar7 = 1;
  uVar5 = 0;
  local_c[0] = 1;
  if (*(int *)((int)this + 0x1c) != 0) {
    do {
      uVar6 = *(uint *)((uVar5 << 6 | 0x10) + *(int *)((int)this + 0x18));
      if (uVar6 == uVar7) {
        uVar7 = uVar7 + 1;
      }
      else {
        local_c[0] = uVar7;
        if (uVar7 < uVar6) break;
      }
      uVar5 = uVar5 + 1;
      local_c[0] = uVar7;
    } while (uVar5 < *(uint *)((int)this + 0x1c));
  }
  uVar5 = local_c[0];
  iVar8 = 0;
  local_14 = 0;
  local_1c = this;
  local_30 = FUN_10080296(param_1,param_2);
  local_28 = (int *)FUN_10080d78(this,(uint *)&local_30);
  if (local_28 != (int *)0x0) {
    uVar7 = 0;
    local_20 = ((int *)*local_28)[1];
    if (local_20 != 0) {
      local_10 = *(undefined4 **)*local_28;
      uVar6 = param_2 << 2;
      local_18 = uVar6;
      do {
        iVar8 = local_14;
        local_24 = (uint *)(uVar7 * 0x30 + (int)local_10);
        if ((local_24[8] == param_2) &&
           (iVar2 = FUN_100aed9d(param_1,(byte *)local_24[9],uVar6), puVar1 = local_24,
           uVar6 = local_18, iVar2 == 0)) {
          (**(code **)(*(int *)local_24[1] + 4))(uVar5);
          *puVar1 = uVar5;
          iVar8 = FUN_10080eb3((void *)((int)local_1c + 0x14),local_c,puVar1);
          iVar8 = iVar8 + 8;
          piVar12 = (int *)*local_28;
          uVar6 = piVar12[1];
          uVar5 = local_c[0];
          local_14 = iVar8;
          if (uVar7 < uVar6) {
            uVar7 = uVar7 + 1;
            if (uVar7 < uVar6) {
              do {
                puVar9 = (undefined4 *)(uVar7 * 0x30 + *piVar12);
                uVar7 = uVar7 + 1;
                puVar11 = puVar9 + -0xc;
                for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
                  *puVar11 = *puVar9;
                  puVar9 = puVar9 + 1;
                  puVar11 = puVar11 + 1;
                }
                uVar6 = piVar12[1];
              } while (uVar7 < uVar6);
            }
            piVar12[1] = uVar6 - 1;
          }
          goto LAB_10080aac;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < local_20);
      goto LAB_10080abf;
    }
  }
LAB_10080aac:
  if (iVar8 != 0) {
    return iVar8;
  }
  local_18 = param_2 << 2;
  iVar8 = 0;
LAB_10080abf:
  SVar3 = (SIZE_T)((ulonglong)param_2 * 4);
  if ((int)((ulonglong)param_2 * 4 >> 0x20) != 0) {
    SVar3 = 0xffffffff;
  }
  local_10 = (undefined4 *)FUN_100ae389(SVar3);
  piVar12 = (int *)0x0;
  if ((local_10 != (undefined4 *)0x0) &&
     (piVar4 = (int *)FUN_100ae355(0x128), piVar12 = piVar4, local_28 = piVar4, piVar4 != (int *)0x0
     )) {
    FUN_100aee10(local_10,(undefined4 *)param_1,local_18);
    puVar9 = local_10;
    piVar12 = local_28;
    piVar10 = param_3;
    for (iVar8 = 0x4a; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar4 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar4 = piVar4 + 1;
    }
    iVar2 = (**(code **)(**(int **)(*(int *)((int)local_1c + 0x10) + 0x14) + 0x88))
                      (local_10,local_28,uVar5);
    iVar8 = local_14;
    if (iVar2 != 0) {
      local_40 = param_2;
      local_38 = (uint)local_30;
      local_34 = local_30._4_4_;
      local_54[0] = 0xffff;
      local_58 = piVar12;
      local_3c = puVar9;
      local_60 = uVar5;
      local_5c = iVar2;
      FUN_10005bbe((int)param_3 + 0x41,(int)local_54,8);
      iVar8 = FUN_10080eb3((void *)((int)local_1c + 0x14),local_c,&local_60);
      iVar8 = iVar8 + 8;
    }
  }
  if (iVar8 == 0) {
    thunk_FUN_100ae36c(local_10);
    FUN_100ae36c(piVar12);
  }
  return iVar8;
}

