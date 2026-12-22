/*
 * FUN_10052780 at 10052780
 * undefined FUN_10052780(void)
 * Address ranges: 10052780-10052a7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10052780(int param_1,ulonglong param_2)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  uint uVar11;
  code *extraout_w11;
  
  puVar1 = (uint *)(param_1 + 0x154);
  if ((*puVar1 >> 0xb & 1) == 0) {
    piVar2 = (int *)(param_1 + 4);
    if ((*(int *)(*piVar2 + 0xcc) == 0) || ((param_2 & 1) != 0)) {
      puVar3 = (uint *)(param_1 + 0x19c);
      if (((*(uint *)(param_1 + 0x1b8) >> 0x11 & 1) == 0) && ((*puVar3 >> 2 & 1) == 0)) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = 0;
      }
      *(undefined4 *)(*piVar2 + 0xc4) = uVar7;
      iVar8 = *piVar2;
      uVar9 = FUN_100553c0(param_1 + 0x150);
      if ((uVar9 & 1) == 0) {
        uVar9 = FUN_10055388(param_1 + 0x150);
        if ((uVar9 & 1) == 0) {
          piVar4 = (int *)(iVar8 + 0xc4);
          iVar6 = *piVar4;
          if (iVar6 == -1) {
            iVar6 = 0;
            if ((*(uint *)(iVar8 + 0x10) & 3) == 0) {
              iVar6 = (*(code *)PTR_FUN_100c908c)
                                (0xffffffff,0,0x8000004,0,
                                 (uint)*(ushort *)(iVar8 + 0xc) * *(int *)(iVar8 + 0x14) +
                                 (*(uint *)(iVar8 + 0x10) * 0x40 + 0xfff & 0xfffff000) * 2,0);
              *piVar4 = iVar6;
            }
            else {
              *piVar4 = 0;
            }
          }
          uVar9 = FUN_100070c8(iVar8,iVar6,*(int *)(iVar8 + 0x10) * 0x40 + 0xfffU & 0xfffff000);
          if (((uVar9 & 1) != 0) && ((*puVar3 >> 2 & 1) != 0)) {
            FUN_10053698(param_1,*(undefined4 *)(*piVar2 + 0x20));
            *(uint *)(*piVar2 + 0x34) = *(uint *)(*piVar2 + 0x34) | 1;
          }
        }
        else if (*(int *)(iVar8 + 0x20) == 0) {
          uVar11 = *(uint *)(param_1 + 0x1b8);
          *(uint *)(iVar8 + 0x34) = *(uint *)(iVar8 + 0x34) | 0x10;
          if ((uVar11 >> 4 & 1) != 0) {
            FUN_10003858(*piVar2);
          }
        }
        else {
          FUN_100089b0(iVar8);
        }
      }
      else {
        iVar8 = (uint)*(ushort *)(iVar8 + 0xc) * *(int *)(iVar8 + 0x14);
        iVar6 = FUN_1009ed10(iVar8);
        if (iVar6 != 0) {
          iVar5 = *piVar2;
          *(undefined4 *)(iVar5 + 0xc4) = 0;
          *(int *)(iVar5 + 0x20) = iVar6;
          *(uint *)(iVar5 + 0x34) = *(uint *)(iVar5 + 0x34) | 0x28;
          if ((*puVar3 >> 2 & 1) == 0) {
            FUN_1009f030(iVar6,0,iVar8);
          }
          else {
            FUN_10053698(param_1,iVar6);
          }
        }
      }
    }
    iVar8 = *piVar2;
    if ((*(int *)(iVar8 + 0x20) == 0) && ((*(uint *)(iVar8 + 0x34) >> 4 & 1) == 0)) {
      puVar10 = (undefined4 *)(iVar8 + 0x70);
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar8 = (*extraout_w11)(uVar7,0,*puVar10);
    }
    else {
      uVar9 = FUN_10055050(param_1);
      if ((uVar9 & 1) == 0) {
        uVar11 = 1;
      }
      else {
        uVar11 = (uint)*(ushort *)(iVar8 + 10);
      }
      iVar8 = *(int *)(iVar8 + 0x10) * uVar11;
    }
    *(int *)(param_1 + 0x160) = iVar8;
    if (iVar8 != 0) {
      if (((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) ||
         (uVar9 = FUN_10055050(param_1), (uVar9 & 1) == 0)) {
        uVar11 = 8;
      }
      else {
        uVar11 = 0x80000;
      }
      *puVar1 = *puVar1 | uVar11;
    }
  }
  return;
}

