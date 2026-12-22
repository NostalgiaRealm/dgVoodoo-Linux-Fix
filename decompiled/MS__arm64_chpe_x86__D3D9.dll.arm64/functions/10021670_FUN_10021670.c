/*
 * FUN_10021670 at 10021670
 * undefined FUN_10021670(void)
 * Address ranges: 10021670-10021b3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021670(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar12;
  int iVar13;
  undefined1 auStack_130 [4];
  undefined4 local_12c;
  undefined4 uStack_128;
  int local_124;
  int local_120;
  undefined4 local_118 [2];
  int local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  uint local_100;
  int iStack_fc;
  undefined4 local_f8;
  int iStack_f4;
  undefined4 local_f0;
  undefined1 auStack_e8 [4];
  uint local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  int local_d4;
  undefined4 local_d0;
  int iStack_cc;
  int local_c8;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [4];
  int local_94;
  int iStack_90;
  undefined1 auStack_80 [12];
  int local_74;
  int local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    if (param_2 == 0) {
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 1;
      uStack_50 = 0;
      local_48 = 0;
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(uVar9,&local_68);
    }
    else {
      bVar5 = false;
      bVar1 = false;
      iVar7 = (*(code *)PTR_FUN_101911d4)(param_2,auStack_130);
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = local_124;
        if (local_120 != 0) {
          iVar7 = local_120;
        }
        (*(code *)PTR_FUN_10191024)(iVar7,0x18,auStack_98);
        iVar13 = iStack_90;
        if (local_120 == 0) {
          iVar13 = iStack_90 >> 1;
        }
        iStack_cc = local_94 << 1;
        local_bc = 0;
        local_b4 = 0;
        local_d0 = 0x28;
        local_c8 = -iVar13;
        local_c4 = 0x200001;
        local_ac = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_118[0] = 0;
        iVar7 = (*(code *)PTR_FUN_1019100c)(0,&local_d0,0,local_118,0,0);
        bVar1 = bVar5;
        if (((iVar7 != 0) &&
            (iVar8 = (*(code *)PTR_FUN_10191024)(iVar7,0x18,auStack_80), iVar8 != 0)) &&
           (iVar8 = (*(code *)PTR_FUN_10191004)(0), iVar8 != 0)) {
          uVar9 = (*(code *)PTR_FUN_10191034)(iVar8,iVar7);
          iVar7 = (*(code *)PTR_FUN_10191004)(0);
          if (iVar7 != 0) {
            bVar1 = local_120 == 0;
            if (bVar1) {
              uVar10 = (*(code *)PTR_FUN_10191034)(iVar7,local_124);
              (*(code *)__hybrid_CompilerIAT)(iVar8,0,0,local_94,iVar13,iVar7,0,iVar13,0xcc0020);
            }
            else {
              uVar10 = (*(code *)PTR_FUN_10191034)(iVar7,local_120);
              (*(code *)__hybrid_CompilerIAT)(iVar8,0,0,local_94,iVar13,iVar7,0,0,0xcc0020);
            }
            (*(code *)PTR_FUN_10191034)(iVar7,uVar10);
            uVar10 = (*(code *)PTR_FUN_10191034)(iVar7,local_124);
            (*(code *)__hybrid_CompilerIAT)(iVar8,local_94,0,local_94,iVar13,iVar7,0,0,0xcc0020);
            (*(code *)PTR_FUN_10191034)(iVar7,uVar10);
            if ((!bVar1) && (iVar11 = local_6c + local_94 * 4, 0 < iVar13)) {
              do {
                iVar12 = 0;
                if (0 < local_94) {
                  do {
                    if (*(int *)(iVar11 + iVar12 * 4) == 0) {
                      *(undefined1 *)(local_6c + iVar12 * 4 + 3) = 0xff;
                    }
                    iVar12 = iVar12 + 1;
                  } while (iVar12 < local_94);
                }
                iVar11 = local_74 + iVar11;
                local_6c = local_74 + local_6c;
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
            }
            (*(code *)PTR_FUN_10191014)(iVar7);
          }
          iVar7 = (*(code *)PTR_FUN_10191034)(iVar8,uVar9);
          (*(code *)PTR_FUN_10191014)(iVar8);
        }
        (*(code *)PTR_FUN_10191018)(local_120);
        (*(code *)PTR_FUN_10191018)(local_124);
      }
      if (iVar7 != 0) {
        (*(code *)PTR_FUN_10191024)(iVar7,0x18,auStack_e8);
        if (bVar1) {
          iStack_f4 = local_d4 + ((int)(local_e4 * 4 + ((local_e4 & 0x3fffffff) >> 0x1d)) >> 1);
        }
        else {
          iStack_f4 = 0;
        }
        uVar2 = *(uint *)(param_1 + 0x4c);
        if (uVar2 == 0) {
                    /* WARNING: Does not return */
          uVar6 = SoftwareBreakpoint(0xf004,0x100219f4);
          (*(code *)uVar6)();
        }
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = *(uint *)(param_1 + 100) / uVar2;
        }
        uVar3 = uVar3 * *(int *)(param_1 + 0x74);
        uVar2 = *(uint *)(param_1 + 0x50);
        if (uVar2 == 0) {
                    /* WARNING: Does not return */
          uVar6 = SoftwareBreakpoint(0xf004,0x10021a1c);
          (*(code *)uVar6)();
        }
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = *(uint *)(param_1 + 0x68) / uVar2;
        }
        uVar4 = uVar4 * *(int *)(param_1 + 0x78);
        if (uVar4 <= uVar3) {
          uVar3 = uVar4;
        }
        uVar2 = *(uint *)(DAT_10195ad0 + 0x80e);
        if (*(uint *)(DAT_10195ad0 + 0x80e) == 0) {
          uVar2 = uVar3;
        }
        local_110 = (int)local_e4 / 2;
        uStack_10c = local_e0;
        local_f8 = uStack_dc;
        local_108 = local_12c;
        uStack_104 = uStack_128;
        local_100 = uVar2;
        if (0x10 < uVar2) {
          local_100 = 0x10;
        }
        if (uVar2 == 0) {
          local_100 = 1;
        }
        if (!bVar1) {
          uStack_dc = 0;
        }
        iStack_fc = local_d4;
        local_f0 = uStack_dc;
        uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar9,&local_110);
        (*(code *)PTR_FUN_10191018)(iVar7);
      }
    }
  }
  return;
}

