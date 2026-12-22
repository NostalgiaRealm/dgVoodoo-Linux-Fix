/*
 * FUN_1800a2c40 at 1800a2c40
 * byte __fastcall FUN_1800a2c40(longlong param_1, uint param_2, uint * param_3, uint param_4, uint param_5)
 * Address ranges: 1800a2c40-1800a3089
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800a2c40(longlong param_1,uint param_2,uint *param_3,uint param_4,uint param_5)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  byte extraout_var;
  ulonglong uVar8;
  uint uVar9;
  int *piVar10;
  longlong *plVar11;
  byte bVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  byte bVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  uint *local_res18;
  uint local_res20;
  undefined8 in_stack_fffffffffffffeb8;
  undefined4 uVar20;
  undefined8 in_stack_fffffffffffffec0;
  undefined4 uVar21;
  int local_108 [4];
  uint local_f8;
  uint local_f4;
  uint *local_f0;
  longlong local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  longlong *local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  ulonglong local_98;
  longlong local_90;
  longlong local_88;
  int local_80 [6];
  longlong local_68;
  longlong local_60;
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
  bVar12 = 0;
  lVar17 = *(longlong *)(param_1 + 0x18);
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  lVar15 = *(longlong *)(lVar17 + 0x1cf60);
  uVar5 = *(uint *)(lVar17 + 0x68);
  bVar16 = (byte)param_2;
  local_b0 = lVar15;
  if (*(char *)(param_1 + -3) == '\0') {
    local_f0 = (uint *)0x0;
    local_res20 = param_4;
  }
  else {
    pauVar7 = (undefined1 (*) [16])
              FUN_1800abdc4(param_1 + -0x20,&local_e8,lVar17,bVar16,(longlong)param_3,param_4,
                            param_5);
    uVar20 = (undefined4)((ulonglong)param_3 >> 0x20);
    auVar1 = *pauVar7;
    param_3 = auVar1._0_8_;
    local_d8 = *(undefined8 *)pauVar7[1];
    local_res20 = auVar1._8_4_ * 4;
    param_5 = auVar1._12_4_ * auVar1._8_4_ * 4;
    local_f0 = param_3;
  }
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x70))
                    (*(longlong **)(param_1 + 0x20),local_80,0);
  if (-1 < iVar3) {
    lVar17 = (ulonglong)uVar5 * 0x1b00;
    local_a8 = lVar17;
    uVar4 = FUN_1800f9190(lVar15 + 0x1bc0 + lVar17);
    if ((((char)uVar4 == '\0') || (local_80[0] != 4)) ||
       (cVar2 = FUN_1800e8f38(*(longlong **)(lVar15 + 0x1b900),*(ulonglong *)(param_1 + 0x20),
                              param_2), cVar2 == '\0')) {
      lVar13 = lVar15 + 0x900 + lVar17;
      local_108[3] = *(uint *)(param_1 + -0x18) >> (bVar16 & 0x1f);
      if (*(uint *)(param_1 + -0x18) >> (bVar16 & 0x1f) == 0) {
        local_108[3] = 1;
      }
      local_f8 = *(uint *)(param_1 + -0x14) >> (bVar16 & 0x1f);
      if (*(uint *)(param_1 + -0x14) >> (bVar16 & 0x1f) == 0) {
        local_f8 = 1;
      }
      local_f4 = *(uint *)(param_1 + -0x10) >> (bVar16 & 0x1f);
      if (*(uint *)(param_1 + -0x10) >> (bVar16 & 0x1f) == 0) {
        local_f4 = 1;
      }
      bVar12 = (&DAT_1800fccf8)[*(uint *)(param_1 + -0xc)];
      if (bVar12 != 0) {
        local_108[3] = (local_108[3] - 1U) + (uint)bVar12 & -(uint)bVar12;
      }
      bVar12 = (&DAT_1800fcd28)[*(uint *)(param_1 + -0xc)];
      if (bVar12 != 0) {
        local_f8 = (local_f8 - 1) + (uint)bVar12 & -(uint)bVar12;
      }
      piVar10 = local_108;
      local_b8 = (longlong *)(lVar15 + 0x2010 + lVar17);
      plVar11 = &local_e8;
      local_108[0] = 0;
      local_108[1] = 0;
      local_108[2] = 0;
      local_a0 = lVar13;
      FUN_18009a3d4(piVar10,plVar11,lVar13,*(longlong *)(lVar15 + 0x1e48 + lVar17),
                    *(longlong **)(param_1 + 0x20),local_b8,piVar10,param_3,local_res20,param_5,0);
      local_90 = param_1 + -0x20;
      bVar12 = 1;
      local_88 = lVar13;
      if (uStack_e0 == 0) {
        uVar8 = FUN_1800e4158(piVar10,plVar11,local_108,*(longlong **)(param_1 + 0x20));
        uVar5 = (uint)((uVar8 & 0xffffffff) / (ulonglong)(local_f8 - local_108[1]));
        if (uVar5 < 2) {
          uVar5 = 1;
        }
        if ((uint)local_108[2] < local_f4) {
          local_98 = (ulonglong)(uVar5 * param_5);
          bVar12 = 1;
          uVar14 = local_f8;
          uVar19 = local_f4;
          uVar18 = local_108[2];
          local_res18 = param_3;
          do {
            uVar9 = local_108[1];
            if ((uint)local_108[1] < uVar14) {
              do {
                local_e8 = CONCAT44(uVar9,(int)local_108._0_8_);
                uVar9 = uVar9 + (int)uVar8;
                if (uVar9 < uVar14) {
                  uVar14 = uVar9;
                }
                uStack_e0 = CONCAT44(local_108[3],uVar18);
                uVar6 = uVar19;
                if (uVar18 + uVar5 < uVar19) {
                  uVar6 = uVar18 + uVar5;
                }
                local_d8 = CONCAT44(uVar6,uVar14);
                lVar17 = *(longlong *)(local_a8 + 0x1e48 + local_b0);
                lVar15 = local_a0;
                FUN_18009a3d4(local_a8,&local_68,local_a0,lVar17,*(longlong **)(param_1 + 0x20),
                              local_b8,(int *)&local_e8,local_res18,local_res20,param_5,0);
                if (local_60 == 0) {
                  FUN_1800c8cbc("[dgVoodoo] D3D12 Core: FATAL ERROR: Failed to allocate %s. WTF?\n",
                                "an upload heap buffer",lVar15,lVar17);
                  DebugBreak();
                  bVar12 = 0;
                  uVar14 = local_f8;
                  uVar18 = uVar19;
                  break;
                }
                FUN_1800a308c(&local_90,param_2,&local_68,(undefined8 *)local_108);
                uVar14 = local_f8;
                uVar19 = local_f4;
              } while (uVar9 < local_f8);
            }
            local_res18 = (uint *)((longlong)local_res18 + local_98);
            uVar18 = uVar18 + uVar5;
          } while (uVar18 < uVar19);
        }
      }
      else {
        FUN_1800a308c(&local_90,param_2,&local_e8,(undefined8 *)local_108);
      }
    }
    else {
      iVar3 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x40))
                        (*(longlong **)(param_1 + 0x20),param_2,0,0);
      if (-1 < iVar3) {
        (**(code **)(**(longlong **)(param_1 + 0x20) + 0x60))
                  (*(longlong **)(param_1 + 0x20),param_2,0,param_3,CONCAT44(uVar20,local_res20),
                   CONCAT44(uVar21,param_5));
        bVar12 = extraout_var >> 7 ^ 1;
        (**(code **)(**(longlong **)(param_1 + 0x20) + 0x48))
                  (*(longlong **)(param_1 + 0x20),param_2,0);
      }
    }
  }
  if (local_f0 != (uint *)0x0) {
    FUN_1800f9cf0(local_f0);
  }
  return bVar12;
}

