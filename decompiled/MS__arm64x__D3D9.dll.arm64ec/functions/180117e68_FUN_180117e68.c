/*
 * FUN_180117e68 at 180117e68
 * undefined FUN_180117e68(void)
 * Address ranges: 180117e68-180118237
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180117e68(longlong param_1,longlong param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar12;
  undefined1 auStack_140 [16];
  longlong local_130;
  longlong local_128;
  undefined8 local_120;
  undefined8 local_118;
  uint local_110;
  longlong local_108;
  undefined4 local_100;
  longlong local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  int iStack_d4;
  int local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  longlong local_88;
  undefined1 auStack_80 [4];
  int local_7c;
  int iStack_78;
  undefined1 auStack_60 [12];
  int local_54;
  longlong local_48;
  
  if (*(longlong *)(param_1 + 0x128) == 0) {
    if (param_2 == 0) {
      local_120 = 0;
      local_118 = 0;
      local_110 = 1;
      local_108 = 0;
      local_100 = 0;
      local_f8 = 0;
      local_f0 = 0;
      uVar10 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11_00)(uVar10,&local_120);
    }
    else {
      iVar6 = thunk_FUN_18021d620(param_2,auStack_140);
      if (iVar6 != 0) {
        bVar2 = false;
        lVar8 = local_128;
        if (local_128 == 0) {
          lVar8 = local_130;
        }
        thunk_FUN_18021d92c(lVar8,0x20,auStack_80);
        local_c4 = 0;
        local_bc = 0;
        local_b4 = 0;
        local_b0 = 0;
        iVar6 = iStack_78;
        if (local_128 == 0) {
          iVar6 = iStack_78 >> 1;
        }
        local_a8 = 0;
        iStack_d4 = local_7c << 1;
        local_e8 = 0;
        local_d8 = 0x28;
        local_d0 = -iVar6;
        local_cc = 0x200001;
        lVar8 = thunk_FUN_18021d904(0,&local_d8,0,&local_e8,0,0);
        if (((lVar8 != 0) && (iVar7 = thunk_FUN_18021d92c(lVar8,0x20,auStack_60), iVar7 != 0)) &&
           (lVar9 = thunk_FUN_18021d918(0), lVar9 != 0)) {
          local_e0 = thunk_FUN_18021d940(lVar9,lVar8);
          lVar8 = thunk_FUN_18021d918(0);
          bVar2 = false;
          if (lVar8 != 0) {
            bVar2 = local_128 == 0;
            if (bVar2) {
              uVar10 = thunk_FUN_18021d940(lVar8,local_130);
              thunk_FUN_18021d954(lVar9,0,0,local_7c,iVar6,lVar8,0,iVar6,0xcc0020);
            }
            else {
              uVar10 = thunk_FUN_18021d940();
              thunk_FUN_18021d954(lVar9,0,0,local_7c,iVar6,lVar8,0,0,0xcc0020);
            }
            thunk_FUN_18021d940(lVar8,uVar10);
            uVar10 = thunk_FUN_18021d940(lVar8,local_130);
            thunk_FUN_18021d954(lVar9,local_7c,0,local_7c,iVar6,lVar8,0,0,0xcc0020);
            thunk_FUN_18021d940(lVar8,uVar10);
            if ((!bVar2) && (lVar11 = local_48 + (local_7c << 2), 0 < iVar6)) {
              do {
                uVar12 = 0;
                if (0 < local_7c) {
                  do {
                    if (*(int *)(lVar11 + uVar12 * 4) == 0) {
                      *(undefined1 *)(local_48 + ((int)uVar12 << 2) + 3) = 0xff;
                    }
                    uVar1 = (int)uVar12 + 1;
                    uVar12 = (ulonglong)uVar1;
                  } while ((int)uVar1 < local_7c);
                }
                lVar11 = lVar11 + local_54;
                iVar6 = iVar6 + -1;
                local_48 = local_48 + local_54;
              } while (iVar6 != 0);
            }
            thunk_FUN_18021d9a4(lVar8);
          }
          lVar8 = thunk_FUN_18021d940(lVar9,local_e0);
          thunk_FUN_18021d9a4(lVar9);
        }
        thunk_FUN_18021d968(local_128);
        thunk_FUN_18021d968(local_130);
        if (lVar8 != 0) {
          thunk_FUN_18021d92c(lVar8,0x20,auStack_a0);
          if (bVar2) {
            local_f8 = local_88 + ((int)(local_9c * 4 + ((local_9c & 0x3fffffff) >> 0x1d)) >> 1);
          }
          else {
            local_f8 = 0;
          }
          uVar1 = *(uint *)(param_1 + 0x90);
          if (uVar1 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180118114);
            (*pcVar5)();
          }
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = *(uint *)(param_1 + 0xa8) / uVar1;
          }
          uVar3 = uVar3 * *(int *)(param_1 + 0xb8);
          uVar1 = *(uint *)(param_1 + 0x94);
          if (uVar1 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x180118130);
            (*pcVar5)();
          }
          uVar4 = 0;
          if (uVar1 != 0) {
            uVar4 = *(uint *)(param_1 + 0xac) / uVar1;
          }
          uVar4 = uVar4 * *(int *)(param_1 + 0xbc);
          if (uVar4 <= uVar3) {
            uVar3 = uVar4;
          }
          local_108 = local_88;
          uVar1 = *(uint *)(DAT_180246920 + 0x8aa);
          if (*(uint *)(DAT_180246920 + 0x8aa) == 0) {
            uVar1 = uVar3;
          }
          local_120 = CONCAT44(local_98,(int)local_9c / 2);
          local_100 = uStack_94;
          local_110 = uVar1;
          if (0x10 < uVar1) {
            local_110 = 0x10;
          }
          if (uVar1 == 0) {
            local_110 = 1;
          }
          if (!bVar2) {
            uStack_94 = 0;
          }
          local_f0 = uStack_94;
          uVar10 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          (*extraout_x11)(uVar10,&local_120);
          thunk_FUN_18021d968(lVar8);
        }
      }
    }
  }
  return;
}

