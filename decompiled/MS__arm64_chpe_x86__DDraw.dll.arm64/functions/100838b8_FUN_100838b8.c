/*
 * FUN_100838b8 at 100838b8
 * undefined FUN_100838b8(void)
 * Address ranges: 100838b8-10083c4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100838b8(int *param_1,int *param_2,int param_3,code *param_4,int param_5,int param_6,
                int param_7,ulonglong param_8)

{
  ulonglong *puVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  ulonglong uVar12;
  ulonglong extraout_x15;
  int iVar13;
  int *local_70;
  int iStack_6c;
  code *local_68;
  int *local_64;
  int *local_60;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  ulonglong local_48;
  
  local_60 = param_1 + 7;
  local_70 = param_2;
  iStack_6c = param_3;
  local_68 = param_4;
  (*(code *)PTR_FUN_100c90b0)(local_60);
  iVar13 = 0;
  if ((char)param_1[0xd] == '\0') {
    uVar2 = param_1[2];
    if (uVar2 == 0) goto LAB_10083c1c;
    uVar10 = 0;
    uVar9 = uVar2;
    do {
      uVar11 = uVar9 + uVar10 >> 1;
      uVar12 = *(ulonglong *)(*param_1 + uVar11 * 0x10);
      uVar5 = uVar11;
      if (uVar12 <= (ulonglong)(longlong)(int)param_2) {
        if ((ulonglong)(longlong)(int)param_2 <= uVar12) break;
        uVar10 = uVar11 + 1;
        uVar11 = uVar10;
        uVar5 = uVar9;
      }
      uVar9 = uVar5;
    } while (uVar9 != uVar10);
    if ((uVar11 == uVar2) || (*(longlong *)(*param_1 + uVar11 * 0x10) != (longlong)(int)param_2))
    goto LAB_10083c1c;
  }
  piVar6 = (int *)FUN_10084520(param_1,&local_70);
  if (piVar6 != (int *)0x0) {
    local_64 = piVar6 + 1;
    *piVar6 = (int)local_68;
    piVar6 = (int *)FUN_10084780(local_64,&iStack_6c);
    if (piVar6 == (int *)0x0) {
      local_68 = (code *)0xffffffff;
      local_70 = (int *)FUN_10084780(extraout_x15 & 0xffffffff,&local_68);
      pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (local_70 != (int *)0x0) {
        local_68 = (code *)(local_70 + 3);
        iVar13 = *(int *)local_68;
        uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar12 = (*extraout_w11_01)(uVar7);
        puVar1 = (ulonglong *)(local_70 + 4);
        if (uVar12 < *puVar1) {
          iVar3 = local_70[1];
          if (param_5 == *local_70) {
            if (param_6 == iVar3) {
              iVar13 = *(int *)local_68;
            }
            else if (iVar3 != -1) {
              FUN_100881d0(iVar3 + 4,0);
            }
          }
          else {
            if (iVar3 != -1) {
              FUN_100881d0(iVar3 + 4,0);
            }
            if (param_6 != -1) {
              FUN_100881d0(param_6 + 4,0);
            }
            puVar8 = (undefined4 *)(*local_70 + 0xc);
            uVar7 = (*pcVar4)();
            (*extraout_w11_02)(uVar7,*puVar8,*puVar1);
          }
        }
      }
      local_58 = param_5;
      iStack_54 = param_6;
      local_50 = param_3;
      iStack_4c = param_7;
      local_48 = param_8;
      FUN_10084810(local_64,&iStack_6c,&local_58);
    }
    else {
      local_70 = piVar6 + 3;
      iVar13 = *local_70;
      local_68 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar12 = (*extraout_w11)(uVar7);
      puVar1 = (ulonglong *)(piVar6 + 4);
      if (uVar12 < *puVar1) {
        iVar3 = piVar6[1];
        if (param_5 == *piVar6) {
          if (param_6 == iVar3) {
            iVar13 = *local_70;
          }
          else if (iVar3 != -1) {
            FUN_100881d0(iVar3 + 4,0);
          }
        }
        else {
          if (iVar3 != -1) {
            FUN_100881d0(iVar3 + 4,0);
          }
          if (param_6 != -1) {
            FUN_100881d0(param_6 + 4,0);
          }
          puVar8 = (undefined4 *)(*piVar6 + 0xc);
          uVar7 = (*local_68)();
          (*extraout_w11_00)(uVar7,*puVar8,*puVar1);
        }
      }
      *piVar6 = param_5;
      piVar6[1] = param_6;
      piVar6[2] = param_3;
      *puVar1 = param_8;
      *local_70 = param_7;
    }
  }
LAB_10083c1c:
  (*(code *)PTR_FUN_100c9100)(local_60);
  return iVar13;
}

