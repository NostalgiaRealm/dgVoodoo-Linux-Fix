/*
 * FUN_10077378 at 10077378
 * undefined FUN_10077378(void)
 * Address ranges: 10077378-100775fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10077378(int param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,uint param_5)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  ulonglong uVar7;
  undefined4 local_b0 [2];
  longlong local_a8;
  undefined4 local_a0 [4];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined1 auStack_60 [8];
  int local_58 [6];
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar7 = (ulonglong)param_5;
  cVar3 = '\0';
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar4 = (*extraout_w11)(param_2,local_58,auStack_60);
  if (-1 < iVar4) {
    if (local_58[0] == 4) {
      local_a8 = 0;
      local_b0[0] = 0;
      (*pcVar2)();
      iVar4 = (*extraout_w11_00)(param_2,0,&local_a8,local_b0);
      if (-1 < iVar4) {
        iVar1 = *(int *)(param_1 + 0x8e4);
        cVar3 = '\x01';
        iVar4 = iVar1 + 0x1c;
        local_a0[0] = param_2;
        (*(code *)PTR_FUN_100a9014)(iVar4);
        uVar6 = FUN_1007d3b0(iVar1,local_a0);
        if ((int)uVar6 != 0) {
          cVar3 = FUN_1007c270(uVar6,uVar6 & 0xffffffff,0);
        }
        (*(code *)PTR_FUN_100a9044)(iVar4);
        if (cVar3 != '\0') {
          FUN_10089700(local_b0[0],&DAT_100aa360,uVar7);
        }
        local_a8 = (ulonglong)param_5 << 0x20;
        (*pcVar2)();
        (*extraout_w11_01)(param_2,0,&local_a8);
        FUN_10076800(param_1,param_2,0,1,0);
        if (cVar3 != '\0') {
          return cVar3;
        }
      }
    }
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    uStack_80 = 0;
    local_70 = 0;
    if ((*(int *)(param_1 + 0x8e0) == 0) ||
       (uVar6 = FUN_10081068(param_3,uVar7,&local_90), (uVar6 & 1) == 0)) {
      uVar7 = local_78 & 0xffffffff;
    }
    else {
      FUN_10089700(local_90 & 0xffffffff,&DAT_100aa360,uVar7);
    }
    iVar4 = local_90._4_4_;
    if (local_90._4_4_ == 0) {
      cVar3 = '\0';
    }
    else {
      FUN_100818b8(param_3,uVar7,uStack_88,uStack_80,
                   *(undefined4 *)(*(int *)(param_1 + 0x8e0) + 0xc),*(undefined8 *)(param_1 + 0x938)
                  );
      FUN_10076800(param_1,param_2,0,1,0x400);
      FUN_100760a0(param_1);
      FUN_10076188(param_1);
      uVar5 = (*pcVar2)();
      (*extraout_w11_02)(uVar5,param_2,0,iVar4);
      FUN_10076120(param_1);
      cVar3 = '\x01';
    }
  }
  return cVar3;
}

