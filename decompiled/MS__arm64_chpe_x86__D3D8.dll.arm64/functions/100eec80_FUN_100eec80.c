/*
 * FUN_100eec80 at 100eec80
 * undefined FUN_100eec80(void)
 * Address ranges: 100eec80-100ef00f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x100eef0c) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_100eec80(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar11;
  code *extraout_w11_02;
  uint local_50 [4];
  
  iVar9 = 2;
  if (param_4 != 1) {
    iVar9 = 3;
  }
  iVar6 = FUN_100edc30(param_1,param_2);
  if ((iVar6 == -1) || (iVar6 = param_1 + iVar6 * 0xc, *(uint *)(iVar6 + 0xd4) <= param_3)) {
    uVar7 = 0;
  }
  else {
    piVar1 = (int *)(iVar6 + 0xd0);
    piVar3 = (int *)(*piVar1 + param_3 * 8);
    if (((*piVar3 == 0) || (piVar3[1] != iVar9)) &&
       (iVar6 = FUN_100edc30(param_1,param_2), iVar6 != -1)) {
      param_1 = param_1 + iVar6 * 0xc;
      piVar3 = (int *)(param_1 + 0x10);
      FUN_1011e2b0(*(undefined4 *)(*piVar3 + param_3 * 4));
      piVar2 = (int *)(param_1 + 0xd0);
      *(undefined4 *)(*piVar3 + param_3 * 4) = 0;
      *(undefined4 *)(*piVar2 + param_3 * 8) = 0;
      pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      local_50[0] = 0;
      local_50[1] = 0;
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar6 = (*extraout_w11)(uVar7,param_3,local_50 + 1);
      if (-1 < iVar6) {
        uVar7 = (*pcVar5)();
        (*extraout_w11_00)(uVar7,0x1c,iVar9,local_50,0);
        uVar7 = (undefined4)((ulonglong)local_50[0] * 0x1c);
        if ((ulonglong)local_50[0] * 0x1c >> 0x20 != 0) {
          uVar7 = 0xffffffff;
        }
        iVar6 = FUN_1011e290(uVar7);
        if (iVar6 != 0) {
          *(int *)(*piVar3 + param_3 * 4) = iVar6;
          uVar7 = (*pcVar5)();
          iVar8 = (*extraout_w11_01)(uVar7,0x1c,2,local_50,iVar6);
          if (iVar8 < 0) {
            FUN_1011e2b0(iVar6);
            *(undefined4 *)(*piVar3 + param_3 * 4) = 0;
          }
          else {
            *(uint *)(*piVar2 + param_3 * 8) = local_50[0];
            *(int *)(*piVar2 + param_3 * 8 + 4) = iVar9;
            if (1 < *(uint *)(*piVar2 + param_3 * 8)) {
              uVar10 = 1;
              do {
                if (uVar10 != 0) {
                  piVar3 = (int *)(iVar6 + uVar10 * 0x1c);
                  uVar11 = uVar10;
LAB_100eeea4:
                  iVar9 = iVar6 + uVar11 * 0x1c;
                  if (((*(int *)(iVar9 + -0x1c) != *piVar3) ||
                      (*(int *)(iVar9 + -0x18) != piVar3[1])) ||
                     ((*(int *)(iVar9 + -0x14) != piVar3[2] ||
                      (*(int *)(iVar9 + -0x10) != piVar3[3])))) goto LAB_100eeefc;
                  piVar3 = (int *)(*piVar2 + param_3 * 8);
                  *piVar3 = *piVar3 + -1;
                  uVar11 = uVar10;
                  if (uVar10 < *(uint *)(*piVar2 + param_3 * 8)) {
                    do {
                      puVar4 = (undefined8 *)(iVar6 + uVar11 * 0x1c);
                      uVar11 = uVar11 + 1;
                      puVar4[1] = *(undefined8 *)((int)puVar4 + 0x24);
                      *puVar4 = *(undefined8 *)((int)puVar4 + 0x1c);
                      puVar4[2] = *(undefined8 *)((int)puVar4 + 0x2c);
                      *(undefined4 *)(puVar4 + 3) = *(undefined4 *)((int)puVar4 + 0x34);
                    } while (uVar11 < *(uint *)(*piVar2 + param_3 * 8));
                  }
                  uVar10 = uVar10 - 1;
                }
LAB_100eef88:
                uVar10 = uVar10 + 1;
              } while (uVar10 < *(uint *)(*piVar2 + param_3 * 8));
            }
          }
        }
        uVar7 = (*pcVar5)();
        (*extraout_w11_02)(uVar7);
      }
    }
    uVar7 = *(undefined4 *)(*piVar1 + param_3 * 8);
  }
  return uVar7;
LAB_100eeefc:
  uVar11 = uVar11 - 1;
  if (uVar11 == 0) goto LAB_100eef88;
  goto LAB_100eeea4;
}

