/*
 * FUN_10125c30 at 10125c30
 * undefined FUN_10125c30(void)
 * Address ranges: 10125c30-10126063
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 *
FUN_10125c30(int param_1,undefined8 *param_2,undefined4 param_3,uint param_4,int param_5,
            uint param_6)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar12;
  code *extraout_w11_02;
  uint local_70 [3];
  int *local_64;
  int local_60;
  code *local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  uint *local_4c;
  uint *local_48;
  
  *param_2 = 0;
  local_70[2] = 2;
  if (param_5 != 1) {
    local_70[2] = 3;
  }
  local_54 = (undefined4 *)((int)param_2 + 4);
  local_4c = (uint *)(param_2 + 1);
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_48 = (uint *)((int)param_2 + 0xc);
  local_50 = (undefined4 *)((int)param_2 + 0x14);
  puVar1 = (uint *)(param_2 + 2);
  puVar1[0] = 0;
  puVar1[1] = 0;
  iVar7 = FUN_10124840(param_1,param_3);
  if ((iVar7 != -1) && (local_58 = param_1 + iVar7 * 0xc, param_4 < *(uint *)(local_58 + 0xd4))) {
    piVar2 = (int *)(local_58 + 0xd0);
    if (*(int *)(*piVar2 + param_4 * 8) == 0) {
      piVar3 = (int *)(local_58 + 0x10);
      local_64 = piVar3;
      FUN_10156270(*(undefined4 *)(*piVar3 + param_4 * 4));
      *(undefined4 *)(*piVar3 + param_4 * 4) = 0;
      *(undefined4 *)(*piVar2 + param_4 * 8) = 0;
      pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      local_70[0] = 0;
      local_70[1] = 0;
      local_5c = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar7 = (*extraout_w11)(uVar8,param_4,local_70 + 1);
      if (-1 < iVar7) {
        uVar8 = (*pcVar6)();
        (*extraout_w11_00)(uVar8,0x1c,local_70[2],local_70,0);
        uVar8 = (undefined4)((ulonglong)local_70[0] * 0x1c);
        if ((ulonglong)local_70[0] * 0x1c >> 0x20 != 0) {
          uVar8 = 0xffffffff;
        }
        iVar7 = FUN_10156250(uVar8);
        local_60 = iVar7;
        if (iVar7 != 0) {
          *(int *)(*piVar3 + param_4 * 4) = iVar7;
          uVar8 = (*pcVar6)();
          iVar9 = (*extraout_w11_01)(uVar8,0x1c,2,local_70,iVar7);
          if (iVar9 < 0) {
            FUN_10156270(iVar7);
            *(undefined4 *)(*local_64 + param_4 * 4) = 0;
          }
          else {
            *(uint *)(*piVar2 + param_4 * 8) = local_70[0];
            *(uint *)(*piVar2 + param_4 * 8 + 4) = local_70[2];
            if (1 < *(uint *)(*piVar2 + param_4 * 8)) {
              uVar10 = 1;
              do {
                if (uVar10 != 0) {
                  piVar3 = (int *)(iVar7 + uVar10 * 0x1c);
                  uVar12 = uVar10;
LAB_10125e80:
                  iVar9 = iVar7 + uVar12 * 0x1c;
                  if ((((*(int *)(iVar9 + -0x1c) != *piVar3) ||
                       (*(int *)(iVar9 + -0x18) != piVar3[1])) ||
                      (*(int *)(iVar9 + -0x14) != piVar3[2])) ||
                     (*(int *)(iVar9 + -0x10) != piVar3[3])) goto LAB_10125ed8;
                  piVar3 = (int *)(*piVar2 + param_4 * 8);
                  *piVar3 = *piVar3 + -1;
                  uVar12 = uVar10;
                  if (uVar10 < *(uint *)(*piVar2 + param_4 * 8)) {
                    do {
                      puVar4 = (undefined8 *)(iVar7 + uVar12 * 0x1c);
                      uVar12 = uVar12 + 1;
                      puVar4[1] = *(undefined8 *)((int)puVar4 + 0x24);
                      *puVar4 = *(undefined8 *)((int)puVar4 + 0x1c);
                      puVar4[2] = *(undefined8 *)((int)puVar4 + 0x2c);
                      *(undefined4 *)(puVar4 + 3) = *(undefined4 *)((int)puVar4 + 0x34);
                    } while (uVar12 < *(uint *)(*piVar2 + param_4 * 8));
                  }
                  uVar10 = uVar10 - 1;
                }
LAB_10125f58:
                uVar10 = uVar10 + 1;
              } while (uVar10 < *(uint *)(*piVar2 + param_4 * 8));
            }
          }
        }
        uVar8 = (*local_5c)();
        (*extraout_w11_02)(uVar8);
      }
    }
    if (param_6 < *(uint *)(*piVar2 + param_4 * 8)) {
      puVar5 = (undefined4 *)(*(int *)(*(int *)(local_58 + 0x10) + param_4 * 4) + param_6 * 0x1c);
      *(undefined4 *)param_2 = *puVar5;
      *local_54 = puVar5[1];
      *local_50 = 0x20;
      uVar10 = puVar5[2];
      *local_4c = uVar10;
      uVar12 = puVar5[3];
      *local_48 = uVar12;
      if (uVar12 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 0;
        if (uVar12 != 0) {
          uVar11 = uVar10 / uVar12;
        }
      }
      *puVar1 = uVar11;
    }
  }
  return param_2;
LAB_10125ed8:
  uVar12 = uVar12 - 1;
  if (uVar12 == 0) goto LAB_10125f58;
  goto LAB_10125e80;
}

