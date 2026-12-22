/*
 * FUN_1004c6c0 at 1004c6c0
 * undefined FUN_1004c6c0(void)
 * Address ranges: 1004c6c0-1004ca7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1004c6c0(undefined4 *param_1)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  
  pcVar1 = (char *)((int)param_1 + 0x16b);
  if (*pcVar1 != '\0') goto LAB_1004ca5c;
  piVar2 = param_1 + 0x56;
  piVar2[0] = 0x4000;
  piVar2[1] = 0;
  *(undefined1 *)((int)param_1 + 0x169) = 1;
  *(undefined1 *)((int)param_1 + 0x16a) = 0;
  param_1[0x5d] = 0;
  *(undefined8 *)(param_1 + 0x5b) = 0;
  *param_1 = 0;
  piVar3 = param_1 + 0x20;
  *(undefined1 *)(param_1 + 0x5a) = 1;
  iVar9 = (*(code *)PTR_FUN_100aa094)(s_KernelBase_dll_100a40a0);
  piVar4 = param_1 + 0x21;
  *piVar3 = iVar9;
  iVar9 = (*(code *)PTR_FUN_100aa094)(s_Kernel32_dll_100a40b0);
  *piVar4 = iVar9;
  if (*piVar3 != 0) {
    piVar5 = param_1 + 0x22;
    iVar9 = (*(code *)PTR_FUN_100aa070)(*piVar3,s_WakeByAddressAll_100a40c0);
    *piVar5 = iVar9;
    iVar9 = (*(code *)PTR_FUN_100aa070)(*piVar3,s_WaitOnAddress_100a40d8);
    param_1[0x23] = iVar9;
    if ((*piVar5 != 0) && (iVar9 != 0)) {
      uVar11 = 0;
      do {
        iVar9 = FUN_10087aa0(*piVar2 + 0x10);
        param_1[uVar11 * 5 + 0x2c] = iVar9;
        if (iVar9 == 0) {
          *(undefined8 *)(param_1 + uVar11 * 5 + 0x2b) = 0;
          *(undefined8 *)(param_1 + uVar11 * 5 + 0x29) = 0;
          param_1[uVar11 * 5 + 0x2d] = 0;
          break;
        }
        puVar7 = (undefined8 *)(iVar9 + 0xfU & 0xfffffff0);
        puVar6 = param_1 + uVar11 * 5 + 0x2b;
        *puVar6 = puVar7;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        param_1[uVar11 * 5 + 0x29] = *puVar6;
        param_1[uVar11 * 5 + 0x2a] = *puVar6;
        iVar9 = (*(code *)PTR_FUN_100aa010)(0,1,1,0);
        param_1[(uVar11 + 9) * 5] = iVar9;
        if (iVar9 == 0) {
          FUN_10087ac0(*puVar6);
          *(undefined8 *)(param_1 + uVar11 * 5 + 0x2b) = 0;
          *(undefined8 *)(param_1 + uVar11 * 5 + 0x29) = 0;
          param_1[uVar11 * 5 + 0x2d] = 0;
          break;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < 8);
      if (uVar11 == 8) {
        iVar9 = FUN_10087aa0(param_1[0x56] + 0x10);
        param_1[0x54] = iVar9;
        if (iVar9 == 0) {
LAB_1004c9a8:
          do {
            (*(code *)PTR_FUN_100aa00c)(param_1[(uVar11 + 8) * 5]);
            FUN_10087ac0(param_1[uVar11 * 5 + 0x27]);
            uVar8 = uVar11 - 1;
            *(undefined8 *)(param_1 + uVar11 * 5 + 0x26) = 0;
            *(undefined8 *)(param_1 + uVar11 * 5 + 0x24) = 0;
            param_1[uVar11 * 5 + 0x28] = 0;
            uVar11 = uVar8;
          } while (uVar8 != 0);
          uVar11 = 0;
          goto LAB_1004c9e8;
        }
        puVar7 = (undefined8 *)(iVar9 + 0xfU & 0xfffffff0);
        param_1[0x53] = puVar7;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        iVar9 = (*(code *)PTR_FUN_100aa014)(0,0,0,0);
        param_1[0x28] = iVar9;
        if (iVar9 == 0) {
LAB_1004c938:
          FUN_10087ac0(param_1[0x54]);
          *(undefined8 *)(param_1 + 0x53) = 0;
          *(undefined8 *)(param_1 + 0x51) = 0;
          param_1[0x55] = 0;
          goto LAB_1004c9a8;
        }
        iVar9 = (*(code *)PTR_FUN_100aa06c)(0);
        uVar10 = 0x40000;
        if (0x3ffff < *(uint *)(*(int *)(iVar9 + 0x3c) + iVar9 + 0x60)) {
          uVar10 = 0;
        }
        iVar9 = (*(code *)PTR_FUN_100aa028)(0,uVar10,FUN_1004c0b0,param_1,0,0);
        param_1[0x27] = iVar9;
        if (iVar9 == 0) {
          (*(code *)PTR_FUN_100aa00c)(param_1[0x28]);
          goto LAB_1004c938;
        }
      }
      else {
        if (uVar11 != 0) goto LAB_1004c9a8;
LAB_1004c9e8:
        (*(code *)PTR_FUN_100aa044)(*piVar3);
        *piVar5 = 0;
        param_1[0x23] = 0;
        (*(code *)PTR_FUN_100aa044)(*piVar4);
        *piVar4 = 0;
        param_1[0x24] = 0;
        *piVar3 = 0;
      }
      *pcVar1 = uVar11 == 8;
    }
  }
  if (*piVar4 != 0) {
    uVar10 = (*(code *)PTR_FUN_100aa070)(*piVar4,s_GetSystemCpuSetInformation_100a40e8);
    param_1[0x24] = uVar10;
    FUN_1004bce0(param_1);
  }
LAB_1004ca5c:
  return *pcVar1;
}

