/*
 * FUN_1005c410 at 1005c410
 * undefined FUN_1005c410(void)
 * Address ranges: 1005c410-1005c6c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005c410(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined1 auStack_58 [8];
  uint *local_50;
  uint local_4c;
  uint local_48;
  
  iVar9 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar9 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_58);
  iVar9 = FUN_100045b0(param_1,param_2,0x88760835,0x88760834);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (-1 < iVar9) {
    uVar13 = 0;
    iVar5 = *(int *)(*(int *)(param_1 + 0x214) + param_2 * 4 + -4);
    local_50 = (uint *)(iVar5 + 0xa50);
    local_4c = *local_50;
    uVar12 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    for (uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10); (1 - (uVar12 >> 5) & 0xff) == 0;
        uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10)) {
      uVar13 = uVar13 + 0x20;
      local_48 = uVar13;
      if (7 < uVar13) goto LAB_1005c658;
      local_4c = local_50[uVar13 >> 5];
      uVar12 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    }
    pbVar6 = (byte *)((int)&local_4c + ((int)uVar12 >> 3));
    *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
    iVar2 = uVar13 + uVar12;
    while (local_48 = uVar13, iVar2 != -1) {
      iVar3 = param_1 + iVar2 * 4;
      piVar4 = (int *)(iVar3 + 0x14f4);
      if (*piVar4 != 0) {
        uVar10 = (*pcVar7)();
        (*extraout_w11)(uVar10);
      }
      iVar2 = iVar5 + iVar2 * 4;
      piVar1 = (int *)(iVar2 + 0x9fc);
      if (*piVar1 != 0) {
        uVar10 = (*pcVar7)();
        (*extraout_w11_00)(uVar10);
      }
      *(undefined4 *)(iVar2 + 0x9dc) = *(undefined4 *)(iVar3 + 0x14d4);
      *piVar1 = *piVar4;
      uVar12 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
      uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
      uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
      uVar12 = (uint)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
      uVar8 = local_48;
      local_48 = uVar13;
      while (uVar13 = uVar8, (1 - (uVar12 >> 5) & 0xff) == 0) {
        local_48 = local_48 + 0x20;
        if (7 < local_48) goto LAB_1005c658;
        local_4c = local_50[local_48 >> 5];
        uVar13 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
        uVar13 = (uVar13 & 0xcccccccc) >> 2 | (uVar13 & 0x33333333) << 2;
        uVar13 = (uVar13 & 0xf0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f) << 4;
        uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
        uVar8 = local_48;
        uVar12 = (uint)LZCOUNT(uVar13 >> 0x10 | uVar13 << 0x10);
      }
      pbVar6 = (byte *)((int)&local_4c + ((int)uVar12 >> 3));
      *pbVar6 = *pbVar6 & ((byte)(1 << (ulonglong)(uVar12 & 7)) ^ 0xff);
      iVar2 = uVar13 + uVar12;
    }
LAB_1005c658:
    puVar11 = (undefined4 *)(iVar5 + 4);
    uVar10 = (*pcVar7)();
    (*extraout_w11_01)(uVar10,iVar5,*puVar11);
  }
  FUN_1009e1e0(auStack_58);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar9;
}

