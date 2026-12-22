/*
 * FUN_1001a910 at 1001a910
 * undefined FUN_1001a910(void)
 * Address ranges: 1001a910-1001ab5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1001a910(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  undefined1 auStack_d8 [8];
  undefined8 local_d0;
  undefined4 local_c8;
  uint uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  
  piVar1 = (int *)(param_1 + 0xd064);
  if (*piVar1 != 0) {
    FUN_10083f50(*(undefined4 *)(*(int *)(param_1 + 0xcf20) + 0x176c0),*piVar1,0);
    FUN_1007d030(*(int *)(param_1 + 0xcf20),*piVar1);
  }
  iVar2 = *(int *)(param_1 + 0xd068);
  if (iVar2 == -1) {
    iVar2 = FUN_1007db80(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1618),1);
    *(int *)(param_1 + 0xd068) = iVar2;
  }
  if (iVar2 != -1) {
    local_78 = 0;
    local_54 = 0;
    local_80[0] = 3;
    local_64 = 0x1c00010001;
    local_5c = 1;
    uStack_70 = (ulonglong)param_2;
    local_68 = param_3;
    iVar2 = FUN_1007d680(*(int *)(param_1 + 0xcf20) + 0x520,*(undefined4 *)(param_1 + 0x34),local_80
                        );
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      local_d0 = 0;
      piVar1 = (int *)(param_1 + 0xcf24);
      local_c8 = 0;
      uStack_bc = 1;
      uStack_c4 = param_2;
      local_c0 = param_3;
      uVar5 = FUN_1008c8c0(*(undefined4 *)(*piVar1 + 0x1344),iVar2,0,*piVar1 + 0x1470,&local_d0,
                           param_4,param_5,0);
      if ((uVar5 & 1) == 0) {
        uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar4);
        *(undefined4 *)(param_1 + 0xd064) = 0;
      }
      else {
        FUN_100881d0(*(int *)(*piVar1 + 0x1344) + 4,0);
        local_b0 = 0x40000001c;
        local_a8 = 0x1688;
        local_a0 = 0xffffffff00000000;
        uStack_98 = 0;
        local_90 = 0;
        puVar3 = (undefined4 *)
                 FUN_1007e6f0(*(undefined4 *)(*piVar1 + 0x1618),auStack_d8,
                              *(undefined4 *)(param_1 + 0xd068),0);
        FUN_1007d4c8(*(int *)(param_1 + 0xcf20) + 0x520,*(undefined4 *)(param_1 + 0x34),
                     *(undefined4 *)(param_1 + 0xd064),&local_b0,*puVar3);
      }
    }
  }
  return *(int *)(param_1 + 0xd064) != 0;
}

