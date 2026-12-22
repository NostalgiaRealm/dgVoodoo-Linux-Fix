/*
 * FUN_10071990 at 10071990
 * undefined FUN_10071990(void)
 * Address ranges: 10071990-10071ac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071990(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *extraout_w11;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  uVar5 = 0;
  iVar7 = param_2;
  iVar4 = param_2;
  if (param_3 != 0) {
    do {
      iVar1 = param_1 + iVar4 * 0x10;
      plVar2 = (longlong *)(param_4 + uVar5 * 0x10);
      if (((*(longlong *)(iVar1 + 0x238) != *plVar2) ||
          (*(int *)(param_1 + (iVar4 + 0x24) * 0x10) != (int)plVar2[1])) ||
         (*(int *)(iVar1 + 0x244) != *(int *)((int)plVar2 + 0xc))) {
        *(longlong *)(iVar1 + 0x238) = *plVar2;
        *(int *)(param_1 + (iVar4 + 0x24) * 0x10) = (int)plVar2[1];
        *(undefined4 *)(iVar1 + 0x244) = *(undefined4 *)((int)plVar2 + 0xc);
        if (iVar6 == 0) {
          iVar6 = 1;
          iVar7 = iVar4;
        }
        else {
          iVar6 = (uVar5 - iVar7) + param_2 + 1;
        }
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 1;
    } while (uVar5 < param_3);
    if (iVar6 != 0) {
      FUN_1006fbe8(param_1);
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar3,iVar7,iVar6);
      *(undefined1 *)(param_1 + 0x620) = 1;
    }
  }
  return;
}

