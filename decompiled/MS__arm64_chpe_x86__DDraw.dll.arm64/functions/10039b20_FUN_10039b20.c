/*
 * FUN_10039b20 at 10039b20
 * undefined FUN_10039b20(void)
 * Address ranges: 10039b20-10039e33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10039b20(int param_1,undefined8 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 local_100 [2];
  undefined8 local_f8;
  int local_f0;
  int iStack_ec;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar5 = *(int *)(param_1 + 0xbc);
  if (iVar5 == 0) {
    uVar11 = 0;
  }
  else {
    piVar1 = (int *)(param_1 + 0xe4);
    if (*param_3 == *(int *)(&DAT_100cd334 + *piVar1 * 0x230) &&
        *(int *)(&DAT_100cd334 + *piVar1 * 0x230) != 0) {
      local_100[0] = 0;
      iVar5 = FUN_10056880(iVar5,local_100);
      if (-1 < iVar5) {
        uVar6 = (*pcVar3)();
        puVar7 = (undefined8 *)(*extraout_w11)(uVar6);
        uVar6 = local_100[0];
        uVar12 = puVar7[1];
        local_c0 = *puVar7;
        uStack_a8 = puVar7[3];
        uStack_b0 = puVar7[2];
        uStack_98 = puVar7[5];
        local_a0 = puVar7[4];
        uStack_88 = puVar7[7];
        uStack_90 = puVar7[6];
        uStack_b8._4_4_ = (undefined4)(uVar12 >> 0x20);
        uVar4 = uStack_b8._4_4_;
        uStack_78 = puVar7[9];
        local_80 = puVar7[8];
        uStack_68 = puVar7[0xb];
        uStack_70 = puVar7[10];
        uStack_b8 = uVar12;
        (*(code *)__hybrid_CompilerIAT)
                  (local_100[0],0,0,uVar4,uVar12 & 0xffffffff,*param_3,0,0,0xcc0020);
        FUN_10056d40(*(int *)(param_1 + 0xbc),uVar6);
      }
    }
    iVar5 = *param_3;
    iVar2 = *piVar1 * 0x230;
    if (iVar5 == *(int *)(&DAT_100cd334 + iVar2) && *(int *)(&DAT_100cd334 + iVar2) != 0) {
      iVar8 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
      if (iVar8 == 0) {
        FUN_10001be0(0);
      }
      iVar8 = *(int *)(&DAT_100cd338 + iVar2);
      *(int *)(&DAT_100cd338 + iVar2) = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        iVar8 = *(int *)(&DAT_100cd330 + iVar2);
        puVar9 = (undefined4 *)(iVar8 + 0x50);
        (*(code *)PTR_FUN_100c9058)(iVar5,*puVar9);
        *puVar9 = 0;
        (*(code *)PTR_FUN_100c901c)(iVar5);
        *(undefined1 *)(iVar8 + 0x65) = 1;
        *(undefined4 *)(&DAT_100cd334 + iVar2) = 0;
      }
      *param_4 = 1;
      (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
    if (*param_4 == 1) {
      iVar5 = *(int *)(&DAT_100cd330 + *piVar1 * 0x230);
      (*(code *)PTR_FUN_100c902c)();
      local_f8 = 0;
      puVar9 = (undefined4 *)(iVar5 + 0x60);
      puVar10 = (undefined4 *)(iVar5 + 0x5c);
      local_f0 = *(int *)(iVar5 + 0x1c) + -1;
      iStack_ec = *(int *)(iVar5 + 0x20) + -1;
      uVar6 = (*pcVar3)();
      (*extraout_w11_00)(uVar6,0,0,*puVar10,*puVar9,&local_f8);
      local_e4 = 0;
      *(undefined1 *)(iVar5 + 0x65) = 0;
      iVar2 = *(int *)(iVar5 + 4);
      local_e8 = *(undefined4 *)(iVar5 + 0x6c);
      local_dc = FUN_1009aeb0(iVar2 + 4);
      local_d8 = 0x200000002;
      uStack_d0 = 0;
      piVar1 = (int *)0x0;
      if (iVar5 != 0) {
        piVar1 = (int *)(iVar5 + 4);
      }
      local_f8 = CONCAT44(*(int *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x70));
      local_f0 = *(undefined4 *)(iVar5 + 0x74);
      iStack_ec = *(int *)(iVar5 + 0x20);
      FUN_10006b78(*(undefined4 *)(iVar5 + 0x68),&local_e8,iVar2,piVar1,0,0,0,0,iVar5 + 0x78);
    }
  }
  return uVar11;
}

