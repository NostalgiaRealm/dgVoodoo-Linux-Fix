/*
 * FUN_10057dc0 at 10057dc0
 * undefined FUN_10057dc0(void)
 * Address ranges: 10057dc0-1005801f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057dc0(int param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined8 uVar10;
  uint uVar11;
  
  iVar3 = *(int *)(param_1 + 0x108);
  if ((iVar3 != 0) && (*(int *)(param_2 + 0x108) != 0)) {
    puVar1 = (undefined8 *)(*(int *)(param_2 + 0x108) + 0x14);
    iVar9 = 0x80;
    puVar2 = (undefined8 *)(iVar3 + 0x14);
    do {
      uVar10 = *puVar1;
      iVar9 = iVar9 + -1;
      puVar1 = puVar1 + 1;
      *puVar2 = uVar10;
      pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      puVar2 = puVar2 + 1;
    } while (iVar9 != 0);
    iVar9 = *(int *)(iVar3 + 0xc);
    uVar11 = 0;
    if (*(uint *)(iVar9 + 300) != 0) {
      do {
        if (*(int *)(*(int *)(*(int *)(iVar9 + 0x128) + uVar11 * 4) + 0x108) == iVar3) {
          uVar7 = (*pcVar5)();
          (*extraout_w11)(uVar7,0,0x100);
          if (DAT_100d1a1c != 0) {
            uVar7 = (*pcVar5)();
            (*extraout_w11_00)(uVar7,*(undefined4 *)(iVar9 + 0xc),*extraout_w8);
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(iVar9 + 300));
    }
    iVar9 = *(int *)(iVar3 + 0xc);
    iVar4 = *(int *)(iVar9 + 0xf4);
    if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x108) == iVar3)) &&
        ((*(uint *)(iVar4 + 0x1b8) >> 0xf & 1) != 0)) &&
       ((&DAT_100cd342)[*(int *)(iVar9 + 0x11c) * 0x230] != '\0')) {
      uVar11 = *(uint *)(iVar3 + 0x10);
      puVar8 = (undefined4 *)(iVar9 + 0xfc);
      uVar7 = (*pcVar5)();
      cVar6 = (*extraout_w11_01)(uVar7,*puVar8);
      if (cVar6 != '\0') {
        uVar7 = (*pcVar5)();
        (*extraout_w11_02)(uVar7);
        FUN_10057870(*(int *)(iVar9 + 0xf4),0,0,(uVar11 & 0x80) != 0);
      }
    }
  }
  if ((*(uint *)(param_2 + 0x154) >> 0x10 & 1) != 0) {
    *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_2 + 400);
    *(uint *)(param_1 + 0x154) = *(uint *)(param_1 + 0x154) | 0x10000;
  }
  return;
}

