/*
 * FUN_10022160 at 10022160
 * undefined FUN_10022160(void)
 * Address ranges: 10022160-100222ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022160(int param_1,undefined8 param_2,ulonglong param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint *puVar7;
  uint uVar8;
  code *extraout_w11;
  code *pcVar9;
  code *extraout_w11_00;
  undefined1 auVar10 [16];
  
  uVar4 = (uint)param_3;
  uVar5 = param_4;
  if ((uVar4 == 0x10) || (uVar4 == 0x11)) {
    if ((param_4 != 1) || (*(char *)(*(int *)(param_1 + 0xc) + 0x7eb) == '\0')) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
      if ((uVar8 - 0x200 & 0xfffffdff) == 0) {
LAB_10022244:
        uVar5 = 2;
      }
      else if ((uVar8 - 0x300 & 0xfffffdff) != 0) {
        if (uVar8 == 0x100) goto LAB_100222e0;
        bVar3 = 0x10 < (uVar8 & 0xff) || uVar8 == 0;
        uVar8 = 3;
        goto LAB_100222f8;
      }
    }
LAB_10022248:
    uVar6 = (ulonglong)uVar5;
LAB_1002224c:
    if ((0x23fe000U >> (ulonglong)(uVar4 & 0x1f) & 1) != 0) {
      puVar7 = (uint *)(&DAT_1014a658 + uVar4 * 4);
      auVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      param_3 = (ulonglong)*puVar7;
      pcVar9 = extraout_w11_00;
      goto LAB_100221c0;
    }
  }
  else {
    if (uVar4 == 0x12) {
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x7e0) == 1) {
        uVar5 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x7dc);
        if ((iVar2 - 0x100U & 0xfffffbff) == 0) {
LAB_100222e0:
          uVar5 = 1;
        }
        else if ((iVar2 - 0x300U & 0xfffffeff) == 0) goto LAB_10022244;
      }
      goto LAB_10022248;
    }
    if (uVar4 == 0x15) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
      uVar8 = uVar1 & 0xff;
      if (uVar8 < 0x11) {
        bVar3 = uVar1 == 0;
LAB_100222f8:
        uVar5 = uVar8;
        if (bVar3) {
          uVar5 = param_4;
        }
      }
      goto LAB_10022248;
    }
    uVar6 = (ulonglong)param_4;
    if (uVar4 < 0x1a) goto LAB_1002224c;
  }
  auVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  param_3 = param_3 & 0xffffffff;
  pcVar9 = extraout_w11;
LAB_100221c0:
  (*pcVar9)(auVar10._0_8_ & 0xffffffff,auVar10._8_8_ & 0xffffffff,param_3,uVar6 & 0xffffffff);
  return;
}

