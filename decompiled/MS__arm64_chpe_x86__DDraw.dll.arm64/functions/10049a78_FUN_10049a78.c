/*
 * FUN_10049a78 at 10049a78
 * undefined FUN_10049a78(void)
 * Address ranges: 10049a78-10049de3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10049a78(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar11;
  uint uVar12;
  
  piVar1 = (int *)(param_1 + 4);
  iVar7 = *piVar1;
  iVar11 = *(int *)(iVar7 + 0xb8);
  if (iVar11 != 0) {
    do {
      iVar8 = *(int *)(iVar7 + 0xb4);
      iVar5 = iVar8 + iVar11 * 0x18;
      if (*(int *)(iVar5 + -0x18) == param_1) {
        iVar6 = 0;
        if (*(int *)(iVar5 + -0x14) != -1) {
          iVar6 = iVar8 + iVar11 * 0x18 + -0x10;
        }
        FUN_100567e8(param_1,iVar6);
      }
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  puVar2 = (uint *)(*piVar1 + 0x34);
  if ((*puVar2 >> 3 & 1) != 0) {
    puVar3 = (undefined4 *)(*piVar1 + 0x20);
    FUN_1009ed30(*puVar3);
    *puVar3 = 0;
    *puVar2 = *puVar2 & 0xfffffff7;
  }
  iVar7 = *piVar1;
  iVar11 = *(int *)(iVar7 + 0xcc) + -1;
  *(int *)(iVar7 + 0xcc) = iVar11;
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar11 == 0) {
    uVar12 = 0;
    if (*(uint *)(iVar7 + 0x58) != 0) {
      do {
        uVar10 = (*pcVar9)();
        (*extraout_w11)(uVar10);
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(iVar7 + 0x58));
    }
    FUN_1009ed30(*(undefined4 *)(iVar7 + 0x54));
    *(undefined4 *)(iVar7 + 0x54) = 0;
    puVar2 = (uint *)(iVar7 + 0x34);
    *(undefined8 *)(iVar7 + 0x58) = 0;
    if ((*puVar2 >> 3 & 1) == 0) {
      piVar4 = (int *)(iVar7 + 0x20);
      if (*piVar4 != 0) {
        iVar5 = *(int *)(iVar7 + 0x10);
        iVar8 = *(int *)(iVar7 + 0xc4);
        FUN_1009ed30(*(undefined4 *)(iVar7 + 0x24));
        FUN_1009ed30(*(undefined4 *)(iVar7 + 0x28));
        if (iVar8 == 0) {
          (*(code *)PTR_FUN_100c9170)(*piVar4 - (iVar5 * 0x40 + 0xfffU & 0xfffff000),0,0x8000);
        }
        else {
          (*(code *)PTR_FUN_100c9168)();
        }
        *(undefined8 *)(iVar7 + 0x28) = 0;
        piVar4[0] = 0;
        piVar4[1] = 0;
        *(undefined8 *)(iVar7 + 0x30) = 0;
      }
      uVar12 = 0;
      if (DAT_100cd13c != 0) {
        do {
          if (*(int *)(DAT_100cd138 + uVar12 * 4) == iVar7) {
            if ((uVar12 != 0xffffffff) && (uVar12 < DAT_100cd13c)) {
              uVar12 = uVar12 + 1;
              if (uVar12 < DAT_100cd13c) {
                do {
                  puVar3 = (undefined4 *)(DAT_100cd138 + uVar12 * 4);
                  uVar12 = uVar12 + 1;
                  puVar3[-1] = *puVar3;
                } while (uVar12 < DAT_100cd13c);
              }
              DAT_100cd13c = DAT_100cd13c - 1;
            }
            break;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < DAT_100cd13c);
      }
      *puVar2 = *puVar2 & 0xffffffce;
    }
    FUN_10008e80(iVar7);
    if (((*(int *)(iVar7 + 0x6c) == 0) && (*(int *)(iVar7 + 0x70) == 0)) &&
       (*(int *)(iVar7 + 0x50) != 0)) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_00)(uVar10);
    }
    iVar5 = *(int *)(iVar7 + 0xc4);
    if (iVar5 - 1U < 0xfffffffe) {
      (*(code *)PTR_FUN_100c907c)(iVar5);
    }
    *(int *)(iVar7 + 0xc4) = -1;
    FUN_100088d0(iVar7);
    FUN_1009ecc0(iVar7,0xd0);
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0xfc) + 0x11c) * 0x230;
  if (*piVar1 == *(int *)(&DAT_100cd32c + iVar7) && iVar11 == 0) {
    *(undefined4 *)(&DAT_100cd32c + iVar7) = 0;
  }
  *piVar1 = 0;
  *(int *)(param_1 + 0xfc) = 0;
  return;
}

