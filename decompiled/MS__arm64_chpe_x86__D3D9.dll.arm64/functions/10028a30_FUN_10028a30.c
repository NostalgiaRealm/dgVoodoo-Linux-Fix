/*
 * FUN_10028a30 at 10028a30
 * undefined FUN_10028a30(void)
 * Address ranges: 10028a30-10028cdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028a30(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *pcVar11;
  uint uVar12;
  
  FUN_10156570(param_1 + 0x778,0,0x420);
  if (*(int *)(param_1 + 8) != 0) {
    uVar9 = 0;
    do {
      uVar12 = 0;
      do {
        iVar10 = 8;
        if (uVar12 == 0) {
          iVar10 = 4;
        }
        uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar9 * 0xc + iVar10);
        *(undefined4 *)(uVar12 * 0x84 + uVar9 * 4 + param_1 + 0x778) = uVar5;
        if (uVar9 == 0xb) {
          *(uint *)(param_1 + uVar12 * 0x84 + 0x7a4) = uVar12;
        }
        else if (uVar9 < 7) {
          *(undefined4 *)(param_1 + ((uVar12 + 0x6a) * 7 + uVar9) * 4) = uVar5;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < 8);
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0x21);
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar9 = 0;
  do {
    uVar12 = 1;
    do {
      uVar6 = *(uint *)(uVar12 * 4 + uVar9 * 0x84 + param_1 + 0x778);
      if ((uVar12 == 0x10) || (uVar12 == 0x11)) {
        if ((uVar6 != 1) || (*(char *)(*(int *)(param_1 + 0xc) + 0x7eb) == '\0')) {
          uVar1 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
          if ((uVar1 - 0x200 & 0xfffffdff) == 0) {
            uVar6 = 2;
          }
          else if ((uVar1 - 0x300 & 0xfffffdff) != 0) {
            if (uVar1 == 0x100) goto LAB_10028c14;
            if ((uVar1 & 0xff) < 0x11 && uVar1 != 0) {
              uVar6 = 3;
            }
          }
        }
LAB_10028c38:
        uVar7 = (ulonglong)uVar6;
LAB_10028c3c:
        if ((0x23fe000U >> (ulonglong)(uVar12 & 0x1f) & 1) == 0) goto LAB_10028c48;
        puVar8 = (uint *)(&DAT_10185fd8 + uVar12 * 4);
        uVar5 = (*pcVar4)();
        uVar6 = *puVar8;
        pcVar11 = extraout_w11_00;
      }
      else {
        if (uVar12 == 0x12) {
          if (*(int *)(*(int *)(param_1 + 0xc) + 0x7e0) == 1) {
            uVar6 = 0;
          }
          else {
            iVar10 = *(int *)(*(int *)(param_1 + 0xc) + 0x7dc);
            if ((iVar10 - 0x100U & 0xfffffbff) == 0) {
LAB_10028c14:
              uVar6 = 1;
            }
            else if ((iVar10 - 0x300U & 0xfffffeff) == 0) {
              uVar6 = 2;
            }
          }
          goto LAB_10028c38;
        }
        if (uVar12 == 0x15) {
          uVar3 = *(uint *)(*(int *)(param_1 + 0xc) + 0x7dc);
          uVar1 = uVar3 & 0xff;
          uVar2 = uVar6;
          if (uVar3 != 0) {
            uVar2 = uVar1;
          }
          if (uVar1 < 0x11) {
            uVar6 = uVar2;
          }
          uVar7 = (ulonglong)uVar6;
          goto LAB_10028c3c;
        }
        uVar7 = (ulonglong)uVar6;
        if (uVar12 < 0x1a) goto LAB_10028c3c;
LAB_10028c48:
        uVar5 = (*pcVar4)();
        uVar6 = uVar12;
        pcVar11 = extraout_w11;
      }
      (*pcVar11)(uVar5,uVar9,uVar6,uVar7 & 0xffffffff);
      uVar12 = uVar12 + 1;
    } while (uVar12 < 0x21);
    uVar9 = uVar9 + 1;
    if (7 < uVar9) {
      return;
    }
  } while( true );
}

