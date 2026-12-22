/*
 * FUN_10026590 at 10026590
 * undefined FUN_10026590(void)
 * Address ranges: 10026590-100267e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10026590(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar7;
  undefined1 auVar8 [16];
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  if (*(char *)(iVar2 + 0x7e9) != *(char *)(iVar2 + 0x5d1)) {
    auVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(auVar8._0_8_ & 0xffffffff,auVar8._8_8_ & 0xffffffff);
    *(char *)(*piVar1 + 0x7e9) = *(char *)(iVar2 + 0x5d1);
  }
  iVar3 = *piVar1;
  if (((*(int *)(iVar3 + 0x7dc) != *(int *)(iVar2 + 0x5c4)) ||
      (*(char *)(iVar3 + 0x7eb) != *(char *)(iVar2 + 0x5d3))) ||
     (*(int *)(iVar3 + 0x7e0) != *(int *)(iVar2 + 0x5c8))) {
    *(int *)(iVar3 + 0x7dc) = *(int *)(iVar2 + 0x5c4);
    uVar7 = 0;
    *(undefined1 *)(*piVar1 + 0x7eb) = *(undefined1 *)(iVar2 + 0x5d3);
    *(undefined4 *)(*piVar1 + 0x7e0) = *(undefined4 *)(iVar2 + 0x5c8);
    do {
      iVar2 = param_1 + uVar7 * 0x74;
      FUN_10022160(param_1,uVar7,0x10,*(undefined4 *)(iVar2 + 0x584));
      FUN_10022160(param_1,uVar7,0x11,*(undefined4 *)(iVar2 + 0x588));
      if (*(int *)(*piVar1 + 0x7e0) == 1) {
        uVar6 = 0;
      }
      else {
        iVar3 = *(int *)(*piVar1 + 0x7dc);
        if ((iVar3 - 0x100U & 0xfffffbff) == 0) {
          uVar6 = 1;
        }
        else if ((iVar3 - 0x300U & 0xfffffeff) == 0) {
          uVar6 = 2;
        }
        else {
          uVar6 = (ulonglong)*(uint *)(iVar2 + 0x58c);
        }
      }
      uVar5 = (*pcVar4)();
      (*extraout_w11_00)(uVar5,uVar7,7,uVar6 & 0xffffffff);
      uVar5 = (*pcVar4)();
      (*extraout_w11_01)(uVar5,uVar7,10);
      uVar7 = uVar7 + 1;
    } while (uVar7 < 8);
  }
  return;
}

