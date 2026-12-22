/*
 * FUN_10027570 at 10027570
 * undefined FUN_10027570(void)
 * Address ranges: 10027570-10027803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10027570(int param_1,uint param_2,uint param_3,ulonglong param_4)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  code *extraout_w11;
  code *pcVar9;
  code *extraout_w11_00;
  uint uVar10;
  ulonglong uVar11;
  undefined1 auStack_40 [16];
  
  iVar3 = param_2 * 0x84 + param_3 * 4;
  uVar11 = param_4 & 0xffffffff;
  uVar10 = (uint)param_4;
  if (*(char *)(param_1 + 0x3c4) != '\0') {
    iVar5 = *(int *)(*(int *)(param_1 + 0x3b4) + *(int *)(param_1 + 0x3c0) * 4);
    *(uint *)(iVar3 + iVar5 + 0x350) = uVar10;
    param_3 = param_2 * 0x21 + param_3;
    pbVar1 = (byte *)((param_3 >> 3 & 3) + iVar5 + ((param_3 >> 5) + 0x2af1) * 4);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_3 & 7));
    return;
  }
  puVar2 = (uint *)(iVar3 + param_1 + 0x778);
  if (*puVar2 == uVar10) {
    return;
  }
  if ((param_3 != 3 && 0 < (int)param_3) && (int)param_3 < 6) {
    *(uint *)(param_1 + 0xcc8) = *(uint *)(param_1 + 0xcc8) | 1 << (ulonglong)(param_2 & 0x1f);
    goto LAB_100277ec;
  }
  FUN_1017bef0(auStack_40);
  if ((param_3 == 0x10) || (param_3 == 0x11)) {
    uVar11 = param_4 & 0xffffffff;
    if ((uVar10 != 1) || (*(char *)(*(int *)(param_1 + 0xc) + 0x7eb) == '\0')) {
      uVar4 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
      if ((uVar4 - 0x200 & 0xfffffdff) == 0) {
LAB_10027718:
        uVar11 = 2;
      }
      else if ((uVar4 - 0x300 & 0xfffffdff) != 0) {
        if (uVar4 == 0x100) goto LAB_100277b4;
        uVar6 = 3;
        if (0x10 < (uVar4 & 0xff) || uVar4 == 0) {
          uVar6 = uVar10;
        }
        uVar11 = (ulonglong)uVar6;
      }
    }
LAB_10027720:
    if ((0x23fe000U >> (ulonglong)(param_3 & 0x1f) & 1) == 0) goto LAB_10027660;
    puVar8 = (uint *)(&DAT_10185fd8 + param_3 * 4);
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    param_3 = *puVar8;
    pcVar9 = extraout_w11_00;
  }
  else {
    if (param_3 == 0x12) {
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x7e0) == 1) {
        uVar11 = 0;
      }
      else {
        iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x7dc);
        if ((iVar3 - 0x100U & 0xfffffbff) == 0) {
LAB_100277b4:
          uVar11 = 1;
        }
        else if ((iVar3 - 0x300U & 0xfffffeff) == 0) goto LAB_10027718;
      }
      goto LAB_10027720;
    }
    if (param_3 == 0x15) {
      uVar6 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
      uVar4 = uVar6 & 0xff;
      if (uVar4 < 0x11) {
        if (uVar6 == 0) {
          uVar4 = uVar10;
        }
        uVar11 = (ulonglong)uVar4;
      }
      goto LAB_10027720;
    }
    if (param_3 < 0x1a) goto LAB_10027720;
LAB_10027660:
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    pcVar9 = extraout_w11;
  }
  (*pcVar9)(uVar7,param_2,param_3,uVar11 & 0xffffffff);
  FUN_1017be40(auStack_40);
LAB_100277ec:
  *puVar2 = uVar10;
  return;
}

