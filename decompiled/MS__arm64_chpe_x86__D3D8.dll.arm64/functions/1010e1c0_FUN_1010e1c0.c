/*
 * FUN_1010e1c0 at 1010e1c0
 * undefined FUN_1010e1c0(void)
 * Address ranges: 1010e1c0-1010e6ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010e1c0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int *local_120;
  undefined1 auStack_11c [4];
  int *local_118;
  int *local_114;
  undefined1 local_110 [8];
  undefined8 local_108;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  int local_f0;
  int iStack_ec;
  int local_e8;
  int iStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  longlong local_c8;
  undefined4 local_c0;
  undefined1 auStack_bc [4];
  uint local_b8;
  undefined1 auStack_b0 [16];
  ulonglong local_a0;
  undefined4 local_98;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_118 = (int *)(param_2 + 0xd8c);
  if (*local_118 != 0) {
    local_120 = (int *)(param_2 + 8);
    iVar2 = param_1 + *local_120 * 0x1700;
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4,auStack_b0);
    piVar1 = (int *)(iVar2 + 0x1a04);
    *(int *)(*piVar1 + 0x634) = *(int *)(*piVar1 + 0x634) + 1;
    *(undefined8 *)(iVar2 + 0x750) = *(undefined8 *)(*piVar1 + 0x938);
    uVar8 = FUN_10108f90(*(undefined4 *)(iVar2 + 0x1ce8),2,
                         *(undefined4 *)(*(int *)(iVar2 + 0x1a00) + 0xc),
                         *(undefined8 *)(*piVar1 + 0x938),&local_c8);
    if ((uVar8 & 1) != 0) {
      local_114 = (int *)(iVar2 + 0x6c8);
      uVar9 = FUN_10103df0(*local_114 + 0x38,local_110,2,
                           *(undefined4 *)(*(int *)(iVar2 + 0x1a00) + 0xc),
                           *(undefined8 *)(iVar2 + 0x750));
      if ((int)local_108 != 0) {
        *(int *)(*piVar1 + 0x948) = param_1;
        FUN_100f5a78(uVar9,param_2,param_3,local_a0 & 0xffffffff,local_98,(int)local_108,&local_100)
        ;
        uVar4 = *(undefined4 *)(param_2 + *(int *)(param_2 + 0xd68) * 4 + 0xd70);
        (*pcVar3)();
        (*extraout_w11_00)(uVar4,auStack_78);
        FUN_100f9c00(*(undefined4 *)(iVar2 + 0x1cdc),auStack_11c,*(undefined4 *)(param_2 + 0xd78),
                     *(int *)(param_2 + 0xd68));
        uVar7 = *(undefined4 *)(param_1 + *local_120 * 0x18 + 0x520);
        uVar5 = FUN_100f9c00(*(undefined4 *)(iVar2 + 0x1cd8),&local_120,
                             *(undefined4 *)(param_2 + 0xd94),0);
        puVar6 = (undefined4 *)(*pcVar3)(uVar5);
        (*extraout_w11_01)(uVar7,2,local_c0,*puVar6,0);
        *(undefined4 *)(iVar2 + 0x708) = 1;
        puVar6 = (undefined4 *)(iVar2 + 0x6d0);
        *(undefined4 *)(iVar2 + 0x70c) = local_58;
        uVar7 = FUN_10056f20(iVar2 + 0x1cf0,&DAT_1014df68);
        *(undefined4 *)(iVar2 + 0x6f8) = uVar7;
        uVar7 = FUN_10056b60(iVar2 + 0x1d20,&DAT_1014dfa0);
        *(undefined4 *)(iVar2 + 0x6f4) = uVar7;
        *(undefined4 *)(iVar2 + 0x6d8) = *(undefined4 *)(iVar2 + 0x1850);
        *(undefined4 *)(iVar2 + 0x6d4) = *(undefined4 *)(iVar2 + 0x1860);
        *(undefined4 *)(iVar2 + 0x6fc) = *(undefined4 *)(iVar2 + 0x1868);
        FUN_100fb2f8(*piVar1,*puVar6);
        FUN_100fc690(*piVar1,*puVar6);
        FUN_100fc5a0(*piVar1,1,auStack_bc);
        FUN_100fc880(*piVar1,5);
        local_108 = 0x1000000200;
        FUN_100fcfb0(*piVar1,0,1,local_110);
        FUN_100fd310(*piVar1,1,auStack_11c,0,0);
        local_d0 = 0;
        local_cc = 0x3f800000;
        local_f0 = (int)local_100;
        local_e0 = local_100;
        fStack_dc = fStack_fc;
        iStack_ec = (int)fStack_fc;
        local_d8 = local_f8;
        fStack_d4 = fStack_f4;
        local_e8 = (int)(local_f8 + local_100);
        iStack_e4 = (int)(fStack_f4 + fStack_fc);
        FUN_100fd730(*piVar1,1,&local_e0);
        FUN_100fd620(*piVar1,1,&local_f0);
        FUN_100fb648(*piVar1,uVar4,0,0,4);
        if (*(int *)(param_2 + 0xd90) == 0) {
          puVar10 = &DAT_1014e430;
        }
        else {
          FUN_100fcbb0(*piVar1,1,local_c8 + (ulonglong)local_b8);
          uVar4 = FUN_100a6520(iVar2 + 0x1d00,0x1014e190);
          *(undefined4 *)(iVar2 + 0x6ec) = uVar4;
          uVar4 = FUN_10102098(iVar2 + 0x1d40,puVar6);
          FUN_100fb2f8(*piVar1,uVar4);
          FUN_100fc7f0(*piVar1,uVar4);
          FUN_100fb648(*piVar1,*(int *)(param_2 + 0xd90),0,0,0x80);
          FUN_100fdc40(*piVar1,4,1,0,0);
          puVar10 = (undefined *)0x1014e2e0;
        }
        uVar4 = FUN_100a6520(iVar2 + 0x1d00,puVar10);
        *(undefined4 *)(iVar2 + 0x6ec) = uVar4;
        uVar4 = FUN_10102098(iVar2 + 0x1d40,puVar6);
        FUN_100fc7f0(*piVar1,uVar4);
        FUN_100fb2f8(*piVar1,uVar4);
        FUN_100fcbb0(*piVar1,1,local_c8);
        FUN_100fb648(*piVar1,*local_118,0,0,0x80);
        FUN_100fdc40(*piVar1,4,1,0,0);
        if (*(int *)(*local_114 + 0x2c) != 0) {
          *(int *)(*local_114 + 0x2c) = 0;
        }
        FUN_100fb260(*piVar1 + 4,0);
      }
    }
  }
  return;
}

