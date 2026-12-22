/*
 * FUN_18005c738 at 18005c738
 * undefined __cdecl FUN_18005c738(longlong param_1, longlong param_2, uint param_3)
 * Address ranges: 18005c738-18005c983
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c738(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  longlong *plVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  plVar2 = (longlong *)(param_2 + 0xda0);
  plVar7 = (longlong *)*plVar2;
  if (plVar7 != (longlong *)0x0) {
    puVar8 = (undefined8 *)(**(code **)(*plVar7 + 0x50))(plVar7,&local_b0);
    uVar6 = *(uint *)(param_2 + 0x20);
    uStack_a8 = puVar8[1];
    local_b0 = *puVar8;
    local_98 = puVar8[3];
    local_a0 = puVar8[2];
    if (uVar6 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18005c78c);
      (*pcVar4)();
    }
    uVar3 = 0;
    if (uVar6 != 0) {
      uVar3 = *(uint *)(param_2 + 0x18) / uVar6;
    }
    if (local_a0 == uVar3) {
      uVar6 = *(uint *)(param_2 + 0x24);
      if (uVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18005c7ac);
        (*pcVar4)();
      }
      uVar3 = 0;
      if (uVar6 != 0) {
        uVar3 = *(uint *)(param_2 + 0x1c) / uVar6;
      }
      if ((uint)local_98 == uVar3) {
        if (param_3 <= *(uint *)(param_2 + 0x28)) {
          return;
        }
        goto LAB_18005c7d8;
      }
    }
    FUN_18005c990(param_1,param_2);
  }
LAB_18005c7d8:
  uStack_a8 = 0;
  lVar10 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
  local_b0 = CONCAT44(local_b0._4_4_,3);
  uVar6 = *(uint *)(param_2 + 0x20);
  if (uVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18005c800);
    (*pcVar4)();
  }
  uVar3 = 0;
  if (uVar6 != 0) {
    uVar3 = *(uint *)(param_2 + 0x18) / uVar6;
  }
  local_a0 = (ulonglong)uVar3;
  uVar6 = *(uint *)(param_2 + 0x24);
  if (uVar6 != 0) {
    uVar3 = 0;
    if (uVar6 != 0) {
      uVar3 = *(uint *)(param_2 + 0x1c) / uVar6;
    }
    local_98 = CONCAT44(0x10001,uVar3);
    local_68 = 0;
    local_60 = 0;
    local_38 = 0;
    lVar1 = (longlong)*(int *)(param_2 + 0x34) * 4;
    local_90 = *(undefined4 *)(&DAT_1800631d8 + lVar1);
    local_70 = *(undefined4 *)(&DAT_1800631c8 + lVar1);
    local_8c = 1;
    local_84 = 0x100000000;
    uStack_6c = 4;
    local_54 = 0x168800000004;
    local_48 = 0xffffffff00000000;
    uStack_40 = 0;
    bVar5 = *(int *)(param_2 + 0x28) == 0;
    local_58 = local_70;
    if (bVar5 && (bVar5 && param_3 != 0)) {
      uVar6 = FUN_1800486e8(*(longlong *)(lVar10 + 0x2270),2);
      *(uint *)(param_2 + 0xdb0) = uVar6;
      uVar6 = FUN_1800486e8(*(longlong *)(lVar10 + 0x2278),2);
      *(uint *)(param_2 + 0xdb4) = uVar6;
    }
    if (((*(int *)(param_2 + 0xdb0) != -1) && (*(int *)(param_2 + 0xdb4) != -1)) &&
       (uVar6 = *(uint *)(param_2 + 0x28), uVar6 < param_3)) {
      lVar1 = param_1 + 0x6d0;
      do {
        lVar9 = FUN_180047d60(lVar1,(ulonglong)*(uint *)(param_2 + 0x10),&local_b0);
        plVar2[uVar6] = lVar9;
        if (lVar9 == 0) {
          return;
        }
        FUN_180049030(*(longlong *)(lVar10 + 0x2270),&local_c0,*(uint *)(param_2 + 0xdb0),uVar6);
        plVar7 = *(longlong **)(lVar1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
        (**(code **)(*plVar7 + 0x90))(plVar7,plVar2[uVar6],&local_58,local_c0);
        FUN_180049030(*(longlong *)(lVar10 + 0x2278),&local_b8,*(uint *)(param_2 + 0xdb4),uVar6);
        plVar7 = *(longlong **)(lVar1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
        (**(code **)(*plVar7 + 0xa0))(plVar7,plVar2[uVar6],&local_70,local_b8);
        uVar6 = uVar6 + 1;
        *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
      } while (uVar6 < param_3);
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18005c818);
  (*pcVar4)();
}

