/*
 * FUN_1800f5d70 at 1800f5d70
 * undefined FUN_1800f5d70(void)
 * Address ranges: 1800f5d70-1800f6073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f5d70(longlong param_1,longlong param_2,uint param_3)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_9c;
  undefined8 local_94;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  plVar1 = (longlong *)(param_2 + 0xda0);
  plVar7 = (longlong *)*plVar1;
  if (plVar7 != (longlong *)0x0) {
    puVar8 = (undefined8 *)(**(code **)(*plVar7 + 0x50))(plVar7,&local_c0);
    uVar10 = *(uint *)(param_2 + 0x20);
    uStack_b8 = puVar8[1];
    local_c0 = *puVar8;
    local_a8 = puVar8[3];
    local_b0 = puVar8[2];
    if (uVar10 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800f5dcc);
      (*pcVar4)();
    }
    uVar3 = 0;
    if (uVar10 != 0) {
      uVar3 = *(uint *)(param_2 + 0x18) / uVar10;
    }
    if (local_b0 == uVar3) {
      uVar10 = *(uint *)(param_2 + 0x24);
      if (uVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800f5dec);
        (*pcVar4)();
      }
      uVar3 = 0;
      if (uVar10 != 0) {
        uVar3 = *(uint *)(param_2 + 0x1c) / uVar10;
      }
      if ((uint)local_a8 == uVar3) {
        if (param_3 <= *(uint *)(param_2 + 0x28)) {
          return;
        }
        goto LAB_1800f5ec8;
      }
    }
    uVar11 = 0;
    lVar12 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
    if (*(int *)(param_2 + 0x28) != 0) {
      do {
        if (plVar1[uVar11] != 0) {
          FUN_1800e89e0(param_1);
          plVar1[uVar11] = 0;
        }
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)(param_2 + 0x28));
    }
    iVar2 = *(int *)(param_2 + 0xdb0);
    if (iVar2 != -1) {
      lVar9 = *(longlong *)(lVar12 + 0x2270);
      (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar9 + 0x28);
      FUN_1800e2e80(lVar9,iVar2,2);
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar9 + 0x28);
    }
    iVar2 = *(int *)(param_2 + 0xdb4);
    if (iVar2 != -1) {
      lVar12 = *(longlong *)(lVar12 + 0x2278);
      (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar12 + 0x28);
      FUN_1800e2e80(lVar12,iVar2,2);
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar12 + 0x28);
    }
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
LAB_1800f5ec8:
  uStack_b8 = 0;
  lVar12 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  local_c0 = CONCAT44(local_c0._4_4_,3);
  uVar10 = *(uint *)(param_2 + 0x20);
  if (uVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800f5eec);
    (*pcVar4)();
  }
  uVar3 = 0;
  if (uVar10 != 0) {
    uVar3 = *(uint *)(param_2 + 0x18) / uVar10;
  }
  local_b0 = (ulonglong)uVar3;
  uVar10 = *(uint *)(param_2 + 0x24);
  if (uVar10 != 0) {
    uVar3 = 0;
    if (uVar10 != 0) {
      uVar3 = *(uint *)(param_2 + 0x1c) / uVar10;
    }
    local_a8 = CONCAT44(0x10001,uVar3);
    local_78 = 0;
    local_70 = 0;
    local_48 = 0;
    lVar9 = (longlong)*(int *)(param_2 + 0x34) * 4;
    local_a0 = *(undefined4 *)(&DAT_18022b1b8 + lVar9);
    local_80 = *(undefined4 *)(&DAT_18022b260 + lVar9);
    local_9c = 1;
    local_94 = 0x100000000;
    uStack_7c = 4;
    local_64 = 0x168800000004;
    local_58 = 0xffffffff00000000;
    uStack_50 = 0;
    bVar5 = *(int *)(param_2 + 0x28) == 0;
    local_68 = local_80;
    if (bVar5 && (bVar5 && param_3 != 0)) {
      uVar6 = FUN_1800e2fc0(*(undefined8 *)(lVar12 + 0x2270),2);
      *(undefined4 *)(param_2 + 0xdb0) = uVar6;
      uVar6 = FUN_1800e2fc0(*(undefined8 *)(lVar12 + 0x2278),2);
      *(undefined4 *)(param_2 + 0xdb4) = uVar6;
    }
    if (((*(int *)(param_2 + 0xdb0) != -1) && (*(int *)(param_2 + 0xdb4) != -1)) &&
       (uVar10 = *(uint *)(param_2 + 0x28), uVar10 < param_3)) {
      param_1 = param_1 + 0x6d0;
      do {
        lVar9 = FUN_1800e3a60(param_1,*(undefined4 *)(param_2 + 0x10),&local_c0);
        plVar1[uVar10] = lVar9;
        if (lVar9 == 0) {
          return;
        }
        FUN_1800e3900(*(undefined8 *)(lVar12 + 0x2270),&local_d0,*(undefined4 *)(param_2 + 0xdb0),
                      uVar10);
        plVar7 = *(longlong **)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
        (**(code **)(*plVar7 + 0x90))(plVar7,plVar1[uVar10],&local_68,local_d0);
        FUN_1800e3900(*(undefined8 *)(lVar12 + 0x2278),&local_c8,*(undefined4 *)(param_2 + 0xdb4),
                      uVar10);
        plVar7 = *(longlong **)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
        (**(code **)(*plVar7 + 0xa0))(plVar7,plVar1[uVar10],&local_80,local_c8);
        uVar10 = uVar10 + 1;
        *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
      } while (uVar10 < param_3);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1800f5f04);
  (*pcVar4)();
}

