/*
 * FUN_100c2fc0 at 100c2fc0
 * undefined FUN_100c2fc0(void)
 * Address ranges: 100c2fc0-100c3217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100c2fc0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  code *extraout_w11;
  undefined1 auStack_cc [4];
  undefined8 local_c8;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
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
  
  piVar1 = (int *)(param_1 + 0x1d064);
  if (*piVar1 != 0) {
    FUN_1013f208(*(undefined4 *)(*(int *)(param_1 + 0x1cf20) + 0x176c0),*piVar1,0);
    FUN_10138690(*(int *)(param_1 + 0x1cf20),*piVar1);
  }
  piVar2 = (int *)(param_1 + 0x1d068);
  iVar3 = *piVar2;
  if (iVar3 == -1) {
    iVar3 = FUN_101301d0(*(undefined4 *)(*(int *)(param_1 + 0x1cf24) + 0x1618),1);
    *piVar2 = iVar3;
  }
  if (iVar3 != -1) {
    local_78 = 0;
    local_80[0] = 3;
    local_64 = 0x1c00010001;
    local_5c = 1;
    local_54 = 0;
    uStack_70 = (ulonglong)param_2;
    local_68 = param_3;
    iVar3 = FUN_101311a0(*(int *)(param_1 + 0x1cf20) + 0x520,*(undefined4 *)(param_1 + 0x34),
                         local_80);
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      local_c8 = 0;
      local_c0 = 0;
      piVar1 = (int *)(param_1 + 0x1cf24);
      uStack_b4 = 1;
      uStack_bc = param_2;
      local_b8 = param_3;
      uVar6 = FUN_10136b30(*(undefined4 *)(*piVar1 + 0x1344),iVar3,0,*piVar1 + 0x1470,&local_c8,
                           param_4,param_5,0);
      if ((uVar6 & 1) == 0) {
        uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar5);
        *(undefined4 *)(param_1 + 0x1d064) = 0;
      }
      else {
        FUN_10131db0(*(int *)(*piVar1 + 0x1344) + 4,0);
        local_b0 = 0x40000001c;
        local_a8 = 0x1688;
        local_a0 = 0xffffffff00000000;
        uStack_98 = 0;
        local_90 = 0;
        puVar4 = (undefined4 *)FUN_10130d40(*(undefined4 *)(*piVar1 + 0x1618),auStack_cc,*piVar2,0);
        FUN_10130fe8(*(int *)(param_1 + 0x1cf20) + 0x520,*(undefined4 *)(param_1 + 0x34),
                     *(undefined4 *)(param_1 + 0x1d064),&local_b0,*puVar4);
      }
    }
  }
  return *(int *)(param_1 + 0x1d064) != 0;
}

