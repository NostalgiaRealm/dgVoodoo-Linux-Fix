/*
 * FUN_1004c030 at 1004c030
 * undefined FUN_1004c030(void)
 * Address ranges: 1004c030-1004c36b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004c030(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  undefined4 uVar12;
  undefined1 auStack_40 [16];
  
  iVar9 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar9 == 0) {
    FUN_10001be0(0);
  }
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar12 = 0x887601c2;
  if (*(char *)(param_1 + 8) != '\0') goto LAB_1004c344;
  if (param_2 != 0) {
    uVar12 = 0x80070057;
    if ((((*(uint *)(param_2 + 0x10) >> 10 & 1) != 0) &&
        ((*(uint *)(param_1 + 0x1b8) >> 0xc & 1) == 0)) ||
       ((*(uint *)(param_2 + 0x10) & 0x303) != 0)) goto LAB_1004c344;
  }
  piVar1 = (int *)(param_1 + 0x108);
  uVar12 = 0;
  if (param_2 == *piVar1) goto LAB_1004c344;
  if (param_2 == 0) {
    if (*piVar1 != 0) {
      uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar10);
      *piVar1 = 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1a4) != 8) {
      uVar12 = 0x88760091;
      goto LAB_1004c344;
    }
    *piVar1 = param_2;
    (*pcVar6)();
    (*extraout_w11_00)(param_2);
  }
  FUN_100b7c10(auStack_40);
  puVar2 = (uint *)(*(int *)(param_1 + 4) + 200);
  *puVar2 = *puVar2 | 4;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0xaf) = 1;
  iVar9 = *piVar1;
  if (iVar9 == 0) {
    if ((*(uint *)(param_1 + 0x1b8) >> 0xf & 1) != 0) {
      iVar9 = *(int *)(param_1 + 0xfc);
      iVar3 = *(int *)(iVar9 + 0xf4);
      if (((iVar3 != 0) && ((*(uint *)(iVar3 + 0x1b8) >> 0xf & 1) != 0)) &&
         ((&DAT_100cd342)[*(int *)(iVar9 + 0x11c) * 0x230] != '\0')) {
        puVar11 = (undefined4 *)(iVar9 + 0xfc);
        uVar10 = (*pcVar6)();
        cVar8 = (*extraout_w11_03)(uVar10,*puVar11);
        if (cVar8 != '\0') {
          uVar10 = (*pcVar6)();
          (*extraout_w11_04)(uVar10);
          iVar9 = *(int *)(iVar9 + 0xf4);
          bVar7 = false;
          goto LAB_1004c2ec;
        }
      }
    }
  }
  else {
    iVar3 = *(int *)(iVar9 + 0xc);
    iVar4 = *(int *)(iVar3 + 0xf4);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x108) == iVar9)) &&
       (((*(uint *)(iVar4 + 0x1b8) >> 0xf & 1) != 0 &&
        ((&DAT_100cd342)[*(int *)(iVar3 + 0x11c) * 0x230] != '\0')))) {
      uVar5 = *(uint *)(iVar9 + 0x10);
      puVar11 = (undefined4 *)(iVar3 + 0xfc);
      uVar10 = (*pcVar6)();
      cVar8 = (*extraout_w11_01)(uVar10,*puVar11);
      if (cVar8 != '\0') {
        uVar10 = (*pcVar6)();
        (*extraout_w11_02)(uVar10);
        bVar7 = (uVar5 & 0x80) != 0;
        iVar9 = *(int *)(iVar3 + 0xf4);
LAB_1004c2ec:
        FUN_10057870(iVar9,0,0,bVar7);
      }
    }
  }
  if (DAT_100d1a1c != 0) {
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0xfc) + 0xc);
    uVar10 = (*pcVar6)();
    (*extraout_w11_05)(uVar10,*puVar11,param_1);
  }
  FUN_100b7b60(auStack_40);
LAB_1004c344:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar12;
}

