/*
 * FUN_10043240 at 10043240
 * undefined FUN_10043240(void)
 * Address ranges: 10043240-10043447
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043240(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  longlong *plVar8;
  longlong lVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined1 auStack_48 [8];
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar2 = *(int *)(param_1 + 8);
  uVar10 = 2;
  if (*(int *)(iVar2 + 0x40) != 1) {
    uVar10 = 0;
  }
  iVar3 = *(int *)(iVar2 + 0x38);
  iVar4 = *(int *)(iVar2 + 0x3c);
  iVar2 = *(int *)(iVar2 + 0x34);
  piVar1 = (int *)(param_1 + 0x3018);
  iVar5 = *piVar1;
  uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  plVar8 = (longlong *)(*extraout_w11)(uVar7,auStack_48);
  FUN_10066f50(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),8,
               *plVar8 + (ulonglong)
                         (*(int *)(iVar5 + 0x3190) *
                         (uVar10 | (uint)(iVar3 != 0) << 3 | (uint)(iVar4 == 1) |
                         (uint)(iVar2 != 0) << 2)));
  uVar7 = (*pcVar6)();
  lVar9 = (*extraout_w11_00)(uVar7);
  FUN_10066ff0(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),*(int *)(param_1 + 0xc) + 9,
               lVar9 + (ulonglong)(uint)(*(int *)(param_1 + 0x301c) * param_2));
  uVar7 = (*pcVar6)();
  lVar9 = (*extraout_w11_01)(uVar7);
  FUN_10066ff0(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),*(int *)(param_1 + 0xc) + 0xc,
               lVar9 + (ulonglong)(uint)(*(int *)(param_1 + 0x301c) * param_3));
  FUN_100662d8(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),
               *(undefined4 *)(param_1 + 0x3020),0,1,0x80);
  return;
}

