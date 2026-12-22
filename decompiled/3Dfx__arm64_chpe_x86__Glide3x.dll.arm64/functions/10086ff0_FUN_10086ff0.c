/*
 * FUN_10086ff0 at 10086ff0
 * undefined FUN_10086ff0(void)
 * Address ranges: 10086ff0-100874fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10086ff0(int param_1,int *param_2)

{
  int *piVar1;
  ulonglong *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int iVar18;
  undefined8 local_70;
  ulonglong local_68;
  int *local_60;
  int local_5c;
  longlong local_58;
  longlong local_50 [2];
  
  local_5c = param_1 + 0x18;
  (*(code *)PTR_FUN_100aa03c)(local_5c);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar12 = (int *)(param_1 + 0x54);
  iVar11 = *piVar12;
  iVar18 = 0;
  piVar1 = (int *)(param_1 + 0x44);
  if (iVar11 == -1) {
LAB_10087070:
    local_60 = (int *)(param_1 + 0x48);
    local_70 = CONCAT44(local_70._4_4_,(int *)(param_1 + 0x4c));
    iVar9 = *(int *)(param_1 + 0x4c);
    iVar11 = *local_60;
    if (iVar11 == iVar9) {
      uVar6 = iVar9 << 1;
      if (iVar9 == 0) {
        uVar6 = 0x10;
      }
      local_68 = CONCAT44(local_68._4_4_,uVar6);
      uVar15 = (undefined4)((ulonglong)uVar6 * 0xc);
      if ((ulonglong)uVar6 * 0xc >> 0x20 != 0) {
        uVar15 = 0xffffffff;
      }
      iVar9 = FUN_10087aa0(uVar15);
      if (iVar9 == 0) goto LAB_10087318;
      FUN_10088200(iVar9,*piVar1,((ulonglong)(uint)(*(int *)local_70 * 3) & 0x3fffffff) << 2);
      FUN_10087ac0(*piVar1);
      *piVar1 = iVar9;
      *(int *)local_70 = (int)local_68;
    }
    puVar10 = (undefined4 *)(*piVar1 + *local_60 * 0xc);
    *puVar10 = param_2;
    *(undefined8 *)(puVar10 + 1) = 0xffffffffffffffff;
    *local_60 = *local_60 + 1;
    if (*piVar12 != -1) {
      *(int *)(*piVar1 + *piVar12 * 0xc + 8) = iVar11;
      *(int *)(*piVar1 + iVar11 * 0xc + 4) = *piVar12;
    }
    *piVar12 = iVar11;
    if (*(int *)(param_1 + 0x50) == -1) {
      *(int *)(param_1 + 0x50) = iVar11;
    }
    if (iVar11 == -1) goto LAB_10087318;
  }
  else {
    piVar4 = (int *)(*piVar1 + iVar11 * 0xc);
    if ((*piVar4 != 0) && (iVar11 = piVar4[2], iVar11 == -1)) goto LAB_10087070;
    *(int **)(*piVar1 + iVar11 * 0xc) = param_2;
    *piVar12 = iVar11;
  }
  local_58 = 0;
  local_68 = 0;
  (*pcVar7)();
  (*extraout_w11)(param_1,param_2,&local_58,&local_68);
  local_70 = CONCAT44(iVar11,param_2);
  puVar10 = (undefined4 *)FUN_10081d28(param_1 + 0x34,&local_68);
  if (puVar10 == (undefined4 *)0x0) {
    piVar12 = (int *)FUN_100879b0(0xc);
    if (piVar12 == (int *)0x0) goto LAB_10087318;
    piVar12[0] = 0;
    piVar12[1] = 0;
    piVar12[2] = 0;
    local_60 = piVar12;
    uVar13 = FUN_10087500(piVar12,&local_70);
    if ((uVar13 & 1) == 0) {
      FUN_10087ac0(*piVar12);
      FUN_10087a50(piVar12,0xc);
      goto LAB_10087318;
    }
    uVar17 = 0;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + local_58;
    uVar6 = *(uint *)(param_1 + 0x3c);
    if (uVar6 != 0) {
      uVar16 = 0;
      uVar14 = uVar6;
      do {
        uVar17 = uVar14 + uVar16 >> 1;
        uVar13 = *(ulonglong *)(*(int *)(param_1 + 0x38) + uVar17 * 0x18);
        uVar8 = uVar17;
        if (uVar13 <= local_68) {
          if (local_68 <= uVar13) break;
          uVar16 = uVar17 + 1;
          uVar8 = uVar14;
          uVar17 = uVar16;
        }
        uVar14 = uVar8;
      } while (uVar14 != uVar16);
      if ((uVar17 != uVar6) &&
         (puVar2 = (ulonglong *)(*(int *)(param_1 + 0x38) + uVar17 * 0x18), *puVar2 == local_68)) {
        *(int **)(puVar2 + 2) = piVar12;
        goto LAB_100872fc;
      }
    }
    FUN_100875c8(param_1 + 0x34,uVar17,local_68,&local_68,&local_60);
  }
  else {
    uVar13 = FUN_10087500(*puVar10,&local_70);
    if ((uVar13 & 1) == 0) goto LAB_10087318;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + local_58;
  }
LAB_100872fc:
  iVar18 = 1;
LAB_10087318:
  puVar2 = (ulonglong *)(param_1 + 0x10);
  if (*(ulonglong *)(param_1 + 8) < *puVar2) {
    local_68 = CONCAT44(local_68._4_4_,iVar18);
    local_60 = param_2;
    do {
      iVar11 = FUN_10086ec0(piVar1);
      if (iVar11 == 0) break;
      local_50[0] = 0;
      local_70 = 0;
      (*pcVar7)();
      (*extraout_w11_00)(param_1,iVar11,local_50,&local_70);
      piVar12 = (int *)FUN_10081d28(param_1 + 0x34,&local_70);
      if (piVar12 != (int *)0x0) {
        piVar4 = (int *)*piVar12;
        puVar3 = (uint *)(piVar4 + 1);
        uVar6 = *puVar3;
        if (uVar6 != 0) {
          uVar17 = 0;
LAB_100873b4:
          uVar16 = uVar17 + 1;
          if (*(int *)(*piVar4 + uVar17 * 8) != iVar11) goto code_r0x100873c8;
          if (uVar16 < uVar6) {
            do {
              puVar5 = (undefined8 *)(*piVar4 + uVar16 * 8);
              uVar16 = uVar16 + 1;
              puVar5[-1] = *puVar5;
            } while (uVar16 < *puVar3);
          }
          *puVar3 = *puVar3 - 1;
          puVar10 = (undefined4 *)*piVar12;
          if (puVar10[1] == 0) {
            if (puVar10 != (undefined4 *)0x0) {
              FUN_10087ac0(*puVar10);
              FUN_10087a50(puVar10,0xc);
            }
            FUN_10081db8(param_1 + 0x34,&local_70);
          }
          *puVar2 = *puVar2 - local_50[0];
        }
      }
LAB_10087464:
      (*pcVar7)();
      (*extraout_w11_01)(param_1,iVar11);
    } while (*(ulonglong *)(param_1 + 8) < *puVar2);
    iVar18 = (int)local_68;
    param_2 = local_60;
  }
  (*(code *)PTR_FUN_100aa090)(local_5c);
  if (iVar18 == 0) {
    (*pcVar7)();
    (*extraout_w11_02)(param_1,param_2);
  }
  return;
code_r0x100873c8:
  uVar17 = uVar16;
  if (uVar6 <= uVar16) goto LAB_10087464;
  goto LAB_100873b4;
}

