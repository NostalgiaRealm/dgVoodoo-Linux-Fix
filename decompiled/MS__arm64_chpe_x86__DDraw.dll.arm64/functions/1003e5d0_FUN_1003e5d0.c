/*
 * FUN_1003e5d0 at 1003e5d0
 * undefined FUN_1003e5d0(void)
 * Address ranges: 1003e5d0-1003e72b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003e5d0(int param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  ulonglong uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auVar8 [16];
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar6 = *(int *)(param_1 + 0x11c);
  piVar1 = (int *)(&DAT_100cacdc + param_4 * 4 + iVar6 * 0xa4);
  if (*piVar1 != 0) {
    if ((param_2 <= *(uint *)(iVar6 * 0xa4 + 0x100cace4 + param_4 * 4)) &&
       (param_3 <= *(uint *)(iVar6 * 0xa4 + 0x100cacec + param_4 * 4))) {
      return *piVar1;
    }
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5,1);
    *piVar1 = 0;
  }
  puVar2 = (uint *)(iVar6 * 0xa4 + 0x100cace4 + param_4 * 4);
  uVar3 = *puVar2;
  if (param_2 <= uVar3) {
    param_2 = uVar3;
  }
  *puVar2 = param_2;
  puVar2 = (uint *)(iVar6 * 0xa4 + 0x100cacec + param_4 * 4);
  uVar3 = *puVar2;
  if (param_3 <= uVar3) {
    param_3 = uVar3;
  }
  uVar7 = (ulonglong)param_3;
  *puVar2 = param_3;
  auVar8 = (*pcVar4)();
  iVar6 = (*extraout_w11_00)(auVar8._0_8_ & 0xffffffff,auVar8._8_8_ & 0xffffffff,uVar7 & 0xffffffff,
                             6,1,0,1);
  *piVar1 = iVar6;
  return iVar6;
}

