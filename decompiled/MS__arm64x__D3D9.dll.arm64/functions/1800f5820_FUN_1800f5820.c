/*
 * FUN_1800f5820 at 1800f5820
 * undefined FUN_1800f5820(void)
 * Address ranges: 1800f5820-1800f5c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800f5820(longlong param_1,longlong param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  uVar12 = *(uint *)(param_2 + 0x10);
  puVar7 = *(undefined8 **)(param_2 + 8);
  lVar14 = param_1 + (ulonglong)uVar12 * 0x1b00;
  if (puVar7 != (undefined8 *)0x0) {
    (**(code **)*puVar7)(puVar7,&DAT_180235c50,param_2 + 0xd80);
  }
  uVar5 = (**(code **)(**(longlong **)(param_2 + 0xd80) + 0x120))();
  *(undefined4 *)(param_2 + 0xd78) = uVar5;
  iVar6 = FUN_1800e2fc0(*(undefined8 *)(lVar14 + 0x2278),2);
  *(int *)(param_2 + 0xd98) = iVar6;
  if (iVar6 == -1) {
    return 1;
  }
  local_a8 = 0;
  uVar13 = 0;
  local_a0 = 0;
  local_b0 = *(undefined4 *)(&DAT_18022b1c8 + (longlong)*(int *)(param_2 + 0x34) * 4);
  uStack_ac = 4;
  do {
    iVar6 = (**(code **)(**(longlong **)(param_2 + 8) + 0x48))
                      (*(longlong **)(param_2 + 8),uVar13,&DAT_18022eb58,
                       param_2 + 0xd88 + uVar13 * 8);
    iVar11 = (int)uVar13;
    if (iVar6 < 0) {
      if (iVar11 != 0) {
        do {
          (**(code **)(**(longlong **)(param_2 + (ulonglong)(iVar11 - 1) * 8 + 0xd88) + 0x10))();
        } while( true );
      }
      uVar12 = *(uint *)(param_2 + 0xd98);
      if (uVar12 != 0xffffffff) {
        lVar14 = *(longlong *)(lVar14 + 0x2278);
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar14 + 0x28);
        uVar1 = uVar12 & 0xffff;
        uVar2 = uVar1 + 2;
        if (uVar1 < uVar2) {
          lVar10 = *(longlong *)
                    (*(longlong *)(lVar14 + 0x50) + (ulonglong)(uVar12 >> 0x10) * 0x10 + 8);
          do {
            uVar13 = -1L << ((ulonglong)uVar1 & 0x3f);
            uVar12 = (uVar1 & 0xffffffc0) + 0x40;
            if (uVar2 < uVar12) {
              uVar13 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar2 & 0x3f) & uVar13;
            }
            *(ulonglong *)(lVar10 + (ulonglong)(uVar1 >> 6) * 8) =
                 *(ulonglong *)(lVar10 + (ulonglong)(uVar1 >> 6) * 8) &
                 (uVar13 ^ 0xffffffffffffffff);
            uVar1 = uVar12;
          } while (uVar12 < uVar2);
        }
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar14 + 0x28);
      }
      *(undefined4 *)(param_2 + 0xd98) = 0xffffffff;
      return 0;
    }
    FUN_1800e3900(*(undefined8 *)(lVar14 + 0x2278),&local_100,*(undefined4 *)(param_2 + 0xd98),
                  uVar13);
    plVar8 = *(longlong **)(param_1 + (ulonglong)uVar12 * 0x20 + 0x6d0);
    (**(code **)(*plVar8 + 0xa0))
              (plVar8,*(undefined8 *)(param_2 + 0xd88 + uVar13 * 8),&local_b0,local_100);
    uVar13 = (ulonglong)(iVar11 + 1U);
  } while (iVar11 + 1U < 2);
  plVar8 = (longlong *)(param_2 + 0xda0);
  plVar9 = (longlong *)*plVar8;
  if (plVar9 != (longlong *)0x0) {
    puVar7 = (undefined8 *)(**(code **)(*plVar9 + 0x50))(plVar9,&local_f0);
    uVar12 = *(uint *)(param_2 + 0x20);
    uStack_e8 = puVar7[1];
    local_f0 = *puVar7;
    local_d8 = puVar7[3];
    local_e0 = puVar7[2];
    if (uVar12 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800f5968);
      (*pcVar3)();
    }
    uVar2 = 0;
    if (uVar12 != 0) {
      uVar2 = *(uint *)(param_2 + 0x18) / uVar12;
    }
    if (local_e0 == uVar2) {
      uVar12 = *(uint *)(param_2 + 0x24);
      if (uVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800f5988);
        (*pcVar3)();
      }
      uVar2 = 0;
      if (uVar12 != 0) {
        uVar2 = *(uint *)(param_2 + 0x1c) / uVar12;
      }
      if ((uint)local_d8 == uVar2) {
        if (param_3 <= *(uint *)(param_2 + 0x28)) {
          return 1;
        }
        goto LAB_1800f59b8;
      }
    }
    FUN_1800f54c8(param_1,param_2);
  }
LAB_1800f59b8:
  uStack_e8 = 0;
  lVar14 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  local_f0 = CONCAT44(local_f0._4_4_,3);
  uVar12 = *(uint *)(param_2 + 0x20);
  if (uVar12 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800f59dc);
    (*pcVar3)();
  }
  uVar2 = 0;
  if (uVar12 != 0) {
    uVar2 = *(uint *)(param_2 + 0x18) / uVar12;
  }
  local_e0 = (ulonglong)uVar2;
  uVar12 = *(uint *)(param_2 + 0x24);
  if (uVar12 != 0) {
    uVar2 = 0;
    if (uVar12 != 0) {
      uVar2 = *(uint *)(param_2 + 0x1c) / uVar12;
    }
    local_d8 = CONCAT44(0x10001,uVar2);
    local_90 = 0;
    local_88 = 0;
    local_60 = 0;
    lVar10 = (longlong)*(int *)(param_2 + 0x34) * 4;
    local_d0 = *(undefined4 *)(&DAT_18022b1b8 + lVar10);
    local_98 = *(undefined4 *)(&DAT_18022b260 + lVar10);
    local_cc = 1;
    local_c4 = 0x100000000;
    uStack_94 = 4;
    local_7c = 0x168800000004;
    local_70 = 0xffffffff00000000;
    uStack_68 = 0;
    bVar4 = *(int *)(param_2 + 0x28) == 0;
    local_80 = local_98;
    if (bVar4 && (bVar4 && param_3 != 0)) {
      uVar5 = FUN_1800e2fc0(*(undefined8 *)(lVar14 + 0x2270),2);
      *(undefined4 *)(param_2 + 0xdb0) = uVar5;
      uVar5 = FUN_1800e2fc0(*(undefined8 *)(lVar14 + 0x2278),2);
      *(undefined4 *)(param_2 + 0xdb4) = uVar5;
    }
    if ((*(int *)(param_2 + 0xdb0) != -1) && (*(int *)(param_2 + 0xdb4) != -1)) {
      uVar12 = *(uint *)(param_2 + 0x28);
      if (param_3 <= uVar12) {
        return 1;
      }
      param_1 = param_1 + 0x6d0;
      do {
        lVar10 = FUN_1800e3a60(param_1,*(undefined4 *)(param_2 + 0x10),&local_f0);
        plVar8[uVar12] = lVar10;
        if (lVar10 == 0) {
          return 1;
        }
        FUN_1800e3900(*(undefined8 *)(lVar14 + 0x2270),&local_100,*(undefined4 *)(param_2 + 0xdb0),
                      uVar12);
        plVar9 = *(longlong **)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
        (**(code **)(*plVar9 + 0x90))(plVar9,plVar8[uVar12],&local_80,local_100);
        FUN_1800e3900(*(undefined8 *)(lVar14 + 0x2278),&local_f8,*(undefined4 *)(param_2 + 0xdb4),
                      uVar12);
        plVar9 = *(longlong **)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
        (**(code **)(*plVar9 + 0xa0))(plVar9,plVar8[uVar12],&local_98,local_f8);
        uVar12 = uVar12 + 1;
        *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
      } while (uVar12 < param_3);
      return 1;
    }
    return 1;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1800f59f4);
  (*pcVar3)();
}

