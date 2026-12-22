/*
 * FUN_10060720 at 10060720
 * undefined FUN_10060720(void)
 * Address ranges: 10060720-10060af3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10060720(int param_1,undefined8 *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined1 auStack_54 [4];
  int *local_50;
  
  iVar10 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar10 == 0) {
    FUN_1004f240(0);
  }
  uVar12 = 0x80070057;
  if (((*(char *)(param_1 + 0x1750) == '\0') || (uVar12 = 0, *(int *)(param_1 + 0x1748) != 0)) ||
     (*(char *)(param_1 + 0x1751) == '\0')) goto LAB_10060ac0;
  puVar1 = (uint *)(param_1 + 0x1740);
  uVar13 = *puVar1;
  if (*(int *)(param_1 + 0x1738) - 4U <= uVar13) {
    uVar3 = *(uint *)(param_1 + 0x1680);
    if (uVar3 == 0) {
                    /* WARNING: Does not return */
      uVar9 = SoftwareBreakpoint(0xf004,0x100607d0);
      (*(code *)uVar9)();
    }
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = uVar13 / uVar3;
    }
    if (uVar13 == uVar8 * uVar3) {
      uVar3 = *(uint *)(param_1 + 0x1734);
      piVar2 = (int *)(param_1 + 0x1674);
      iVar10 = *piVar2;
      local_50 = (int *)(param_1 + 0x1678);
      iVar4 = *local_50;
      iVar11 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
      if (iVar11 == 0) {
        FUN_1004f240(0);
      }
      FUN_1009e290(auStack_54);
      if (((((uVar13 < 0x10000 && iVar10 != 0) && (uVar8 = iVar4 - 1, uVar8 < 6 || param_3 == 2)) &&
           ((*(int *)(param_1 + 0x1688) != 3 && uVar8 < 6 &&
            ((iVar11 = *(int *)(param_1 + 0x18), iVar11 == 0 || (*(char *)(iVar11 + 9) == '\0'))))))
          && ((iVar5 = *(int *)(param_1 + 0x28), iVar5 == 0 || (*(char *)(iVar5 + 9) == '\0')))) &&
         (((iVar11 == 0 || (*(char *)(iVar11 + 8) == '\0')) &&
          ((iVar5 == 0 || (*(char *)(iVar5 + 8) == '\0')))))) {
        FUN_1005db80(param_1,iVar4,param_1 + 0x1684,iVar10,uVar13,0,0,param_3,(uVar3 & 8) == 0);
      }
      FUN_1009e1e0(auStack_54);
      (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
      iVar10 = *local_50;
      if (iVar10 == 3) {
        uVar13 = *(uint *)(param_1 + 0x1690);
        puVar6 = (undefined8 *)*piVar2;
        puVar7 = (undefined8 *)((int)puVar6 + (*puVar1 - 1) * uVar13);
        for (uVar3 = uVar13 >> 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar9 = *puVar7;
          puVar7 = puVar7 + 1;
          *puVar6 = uVar9;
          puVar6 = puVar6 + 1;
        }
        if ((uVar13 >> 2 & 1) != 0) {
          *(undefined4 *)puVar6 = *(undefined4 *)puVar7;
        }
        *puVar1 = 1;
        uVar13 = 1;
      }
      else {
        if (iVar10 == 5) {
          uVar13 = *(uint *)(param_1 + 0x1690);
          puVar6 = (undefined8 *)*piVar2;
          puVar7 = (undefined8 *)((int)puVar6 + (*puVar1 - 2) * uVar13);
          for (uVar3 = uVar13 >> 2 & 0x1fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
            uVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            *puVar6 = uVar9;
            puVar6 = puVar6 + 1;
          }
          uVar13 = uVar13 >> 1;
        }
        else {
          if (iVar10 != 6) {
            *puVar1 = 0;
            uVar13 = 0;
            goto LAB_10060a58;
          }
          uVar13 = *(uint *)(param_1 + 0x1690);
          puVar7 = (undefined8 *)(*piVar2 + (*puVar1 - 1) * uVar13);
          puVar6 = (undefined8 *)(uVar13 + *piVar2);
          for (uVar3 = uVar13 >> 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            uVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            *puVar6 = uVar9;
            puVar6 = puVar6 + 1;
          }
          uVar13 = uVar13 >> 2;
        }
        if ((uVar13 & 1) != 0) {
          *(undefined4 *)puVar6 = *(undefined4 *)puVar7;
        }
        *puVar1 = 2;
        uVar13 = 2;
      }
    }
  }
LAB_10060a58:
  uVar3 = *(uint *)(param_1 + 0x1690);
  puVar7 = (undefined8 *)(*(int *)(param_1 + 0x1674) + uVar3 * uVar13);
  for (uVar13 = uVar3 >> 3; uVar13 != 0; uVar13 = uVar13 - 1) {
    uVar9 = *param_2;
    param_2 = param_2 + 1;
    *puVar7 = uVar9;
    puVar7 = puVar7 + 1;
  }
  if ((uVar3 >> 2 & 1) != 0) {
    *(undefined4 *)puVar7 = *(undefined4 *)param_2;
  }
  *puVar1 = *puVar1 + 1;
  *(int *)(param_1 + 0x1744) = *(int *)(param_1 + 0x1744) + 1;
LAB_10060ac0:
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar12;
}

