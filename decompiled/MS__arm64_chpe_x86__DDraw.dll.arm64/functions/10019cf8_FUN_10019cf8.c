/*
 * FUN_10019cf8 at 10019cf8
 * undefined FUN_10019cf8(void)
 * Address ranges: 10019cf8-10019ed7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10019cf8(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  code *extraout_w11;
  int *local_80 [4];
  int local_70 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  piVar1 = (int *)(param_1 + 0xc);
  iVar5 = *piVar1;
  piVar2 = (int *)(param_1 + 0x10);
  iVar6 = *piVar2;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  iVar5 = FUN_1007d680(iVar5 + 0x520,iVar6,param_3);
  if (iVar5 != 0) {
    local_80[0] = (int *)(param_3 + 0x20);
    uVar8 = 1;
    if (*local_80[0] == 0x2c || *local_80[0] == 0x2d) {
      uVar8 = 2;
    }
    iVar6 = FUN_1007db80(*(undefined4 *)(param_1 + 0x14),uVar8);
    if (iVar6 == -1) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(iVar5);
    }
    else {
      local_70[0] = *local_80[0];
      local_50 = 0;
      local_70[1] = 5;
      local_70[2] = 0x1688;
      local_60 = 0x100000000;
      uStack_58 = 0x100000000;
      FUN_1007e6f0(*(undefined4 *)(param_1 + 0x14),local_80,iVar6,0);
      FUN_1007d4c8(*piVar1 + 0x520,*piVar2,iVar5,local_70,local_80[0]);
      piVar7 = (int *)FUN_1009ec20(0x3c);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        iVar3 = *piVar2;
        iVar4 = *piVar1;
        piVar7[1] = iVar3;
        *piVar7 = iVar4;
        piVar7[2] = iVar4 + iVar3 * 0x1700 + 0x6c0;
        piVar7[3] = 0;
        piVar7[4] = 0;
        piVar7[5] = 0;
        piVar7[6] = -1;
        piVar7[7] = -1;
        piVar7[8] = -1;
        piVar7[9] = -1;
        piVar7[10] = -1;
        *(undefined2 *)(piVar7 + 0xe) = 0;
        piVar7[0xd] = 0;
        piVar7[0xb] = 0;
        piVar7[0xc] = 0;
      }
      param_2[2] = (int)piVar7;
      FUN_10023848(piVar7,iVar5,iVar6,0xffffffff,0);
      *param_2 = iVar5;
      param_2[1] = iVar6;
    }
  }
  return param_2;
}

