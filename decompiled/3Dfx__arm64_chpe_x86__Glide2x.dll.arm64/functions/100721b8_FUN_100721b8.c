/*
 * FUN_100721b8 at 100721b8
 * undefined FUN_100721b8(void)
 * Address ranges: 100721b8-10072507
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100721b8(int param_1)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 uVar9;
  uint uVar10;
  int local_180;
  int local_17c;
  uint local_178 [2];
  undefined1 auStack_170 [284];
  int iStack_54;
  int iStack_50;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_17c = 0;
  piVar1 = (int *)(param_1 + 0x4ec);
  if (*piVar1 != 0) {
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar6 = (*extraout_w11)(uVar5);
    if (iVar6 != 0) {
      return 1;
    }
  }
  (*pcVar4)();
  iVar6 = (*extraout_w11_00)(&DAT_100a0a20,&local_17c);
  if (-1 < iVar6) {
    if (*piVar1 != 0) {
      uVar5 = (*pcVar4)();
      (*extraout_w11_01)(uVar5);
    }
    *piVar1 = local_17c;
  }
  local_17c = *piVar1;
  if (local_17c == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x4f0);
  FUN_10082e40(*piVar1);
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  piVar1[0] = 0;
  piVar1[1] = 0;
  local_180 = 0;
  iVar6 = 0;
  uVar5 = (*pcVar4)();
  uVar9 = extraout_x11;
  do {
    iVar7 = (*(code *)uVar9)(uVar5,iVar6,&local_180);
    if (iVar7 < 0) {
      uVar10 = 0;
      do {
        pcVar2 = (char *)(param_1 + uVar10 * 0x28 + 0x28);
        if (*pcVar2 != '\0') {
          if (*(uint *)(param_1 + 0x4f4) != 0) {
            uVar8 = 0;
            do {
              if (*(uint *)(*piVar1 + uVar8 * 4) == uVar10) {
                if (uVar8 != 0xffffffff) goto LAB_100724d4;
                break;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(param_1 + 0x4f4));
          }
          uVar5 = (*pcVar4)();
          (*extraout_w11_05)(uVar5);
          *pcVar2 = '\0';
        }
LAB_100724d4:
        uVar10 = uVar10 + 1;
        if (0xf < uVar10) {
          return 1;
        }
      } while( true );
    }
    uVar5 = (*pcVar4)();
    iVar7 = (*extraout_w11_02)(uVar5,auStack_170);
    if (-1 < iVar7) {
      uVar8 = 0xffffffff;
      uVar10 = 0;
      do {
        iVar7 = param_1 + uVar10 * 0x28;
        if (((*(int *)(iVar7 + 0x1c) == iStack_54) && (*(int *)(iVar7 + 0x20) == iStack_50)) &&
           ((iStack_54 != 0 || (iStack_50 != 0)))) {
          uVar5 = (*pcVar4)();
          (*extraout_w11_03)(uVar5);
          local_180 = 0;
          uVar8 = uVar10;
          break;
        }
        uVar3 = uVar8;
        if (uVar8 == 0xffffffff) {
          uVar3 = uVar10;
        }
        uVar10 = uVar10 + 1;
        if (*(int *)(iVar7 + 0x18) == 0) {
          uVar8 = uVar3;
        }
      } while (uVar10 < 0x10);
      if (local_180 == 0) {
        if (uVar8 != 0xffffffff) goto LAB_10072408;
      }
      else if (uVar8 == 0xffffffff) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_04)(uVar5);
      }
      else {
        iVar7 = param_1 + uVar8 * 0x28;
        *(int *)(iVar7 + 0x18) = local_180;
        *(ulonglong *)(iVar7 + 0x1c) = CONCAT44(iStack_50,iStack_54);
        *(undefined1 *)(iVar7 + 0x28) = 1;
LAB_10072408:
        local_178[0] = uVar8;
        FUN_1000f248(piVar1,local_178);
      }
    }
    iVar6 = iVar6 + 1;
    uVar5 = (*pcVar4)();
    uVar9 = extraout_x11_00;
  } while( true );
}

