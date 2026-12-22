/*
 * FUN_1007bc18 at 1007bc18
 * undefined FUN_1007bc18(void)
 * Address ranges: 1007bc18-1007bf3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

bool FUN_1007bc18(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar10;
  code *extraout_w11_02;
  uint local_40 [4];
  
  iVar6 = FUN_1007bbd0(param_1,param_2);
  if (iVar6 == -1) {
    bVar5 = false;
  }
  else {
    param_1 = param_1 + iVar6 * 0xc;
    piVar1 = (int *)(param_1 + 0x10);
    FUN_10087ac0(*(undefined4 *)(*piVar1 + param_3 * 4));
    piVar2 = (int *)(param_1 + 0xd0);
    *(undefined4 *)(*piVar1 + param_3 * 4) = 0;
    *(undefined4 *)(*piVar2 + param_3 * 8) = 0;
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_40[0] = 0;
    local_40[1] = 0;
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar6 = (*extraout_w11)(uVar7,param_3,local_40 + 1);
    if (-1 < iVar6) {
      uVar7 = (*pcVar4)();
      (*extraout_w11_00)(uVar7,0x1c,param_4,local_40,0);
      uVar7 = (undefined4)((ulonglong)local_40[0] * 0x1c);
      if ((ulonglong)local_40[0] * 0x1c >> 0x20 != 0) {
        uVar7 = 0xffffffff;
      }
      iVar6 = FUN_10087aa0(uVar7);
      if (iVar6 != 0) {
        *(int *)(*piVar1 + param_3 * 4) = iVar6;
        uVar7 = (*pcVar4)();
        iVar8 = (*extraout_w11_01)(uVar7,0x1c,2,local_40,iVar6);
        if (iVar8 < 0) {
          FUN_10087ac0(iVar6);
          *(undefined4 *)(*piVar1 + param_3 * 4) = 0;
        }
        else {
          *(uint *)(*piVar2 + param_3 * 8) = local_40[0];
          *(undefined4 *)(*piVar2 + param_3 * 8 + 4) = param_4;
          if (1 < *(uint *)(*piVar2 + param_3 * 8)) {
            uVar9 = 1;
            do {
              if (uVar9 != 0) {
                piVar1 = (int *)(iVar6 + uVar9 * 0x1c);
                uVar10 = uVar9;
LAB_1007bddc:
                iVar8 = iVar6 + uVar10 * 0x1c;
                if ((((*(int *)(iVar8 + -0x1c) != *piVar1) || (*(int *)(iVar8 + -0x18) != piVar1[1])
                     ) || (*(int *)(iVar8 + -0x14) != piVar1[2])) ||
                   (*(int *)(iVar8 + -0x10) != piVar1[3])) goto LAB_1007be34;
                piVar1 = (int *)(*piVar2 + param_3 * 8);
                *piVar1 = *piVar1 + -1;
                uVar10 = uVar9;
                if (uVar9 < *(uint *)(*piVar2 + param_3 * 8)) {
                  do {
                    puVar3 = (undefined8 *)(iVar6 + uVar10 * 0x1c);
                    uVar10 = uVar10 + 1;
                    puVar3[1] = *(undefined8 *)((int)puVar3 + 0x24);
                    *puVar3 = *(undefined8 *)((int)puVar3 + 0x1c);
                    puVar3[2] = *(undefined8 *)((int)puVar3 + 0x2c);
                    *(undefined4 *)(puVar3 + 3) = *(undefined4 *)((int)puVar3 + 0x34);
                  } while (uVar10 < *(uint *)(*piVar2 + param_3 * 8));
                }
                uVar9 = uVar9 - 1;
              }
LAB_1007beb4:
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(uint *)(*piVar2 + param_3 * 8));
          }
        }
      }
      uVar7 = (*pcVar4)();
      (*extraout_w11_02)(uVar7);
    }
    bVar5 = *(int *)(*piVar2 + param_3 * 8) != 0;
  }
  return bVar5;
LAB_1007be34:
  uVar10 = uVar10 - 1;
  if (uVar10 == 0) goto LAB_1007beb4;
  goto LAB_1007bddc;
}

