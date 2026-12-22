/*
 * FUN_1800141b0 at 1800141b0
 * undefined FUN_1800141b0(void)
 * Address ranges: 1800141b0-1800142bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800141b0(longlong param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  longlong *plVar4;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar5 = (uint)param_3;
  if ((uVar5 == 0x10) || (uVar5 == 0x11)) {
    if (((uint)param_4 != 1) || (*(char *)(*(longlong *)(param_1 + 0x18) + 0x887) == '\0')) {
      uVar6 = *(uint *)(*(longlong *)(param_1 + 0x18) + 0x878);
      if ((uVar6 - 0x200 & 0xfffffdff) == 0) {
LAB_180014248:
        param_4 = 2;
      }
      else if ((uVar6 - 0x300 & 0xfffffdff) != 0) {
        if (uVar6 == 0x100) goto LAB_18001426c;
        bVar3 = 0x10 < (uVar6 & 0xff) || uVar6 == 0;
        uVar6 = 3;
        goto LAB_18001420c;
      }
    }
  }
  else if (uVar5 == 0x12) {
    if (*(int *)(*(longlong *)(param_1 + 0x18) + 0x87c) == 1) {
      param_4 = 0;
    }
    else {
      iVar2 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x878);
      if ((iVar2 - 0x100U & 0xfffffbff) == 0) {
LAB_18001426c:
        param_4 = 1;
      }
      else if ((iVar2 - 0x300U & 0xfffffeff) == 0) goto LAB_180014248;
    }
  }
  else if (uVar5 == 0x15) {
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x18) + 0x878);
    uVar6 = uVar1 & 0xff;
    if (uVar6 < 0x11) {
      bVar3 = uVar1 == 0;
LAB_18001420c:
      if (bVar3) {
        uVar6 = (uint)param_4;
      }
      param_4 = (ulonglong)uVar6;
    }
  }
  else if ((0x19 < uVar5) || ((0x23fe000U >> (ulonglong)(uVar5 & 0x1f) & 1) == 0)) {
    plVar4 = *(longlong **)(param_1 + 0x28);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar4 + 0x98);
    goto LAB_180014268;
  }
  plVar4 = *(longlong **)(param_1 + 0x28);
  param_3 = (ulonglong)*(uint *)(&DAT_1802233f8 + (longlong)(int)uVar5 * 4);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar4 + 0xa0);
LAB_180014268:
                    /* WARNING: Could not recover jumptable at 0x000180014268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar4,param_2,param_3,param_4);
  return;
}

