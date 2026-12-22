/*
 * FUN_100a8d40 at 100a8d40
 * undefined FUN_100a8d40(void)
 * Address ranges: 100a8d40-100a91ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100a8d40(int *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,uint param_7,
            uint param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  code *extraout_w11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint *local_5c;
  uint *local_58;
  undefined4 local_54;
  int *local_50;
  undefined1 local_4c [4];
  code *local_48;
  uint local_44;
  
  if (param_2 == 0) {
    iVar9 = -1;
  }
  else {
    uVar10 = 1;
    if (param_3 != 0) {
      uVar10 = 2;
    }
    iVar9 = FUN_100f9090(*(undefined4 *)(param_1[2] + 0x1618),uVar10);
  }
  piVar1 = param_1 + 6;
  piVar2 = param_1 + 2;
  *piVar1 = iVar9;
  if (param_4 == 0) {
    iVar9 = -1;
  }
  else {
    iVar9 = FUN_100f9090(*(undefined4 *)(*piVar2 + 0x161c),param_6 * param_7);
  }
  iVar7 = param_6 * param_7;
  piVar3 = param_1 + 7;
  *piVar3 = iVar9;
  if (param_5 == 0) {
    iVar9 = -1;
  }
  else {
    iVar9 = FUN_100f9090(*(undefined4 *)(*piVar2 + 0x1620),iVar7);
  }
  piVar4 = param_1 + 8;
  *piVar4 = iVar9;
  if (((param_4 == 0) || (*piVar3 != -1)) && (param_5 == 0 || iVar9 != -1)) {
    if (param_2 != 0) {
      FUN_100f9c00(*(undefined4 *)(*piVar2 + 0x1618),&local_5c,*piVar1,0);
      iVar9 = param_1[4];
      if ((iVar9 == 0) || ((param_8 & 1) == 0)) {
        iVar9 = param_1[3];
      }
      FUN_100f9ea8(*param_1 + 0x520,param_1[1],iVar9,param_2,local_5c);
    }
    if (param_3 != 0) {
      FUN_100f9c00(*(undefined4 *)(*piVar2 + 0x1618),&local_58,*piVar1,1);
      iVar9 = param_1[4];
      if ((iVar9 == 0) || ((param_8 & 1) == 0)) {
        iVar9 = param_1[3];
      }
      FUN_100f9ea8(*param_1 + 0x520,param_1[1],iVar9,param_3,local_58);
    }
    if (((*piVar3 != -1) || (*piVar4 != -1)) && ((param_4 != 0 || (param_5 != 0)))) {
      iVar9 = param_1[4];
      iVar7 = iVar9;
      if (iVar9 == 0) {
        iVar7 = param_1[3];
      }
      if (param_7 != 0) {
        local_58 = (uint *)(param_4 + 8);
        local_5c = (uint *)(param_4 + 0xc);
        local_48 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        uVar14 = 0;
        local_50 = piVar4;
        local_44 = param_7;
        do {
          uVar13 = 0;
          if (param_6 != 0) {
            do {
              iVar5 = uVar13 + uVar14 * param_6;
              if (param_4 == 0) {
                if (iVar9 == 0) {
                  *(undefined4 *)(param_5 + 0x14) = 1;
                  uVar8 = uVar13;
                  uVar11 = uVar14;
                }
                else {
                  uVar8 = uVar14;
                  uVar11 = 1;
                }
                *(uint *)(param_5 + 0xc) = uVar8;
                *(uint *)(param_5 + 0x10) = uVar11;
                FUN_100f9c00(*(undefined4 *)(*piVar2 + 0x1620),local_4c,*local_50,iVar5);
                uVar10 = (*local_48)();
                (*extraout_w11)(uVar10,iVar7,param_5);
              }
              else {
                if (iVar9 == 0) {
                  *(undefined8 *)(param_4 + 0x10) = 1;
                  uVar8 = uVar13;
                  uVar11 = uVar14;
                }
                else {
                  uVar8 = uVar14;
                  uVar11 = 1;
                }
                *local_58 = uVar8;
                *local_5c = uVar11;
                FUN_100f9c00(*(undefined4 *)(*piVar2 + 0x161c),&local_54,*piVar3,iVar5);
                FUN_100f9f00(*param_1 + 0x520,param_1[1],iVar7,param_4,local_54);
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < param_6);
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < local_44);
      }
    }
    uVar12 = 1;
  }
  else {
    iVar9 = *piVar3;
    uVar12 = 0;
    if (iVar9 != -1) {
      iVar6 = *(int *)(*piVar2 + 0x161c);
      iVar5 = iVar6 + 0x1c;
      (*(code *)PTR_FUN_10154074)(iVar5);
      FUN_100f8ed0(iVar6,iVar9,iVar7);
      (*(code *)PTR_FUN_101540c0)(iVar5);
    }
    iVar9 = *piVar4;
    if (iVar9 != -1) {
      iVar6 = *(int *)(*piVar2 + 0x1620);
      iVar5 = iVar6 + 0x1c;
      (*(code *)PTR_FUN_10154074)(iVar5);
      FUN_100f8ed0(iVar6,iVar9,iVar7);
      (*(code *)PTR_FUN_101540c0)(iVar5);
    }
    *piVar3 = -1;
    *piVar4 = -1;
    *piVar1 = -1;
  }
  return uVar12;
}

