/*
 * FUN_10057240 at 10057240
 * undefined FUN_10057240(void)
 * Address ranges: 10057240-100575f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057240(int param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  uint uVar6;
  undefined1 auStack_50 [16];
  
  if (*(char *)(param_1 + 0x100) != '\0') {
    FUN_1009e290(auStack_50);
    FUN_1004f190(param_1);
    puVar1 = (uint *)(param_1 + 0x218);
    *(char *)(param_1 + 0x100) = '\0';
    uVar6 = 0;
    if (*puVar1 != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x214) + uVar6 * 4) != 0) {
          FUN_10054ce0(param_1,uVar6);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *puVar1);
    }
    FUN_100895e0(*(undefined4 *)(param_1 + 0x214));
    *puVar1 = 0;
    *(undefined4 *)(param_1 + 0x21c) = 0;
    *(undefined4 *)(param_1 + 0x214) = 0;
    pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5);
    uVar5 = (*pcVar3)();
    (*extraout_w11_00)(uVar5);
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar6 = 0;
    do {
      piVar2 = (int *)(param_1 + uVar6 * 4 + 0x14f4);
      if (*piVar2 != 0) {
        uVar5 = (*pcVar3)();
        (*extraout_w11_01)(uVar5);
        *piVar2 = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 8);
    if (*(int *)(param_1 + 0x1514) != 0) {
      uVar5 = (*pcVar3)();
      (*extraout_w11_02)(uVar5);
      *(int *)(param_1 + 0x1514) = 0;
    }
    if (*(int *)(param_1 + 0x1520) != 0) {
      uVar5 = (*pcVar3)();
      (*extraout_w11_03)(uVar5);
    }
    *(int *)(param_1 + 0x1520) = 0;
    *(undefined4 *)(param_1 + 0x151c) = 0;
    puVar1 = (uint *)(param_1 + 0x1528);
    uVar6 = 0;
    if (*puVar1 != 0) {
      do {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1524) + uVar6 * 8) + 0x84) = 0;
        uVar5 = (*pcVar3)();
        (*extraout_w11_04)(uVar5);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *puVar1);
    }
    FUN_100895e0(*(undefined4 *)(param_1 + 0x1524));
    *puVar1 = 0;
    *(undefined4 *)(param_1 + 0x1524) = 0;
    *(undefined4 *)(param_1 + 0x152c) = 0;
    FUN_100895e0(*(undefined4 *)(param_1 + 0x1674));
    *(undefined4 *)(param_1 + 0x1674) = 0;
    FUN_100895f0(*(undefined4 *)(*(int *)(param_1 + 0x9cc) + -4));
    *(int *)(param_1 + 0x9cc) = 0;
    if (*(int *)(param_1 + 0xa7c) != 0) {
      uVar5 = (*pcVar3)();
      (*extraout_w11_05)(uVar5);
    }
    if (*(int *)(param_1 + 0xa78) != 0) {
      uVar5 = (*pcVar3)();
      (*extraout_w11_06)(uVar5);
    }
    *(int *)(param_1 + 0xa7c) = 0;
    *(int *)(param_1 + 0xa78) = 0;
    FUN_1009e1e0(auStack_50);
    uVar5 = (*pcVar3)();
    cVar4 = (*extraout_w11_07)(uVar5);
    if (cVar4 == '\0') {
      uVar5 = (*pcVar3)();
      cVar4 = (*extraout_w11_09)(uVar5);
      if (cVar4 != '\0') {
        return;
      }
    }
    else {
      uVar5 = (*pcVar3)();
      cVar4 = (*extraout_w11_08)(uVar5);
      if (cVar4 == '\0') {
        return;
      }
    }
    FUN_1009e540();
  }
  return;
}

