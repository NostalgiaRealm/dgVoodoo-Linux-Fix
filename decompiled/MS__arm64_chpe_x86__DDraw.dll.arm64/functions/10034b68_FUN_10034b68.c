/*
 * FUN_10034b68 at 10034b68
 * undefined FUN_10034b68(void)
 * Address ranges: 10034b68-1003500f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10034b68(undefined4 *param_1,undefined4 param_2)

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
  
  puVar1 = param_1 + 4;
  *(undefined8 *)(param_1 + 1) = 0;
  *param_1 = &PTR_FUN_100c0398;
  param_1[3] = &PTR_FUN_100c0428;
  *puVar1 = &PTR_FUN_100c02dc;
  *(undefined8 *)(param_1 + 5) = 0;
  param_1[0xb] = 0;
  piVar2 = param_1 + 6;
  iVar5 = (*(code *)PTR_FUN_100c908c)(0xffffffff,0,0x40,0,0x400,0);
  if (iVar5 != 0) {
    iVar6 = (*(code *)PTR_FUN_100c9114)(iVar5,0xf003f,0,0,0x400);
    *piVar2 = iVar6;
    if (iVar6 != 0) {
      param_1[0xb] = FUN_10034ab0;
      uVar7 = (*(code *)PTR_FUN_100c9008)(0);
      local_90 = 0;
      uStack_88 = 0;
      local_80 = 0;
      local_a0 = 0x1000000028;
      local_98 = 0x200001fffffff0;
      local_78 = 0;
      iVar5 = (*(code *)PTR_FUN_100c9010)(uVar7,&local_a0,0,param_1 + 10,iVar5,0);
      param_1[8] = iVar5;
      if (iVar5 != 0) {
        uVar11 = (uint)(local_98._6_2_ >> 3) * local_a0._4_4_;
        if (uVar11 == 0) {
                    /* WARNING: Does not return */
          uVar4 = SoftwareBreakpoint(0xf004,0x10034cb8);
          (*(code *)uVar4)();
        }
        uVar3 = 0;
        if (uVar11 != 0) {
          uVar3 = 0x140 / uVar11;
        }
        (*(code *)PTR_FUN_100c9064)(uVar7,iVar5,0,uVar3,&DAT_100c1fe0,&local_a0,0);
        param_1[7] = (*piVar2 - uVar11 * (int)local_98) + -0x140;
        iVar5 = (*(code *)PTR_FUN_100c9010)(uVar7,&local_a0,0,auStack_70,0,0);
        param_1[9] = iVar5;
        if (iVar5 != 0) {
          (*(code *)PTR_FUN_100c9064)(uVar7,iVar5,0,uVar3,0x100c2120,&local_a0,0);
          uVar8 = (*(code *)PTR_FUN_100c9008)(0);
          uVar9 = (*(code *)PTR_FUN_100c9058)(uVar7,param_1[8]);
          uVar10 = (*(code *)PTR_FUN_100c9058)(uVar8,param_1[9]);
          (*(code *)__hybrid_CompilerIAT)
                    (uVar7,0,0,local_a0._4_4_,-(int)local_98,uVar8,0,0,0x660046);
          (*(code *)PTR_FUN_100c9178)(*piVar2,auStack_68,0x400);
          if (local_54 == 0x40) {
            (*(code *)PTR_FUN_100c9058)(uVar7,uVar9);
            (*(code *)PTR_FUN_100c9058)(uVar8,uVar10);
            (*(code *)PTR_FUN_100c901c)(uVar8);
          }
        }
      }
      (*(code *)PTR_FUN_100c901c)(uVar7);
    }
  }
  *param_1 = &PTR_FUN_100c02e4;
  param_1[3] = &PTR_FUN_100bfbbc;
  *puVar1 = &PTR_FUN_100bfbb0;
  param_1[0xc] = 0;
  param_1[0xd] = param_2;
  *(undefined8 *)(param_1 + 0xe) = 0x1b00000000;
  *(undefined8 *)(param_1 + 0x10) = 0x1c0000001e;
  *(undefined8 *)(param_1 + 0x12) = 0x1b0000001c;
  *(undefined8 *)(param_1 + 0x14) = 0x1c0000001e;
  param_1[0x16] = 0x1c;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  param_1[0x30] = 0;
  *(undefined8 *)(param_1 + 0x33c4) = 0;
  *(undefined1 *)(param_1 + 0x33c6) = 0;
  param_1[0x33c7] = 0;
  *(undefined8 *)(param_1 + 0x3396) = 0;
  *(undefined8 *)(param_1 + 0x3394) = 0;
  *(undefined8 *)(param_1 + 0x339a) = 0;
  *(undefined8 *)(param_1 + 0x3398) = 0;
  *(undefined8 *)(param_1 + 0x339e) = 0;
  *(undefined8 *)(param_1 + 0x339c) = 0;
  *(undefined8 *)(param_1 + 0x33a2) = 0;
  *(undefined8 *)(param_1 + 0x33a0) = 0;
  *(undefined8 *)(param_1 + 0x33a6) = 0;
  *(undefined8 *)(param_1 + 0x33a4) = 0;
  *(undefined8 *)(param_1 + 0x33aa) = 0;
  *(undefined8 *)(param_1 + 0x33a8) = 0;
  *(undefined8 *)(param_1 + 0x33ae) = 0;
  *(undefined8 *)(param_1 + 0x33ac) = 0;
  *(undefined8 *)(param_1 + 0x33b2) = 0;
  *(undefined8 *)(param_1 + 0x33b0) = 0;
  *(undefined8 *)(param_1 + 0x33b6) = 0;
  *(undefined8 *)(param_1 + 0x33b4) = 0;
  *(undefined8 *)(param_1 + 0x33ba) = 0;
  *(undefined8 *)(param_1 + 0x33b8) = 0;
  *(undefined8 *)(param_1 + 0x33be) = 0;
  *(undefined8 *)(param_1 + 0x33bc) = 0;
  *(undefined8 *)(param_1 + 0x33c2) = 0;
  *(undefined8 *)(param_1 + 0x33c0) = 0;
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
  (*(code *)PTR_FUN_100c912c)(param_1 + 0x26);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(puVar1);
  uVar11 = 0;
  do {
    uVar3 = uVar11 + 1;
    fVar12 = (float)uVar11 / 255.0;
    param_1[uVar11 * 3 + 0x3092] = fVar12;
    param_1[(uVar11 + 0x1031) * 3] = fVar12;
    param_1[uVar11 * 3 + 0x3094] = fVar12;
    uVar11 = uVar3;
  } while (uVar3 < 0x100);
  uVar7 = (*(code *)PTR_FUN_100c9104)(s_user32_dll_100c1300);
  uVar8 = (*(code *)PTR_FUN_100c90e0)(uVar7,s_SetThreadDpiAwarenessContext_100c15b8);
  param_1[0x25] = uVar8;
  (*(code *)PTR_FUN_100c90b8)(uVar7);
  return param_1;
}

