/*
 * FUN_100df8c8 at 100df8c8
 * undefined FUN_100df8c8(void)
 * Address ranges: 100df8c8-100dfd87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100df8c8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  code *extraout_w11;
  float fVar12;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [20];
  int local_54;
  
  *(undefined8 *)(param_1 + 1) = 0;
  *param_1 = &PTR_FUN_10184720;
  puVar1 = param_1 + 4;
  param_1[3] = &PTR_D3DPERF_GetStatus_native_101847c8;
  *puVar1 = &PTR_FUN_1018464c;
  *(undefined8 *)(param_1 + 5) = 0;
  param_1[0xb] = 0;
  piVar2 = param_1 + 6;
  iVar5 = (*(code *)PTR_FUN_1019105c)(0xffffffff,0,0x40,0,0x400,0);
  if (iVar5 != 0) {
    iVar6 = (*(code *)PTR_FUN_101910d8)(iVar5,0xf003f,0,0,0x400);
    *piVar2 = iVar6;
    if (iVar6 != 0) {
      param_1[0xb] = FUN_100df810;
      uVar7 = (*(code *)PTR_FUN_10191004)(0);
      local_90 = 0;
      uStack_88 = 0;
      local_80 = 0;
      local_a0 = 0x1000000028;
      local_98 = 0x200001fffffff0;
      local_78 = 0;
      iVar5 = (*(code *)PTR_FUN_1019100c)(uVar7,&local_a0,0,param_1 + 10,iVar5,0);
      param_1[8] = iVar5;
      if (iVar5 != 0) {
        uVar11 = (uint)(local_98._6_2_ >> 3) * local_a0._4_4_;
        if (uVar11 == 0) {
                    /* WARNING: Does not return */
          uVar4 = SoftwareBreakpoint(0xf004,0x100dfa10);
          (*(code *)uVar4)();
        }
        uVar3 = 0;
        if (uVar11 != 0) {
          uVar3 = 0x140 / uVar11;
        }
        (*(code *)PTR_FUN_1019103c)(uVar7,iVar5,0,uVar3,&DAT_101891a0,&local_a0,0);
        param_1[7] = (*piVar2 - uVar11 * (int)local_98) + -0x140;
        iVar5 = (*(code *)PTR_FUN_1019100c)(uVar7,&local_a0,0,auStack_70,0,0);
        param_1[9] = iVar5;
        if (iVar5 != 0) {
          (*(code *)PTR_FUN_1019103c)(uVar7,iVar5,0,uVar3,0x101892e0,&local_a0,0);
          uVar8 = (*(code *)PTR_FUN_10191004)(0);
          uVar9 = (*(code *)PTR_FUN_10191034)(uVar7,param_1[8]);
          uVar10 = (*(code *)PTR_FUN_10191034)(uVar8,param_1[9]);
          (*(code *)__hybrid_CompilerIAT)
                    (uVar7,0,0,local_a0._4_4_,-(int)local_98,uVar8,0,0,0x660046);
          (*(code *)PTR_FUN_10191138)(*piVar2,auStack_68,0x400);
          if (local_54 == 0x40) {
            (*(code *)PTR_FUN_10191034)(uVar7,uVar9);
            (*(code *)PTR_FUN_10191034)(uVar8,uVar10);
            (*(code *)PTR_FUN_10191014)(uVar8);
          }
        }
      }
      (*(code *)PTR_FUN_10191014)(uVar7);
    }
  }
  *param_1 = &PTR_FUN_10184654;
  param_1[3] = &PTR_FUN_10183ea0;
  *puVar1 = &PTR_FUN_10183e94;
  param_1[0xc] = 0;
  param_1[0xd] = param_2;
  *(undefined8 *)(param_1 + 0xe) = 0x1b00000000;
  *(undefined8 *)(param_1 + 0x10) = 0x1c0000001e;
  *(undefined8 *)(param_1 + 0x12) = 0x1b0000001c;
  *(undefined8 *)(param_1 + 0x14) = 0x1c0000001e;
  param_1[0x16] = 0x1c;
  *(undefined8 *)(param_1 + 0x402e) = 0;
  param_1[0x4030] = 0;
  *(undefined8 *)(param_1 + 0x73c4) = 0;
  *(undefined1 *)(param_1 + 0x73c6) = 0;
  param_1[0x73c7] = 0;
  *(undefined8 *)(param_1 + 0x7396) = 0;
  *(undefined8 *)(param_1 + 0x7394) = 0;
  *(undefined8 *)(param_1 + 0x739a) = 0;
  *(undefined8 *)(param_1 + 0x7398) = 0;
  *(undefined8 *)(param_1 + 0x739e) = 0;
  *(undefined8 *)(param_1 + 0x739c) = 0;
  *(undefined8 *)(param_1 + 0x73a2) = 0;
  *(undefined8 *)(param_1 + 0x73a0) = 0;
  *(undefined8 *)(param_1 + 0x73a6) = 0;
  *(undefined8 *)(param_1 + 0x73a4) = 0;
  *(undefined8 *)(param_1 + 0x73aa) = 0;
  *(undefined8 *)(param_1 + 0x73a8) = 0;
  *(undefined8 *)(param_1 + 0x73ae) = 0;
  *(undefined8 *)(param_1 + 0x73ac) = 0;
  *(undefined8 *)(param_1 + 0x73b2) = 0;
  *(undefined8 *)(param_1 + 0x73b0) = 0;
  *(undefined8 *)(param_1 + 0x73b6) = 0;
  *(undefined8 *)(param_1 + 0x73b4) = 0;
  *(undefined8 *)(param_1 + 0x73ba) = 0;
  *(undefined8 *)(param_1 + 0x73b8) = 0;
  *(undefined8 *)(param_1 + 0x73be) = 0;
  *(undefined8 *)(param_1 + 0x73bc) = 0;
  *(undefined8 *)(param_1 + 0x73c2) = 0;
  *(undefined8 *)(param_1 + 0x73c0) = 0;
  *(undefined8 *)(param_1 + 0x19) = 0;
  *(undefined8 *)(param_1 + 0x17) = 0;
  *(undefined8 *)(param_1 + 0x1d) = 0;
  *(undefined8 *)(param_1 + 0x1b) = 0;
  *(undefined8 *)(param_1 + 0x21) = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x23) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  (*(code *)PTR_FUN_101910ec)(param_1 + 0x26);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(puVar1);
  uVar11 = 0;
  do {
    fVar12 = (float)uVar11 / 255.0;
    param_1[(uVar11 + 0x2586) * 3] = fVar12;
    uVar3 = uVar11 + 1;
    param_1[uVar11 * 3 + 0x7093] = fVar12;
    param_1[uVar11 * 3 + 0x7094] = fVar12;
    uVar11 = uVar3;
  } while (uVar3 < 0x100);
  uVar7 = (*(code *)PTR_FUN_101910c8)(s_user32_dll_10186318);
  uVar8 = (*(code *)PTR_FUN_101910a4)(uVar7,s_SetThreadDpiAwarenessContext_101876e8);
  param_1[0x25] = uVar8;
  (*(code *)PTR_FUN_10191080)(uVar7);
  return param_1;
}

