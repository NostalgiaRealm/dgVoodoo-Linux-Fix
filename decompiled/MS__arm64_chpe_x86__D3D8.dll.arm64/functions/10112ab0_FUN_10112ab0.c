/*
 * FUN_10112ab0 at 10112ab0
 * undefined FUN_10112ab0(void)
 * Address ranges: 10112ab0-10112d07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10112ab0(undefined8 param_1,undefined4 param_2,ulonglong *param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [24];
  int local_60 [4];
  longlong local_50;
  uint local_48;
  ushort local_44;
  ushort local_42;
  int local_40;
  uint uStack_3c;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_2,local_60);
  (*pcVar2)();
  (*extraout_w11_00)(param_2,auStack_78,auStack_80);
  if (uStack_3c == 0) {
    uStack_3c = 1;
  }
  uVar4 = (ulonglong)uStack_3c;
  if (local_40 - 0x17U < 0x19) goto LAB_10112c28;
  if ((local_40 - 0x5eU < 0x14) || (local_40 - 0x46U < 0xf)) {
LAB_10112bc4:
    lVar11 = 1;
    lVar10 = 1;
    lVar7 = 1;
    lVar8 = 1;
  }
  else if (local_40 - 9U < 0xe) {
    lVar11 = 8;
    lVar10 = 8;
    lVar7 = 8;
    lVar8 = 8;
  }
  else if (local_40 - 0x30U < 0xc) {
LAB_10112c00:
    lVar11 = 2;
    lVar10 = 2;
    lVar7 = 2;
    lVar8 = 2;
  }
  else {
    if (local_40 - 0x3cU < 7) goto LAB_10112bc4;
    if (local_40 - 0x57U < 7) {
LAB_10112c28:
      lVar11 = 4;
      lVar10 = 4;
      lVar7 = 4;
      lVar8 = 4;
    }
    else if (local_40 - 1U < 4) {
      lVar11 = 0x10;
      lVar10 = 0x10;
      lVar7 = 0x10;
      lVar8 = 0x10;
    }
    else {
      if (3 < local_40 - 5U) {
        if (2 < local_40 - 0x43U) {
          if ((local_40 - 0x55U < 2) || (local_40 - 0x72U < 2)) goto LAB_10112c00;
          goto LAB_10112bc4;
        }
        goto LAB_10112c28;
      }
      lVar11 = 0xc;
      lVar10 = 0xc;
      lVar7 = 0xc;
      lVar8 = 0xc;
    }
  }
  if (local_60[0] == 1) {
    uVar4 = lVar11 * local_50;
  }
  else if (local_60[0] == 2) {
    uVar4 = lVar10 * uVar4 * local_50;
  }
  else {
    if (local_60[0] == 3) {
      uVar4 = (ulonglong)local_48 * lVar7 * uVar4 * local_50;
      uVar5 = 4;
      goto LAB_10112cc0;
    }
    if (local_60[0] == 4) {
      uVar4 = (ulonglong)local_44 * (ulonglong)local_48 * lVar8 * uVar4 * local_50;
      uVar5 = 8;
      goto LAB_10112cc0;
    }
    uVar4 = 0;
  }
  uVar5 = 2;
LAB_10112cc0:
  uVar6 = 1;
  uVar9 = uVar4;
  if (1 < local_42) {
    do {
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        uVar3 = SoftwareBreakpoint(0xf004,0x10112cdc);
        (*(code *)uVar3)();
      }
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar6 = uVar6 + 1;
      uVar4 = uVar1 + uVar4;
      uVar9 = uVar1;
    } while (uVar6 < local_42);
  }
  *param_3 = uVar4;
  *param_4 = uVar4;
  return;
}

