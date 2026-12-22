/*
 * FUN_1001be40 at 1001be40
 * undefined FUN_1001be40(void)
 * Address ranges: 1001be40-1001c043
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001be40(int param_1)

{
  bool bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar7;
  int local_120;
  int local_11c;
  code *local_118;
  code *pcStack_114;
  int local_110;
  undefined1 auStack_108 [88];
  int local_b0;
  undefined1 auStack_a8 [88];
  int local_50;
  
  iVar7 = 0;
  iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x365c) + 4) + 0x2b14) + 0x4a0;
  (*(code *)PTR_FUN_100b203c)(iVar6);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_11c = 0;
  uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar3,&local_11c);
  if (local_11c != 0) {
    uVar3 = (*pcVar2)();
    iVar4 = (*extraout_w11_00)(uVar3,auStack_108);
    if (-1 < iVar4) {
      local_120 = 0;
      bVar1 = false;
      iVar4 = 0;
      local_118 = FUN_100a0170;
      pcStack_114 = pcVar2;
      local_110 = iVar6;
      do {
        uVar3 = (*pcVar2)();
        iVar5 = (*extraout_w11_01)(uVar3,iVar4,&local_120);
        iVar6 = local_110;
        if (iVar5 < 0) break;
        if (local_120 != 0) {
          uVar3 = (*pcStack_114)();
          iVar6 = (*extraout_w11_02)(uVar3,auStack_a8);
          if ((-1 < iVar6) && (local_50 == local_b0)) {
            bVar1 = true;
            iVar7 = iVar4;
          }
          uVar3 = (*pcVar2)();
          (*extraout_w11_03)(uVar3);
        }
        iVar4 = iVar4 + 1;
        iVar6 = local_110;
      } while (!bVar1);
    }
    uVar3 = (*pcVar2)();
    (*extraout_w11_04)(uVar3);
  }
  (*(code *)PTR_FUN_100b2090)(iVar6);
  return iVar7;
}

