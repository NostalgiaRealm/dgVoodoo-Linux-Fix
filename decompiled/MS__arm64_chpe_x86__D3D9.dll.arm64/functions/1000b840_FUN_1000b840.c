/*
 * FUN_1000b840 at 1000b840
 * undefined FUN_1000b840(void)
 * Address ranges: 1000b840-1000bc13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000b840(int param_1)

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
  if (*(char *)(param_1 + 0xcc4) != '\0') {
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
      iVar13 = 0;
    }
    else {
      iVar13 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x50);
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 4) + 0x50);
    }
    uVar8 = 0;
    if (*(int *)(param_1 + 0x6670) == 0) {
      do {
        iVar3 = *(int *)(param_1 + uVar8 * 4 + 0x1258);
        if (iVar3 != 0) {
          iVar2 = param_1 + uVar8 * 0x84;
          iVar4 = *(int *)(iVar2 + 0x77c) * 3;
          if (((((((*(char *)(iVar4 + 0x10185fb0) != '\0') && (*(int *)(iVar2 + 0x780) == 2)) ||
                 ((*(char *)(iVar4 + 0x10185fb1) != '\0' && (*(int *)(iVar2 + 0x784) == 2)))) ||
                ((*(char *)(iVar4 + 0x10185fb2) != '\0' && (*(int *)(iVar2 + 0x7e0) == 2)))) ||
               ((iVar4 = *(int *)(iVar2 + 0x788) * 3, *(char *)(iVar4 + 0x10185fb0) != '\0' &&
                (*(int *)(iVar2 + 0x78c) == 2)))) ||
              (((*(char *)(iVar4 + 0x10185fb1) != '\0' && (*(int *)(iVar2 + 0x790) == 2)) ||
               ((*(char *)(iVar4 + 0x10185fb2) != '\0' && (*(int *)(iVar2 + 0x7e4) == 2)))))) &&
             (((*(int *)(iVar3 + 0x18) - 3U & 0xfffffffd) == 0 &&
              (iVar3 = *(int *)(iVar3 + 0x44), iVar3 != 0)))) {
            pcVar1 = (char *)(param_1 + uVar8 + 0xc88);
            bVar6 = (((iVar3 == iVar11 || iVar3 == iVar9) || iVar3 == iVar13) || iVar3 == iVar12) ||
                    iVar3 == iVar10;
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
        iVar3 = *(int *)(param_1 + uVar8 * 4 + 0x1258);
        if ((((iVar3 != 0) &&
             ((*(uint *)(*(int *)(*(int *)(param_1 + 0x6670) + 4) + 0x1214) &
              1 << (ulonglong)(uVar8 & 0x1f)) != 0)) &&
            ((*(int *)(iVar3 + 0x18) - 3U & 0xfffffffd) == 0)) &&
           (iVar3 = *(int *)(iVar3 + 0x44), iVar3 != 0)) {
          bVar6 = (((iVar3 == iVar11 || iVar3 == iVar9) || iVar3 == iVar13) || iVar3 == iVar12) ||
                  iVar3 == iVar10;
          pcVar1 = (char *)(param_1 + uVar8 + 0xc88);
          if ((bool)*pcVar1 != bVar6) {
            uVar7 = (*pcVar5)();
            (*extraout_w11_00)(uVar7,uVar8,0,*extraout_w8_00,0,0,0,bVar6);
            *pcVar1 = bVar6;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0x10);
    }
    *(char *)(param_1 + 0xcc4) = '\0';
  }
  return;
}

