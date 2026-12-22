/*
 * FUN_100486f0 at 100486f0
 * undefined FUN_100486f0(void)
 * Address ranges: 100486f0-10048a27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100486f0(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *extraout_w8;
  int iVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined1 auStack_50 [16];
  
  iVar7 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar7 == 0) {
    FUN_10001be0(0);
  }
  FUN_100b7c10(auStack_50);
  uVar8 = 0x80070057;
  if ((param_3 < 0x100 && param_2 == 0) && (param_3 + param_4 < 0x101)) {
    bVar4 = false;
    uVar10 = 0;
    if (param_4 != 0) {
      if (param_5 == 0) {
        do {
          iVar7 = uVar10 + param_3;
          uVar10 = uVar10 + 1;
          piVar1 = (int *)(param_1 + iVar7 * 4 + 0x14);
          iVar7 = *piVar1;
          *piVar1 = -0x1000000;
          bVar4 = (bool)(iVar7 != -0x1000000 | bVar4);
        } while (uVar10 < param_4);
      }
      else {
        do {
          puVar2 = (undefined1 *)(param_5 + uVar10 * 4);
          iVar7 = uVar10 + param_3;
          uVar10 = uVar10 + 1;
          iVar3 = CONCAT31(CONCAT21(CONCAT11(puVar2[3],*puVar2),puVar2[1]),puVar2[2]);
          piVar1 = (int *)(param_1 + iVar7 * 4 + 0x14);
          iVar7 = *piVar1;
          *piVar1 = iVar3;
          bVar4 = (bool)(iVar7 != iVar3 | bVar4);
        } while (uVar10 < param_4);
      }
    }
    if ((*(uint *)(param_1 + 0x10) >> 6 & 1) == 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xff000000;
      *(uint *)(param_1 + 0x410) = *(uint *)(param_1 + 0x410) | 0xffffff;
    }
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (bVar4) {
      iVar7 = *(int *)(param_1 + 0xc);
      uVar10 = 0;
      if (*(uint *)(iVar7 + 300) != 0) {
        do {
          if (*(int *)(*(int *)(*(int *)(iVar7 + 0x128) + uVar10 * 4) + 0x108) == param_1) {
            uVar8 = (*pcVar5)();
            (*extraout_w11)(uVar8,0,0x100);
            if (DAT_100d1a1c != 0) {
              uVar8 = (*pcVar5)();
              (*extraout_w11_00)(uVar8,*(undefined4 *)(iVar7 + 0xc),*extraout_w8);
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(iVar7 + 300));
      }
      iVar7 = *(int *)(param_1 + 0xc);
      iVar3 = *(int *)(iVar7 + 0xf4);
      if (iVar3 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(iVar3 + 0x108);
      }
      if (((iVar11 == param_1 && iVar3 != 0) && ((*(uint *)(iVar3 + 0x1b8) >> 0xf & 1) != 0)) &&
         ((&DAT_100cd342)[*(int *)(iVar7 + 0x11c) * 0x230] != '\0')) {
        uVar10 = *(uint *)(param_1 + 0x10);
        puVar9 = (undefined4 *)(iVar7 + 0xfc);
        uVar8 = (*pcVar5)();
        cVar6 = (*extraout_w11_01)(uVar8,*puVar9);
        if (cVar6 != '\0') {
          uVar8 = (*pcVar5)();
          (*extraout_w11_02)(uVar8);
          FUN_10057870(*(int *)(iVar7 + 0xf4),0,0,(uVar10 & 0x80) != 0);
        }
      }
    }
    uVar8 = 0;
  }
  FUN_100b7b60(auStack_50);
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar8;
}

