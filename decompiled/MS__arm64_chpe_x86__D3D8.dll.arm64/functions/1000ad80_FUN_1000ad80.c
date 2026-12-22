/*
 * FUN_1000ad80 at 1000ad80
 * undefined FUN_1000ad80(void)
 * Address ranges: 1000ad80-1000b133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000ad80(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(char *)(param_1 + 0xa00) != '\0') {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar13 = 0;
    }
    else {
      iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 0x50);
    }
    uVar8 = 0;
    if (*(int *)(param_1 + 0x589c) == 0) {
      do {
        iVar2 = *(int *)(param_1 + uVar8 * 4 + 0xf94);
        if (iVar2 != 0) {
          iVar3 = param_1 + uVar8 * 0x74;
          iVar4 = *(int *)(iVar3 + 0x548) * 3;
          if (((((((*(char *)(iVar4 + 0x1014a630) != '\0') && (*(int *)(iVar3 + 0x54c) == 2)) ||
                 ((*(char *)(iVar4 + 0x1014a631) != '\0' && (*(int *)(iVar3 + 0x550) == 2)))) ||
                ((*(char *)(iVar4 + 0x1014a632) != '\0' && (*(int *)(iVar3 + 0x5ac) == 2)))) ||
               ((iVar4 = *(int *)(iVar3 + 0x554) * 3, *(char *)(iVar4 + 0x1014a630) != '\0' &&
                (*(int *)(iVar3 + 0x558) == 2)))) ||
              (((*(char *)(iVar4 + 0x1014a631) != '\0' && (*(int *)(iVar3 + 0x55c) == 2)) ||
               ((*(char *)(iVar4 + 0x1014a632) != '\0' && (*(int *)(iVar3 + 0x5b0) == 2)))))) &&
             (((*(int *)(iVar2 + 0x18) - 3U & 0xfffffffd) == 0 &&
              (iVar2 = *(int *)(iVar2 + 0x44), iVar2 != 0)))) {
            pcVar1 = (char *)(param_1 + uVar8 + 0x9cc);
            bVar6 = (((iVar2 == iVar11 || iVar2 == iVar9) || iVar2 == iVar10) || iVar2 == iVar13) ||
                    iVar2 == iVar12;
            if ((bool)*pcVar1 != bVar6) {
              uVar7 = (*pcVar5)();
              (*extraout_w11)(uVar7,uVar8,0,*extraout_w8,0,0,0,bVar6);
              *pcVar1 = bVar6;
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 8);
    }
    else {
      do {
        iVar2 = *(int *)(param_1 + uVar8 * 4 + 0xf94);
        if ((((iVar2 != 0) &&
             ((*(uint *)(*(int *)(*(int *)(param_1 + 0x589c) + 4) + 0xcc) &
              1 << (ulonglong)(uVar8 & 0x1f)) != 0)) &&
            ((*(int *)(iVar2 + 0x18) - 3U & 0xfffffffd) == 0)) &&
           (iVar2 = *(int *)(iVar2 + 0x44), iVar2 != 0)) {
          pcVar1 = (char *)(param_1 + uVar8 + 0x9cc);
          bVar6 = (((iVar2 == iVar11 || iVar2 == iVar9) || iVar2 == iVar10) || iVar2 == iVar13) ||
                  iVar2 == iVar12;
          if ((bool)*pcVar1 != bVar6) {
            uVar7 = (*pcVar5)();
            (*extraout_w11_00)(uVar7,uVar8,0,*extraout_w8_00,0,0,0,bVar6);
            *pcVar1 = bVar6;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 8);
    }
    *(char *)(param_1 + 0xa00) = '\0';
  }
  return;
}

