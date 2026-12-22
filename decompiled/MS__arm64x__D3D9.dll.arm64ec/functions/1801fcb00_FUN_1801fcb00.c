/*
 * FUN_1801fcb00 at 1801fcb00
 * undefined FUN_1801fcb00(void)
 * Address ranges: 1801fcb00-1801fcdb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801fcb00(longlong param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *pcVar8;
  code *extraout_x11_07;
  longlong lVar9;
  ulonglong uVar10;
  longlong local_180;
  longlong local_178;
  int local_170 [2];
  undefined1 auStack_168 [296];
  int local_40;
  int iStack_3c;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  local_178 = 0;
  if (*(longlong *)(param_1 + 0x688) != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    iVar3 = (*extraout_x11)();
    if (iVar3 != 0) {
      return 1;
    }
  }
  (*(code *)puVar2)(0x18021e000);
  iVar3 = (*extraout_x11_00)(&DAT_180232030,&local_178);
  if (-1 < iVar3) {
    if (*(longlong *)(param_1 + 0x688) != 0) {
      (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_01)();
    }
    *(longlong *)(param_1 + 0x688) = local_178;
  }
  local_178 = *(longlong *)(param_1 + 0x688);
  if (local_178 == 0) {
    return 0;
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x690));
  *(undefined8 *)(param_1 + 0x690) = 0;
  *(undefined8 *)(param_1 + 0x698) = 0;
  iVar3 = 0;
  local_180 = 0;
  uVar5 = (*(code *)puVar2)(0x18021e000);
  pcVar8 = extraout_x11_02;
  do {
    iVar4 = (*pcVar8)(uVar5,iVar3,&local_180);
    if (iVar4 < 0) {
      uVar10 = 0;
      do {
        lVar9 = param_1 + uVar10 * 0x28;
        if (*(char *)(lVar9 + 0x2c) != '\0') {
          uVar7 = 0;
          if (*(uint *)(param_1 + 0x698) != 0) {
            do {
              if (*(int *)(*(longlong *)(param_1 + 0x690) + uVar7 * 4) == (int)uVar10) {
                if ((int)uVar7 != -1) goto LAB_1801fcd8c;
                break;
              }
              uVar6 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar6;
            } while (uVar6 < *(uint *)(param_1 + 0x698));
          }
          (*(code *)puVar2)();
          (*extraout_x11_07)();
          *(undefined1 *)(lVar9 + 0x2c) = 0;
        }
LAB_1801fcd8c:
        uVar6 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar6;
        if (0xf < uVar6) {
          return 1;
        }
      } while( true );
    }
    uVar5 = (*(code *)puVar2)(0x18021e000);
    iVar4 = (*extraout_x11_03)(uVar5,auStack_168);
    if (-1 < iVar4) {
      uVar6 = 0xffffffff;
      uVar10 = 0;
      do {
        lVar9 = uVar10 * 0x28;
        if (((*(int *)(param_1 + 0x20 + lVar9) == local_40) &&
            (*(int *)(param_1 + lVar9 + 0x24) == iStack_3c)) &&
           ((local_40 != 0 || (iStack_3c != 0)))) {
          (*(code *)puVar2)(0x18021e000);
          (*extraout_x11_04)();
          local_180 = 0;
          goto LAB_1801fcc68;
        }
        uVar1 = uVar6;
        if ((*(longlong *)(param_1 + lVar9 + 0x18) == 0) &&
           (uVar1 = (uint)uVar10, uVar6 != 0xffffffff)) {
          uVar1 = uVar6;
        }
        uVar6 = uVar1;
        uVar1 = (uint)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
      } while (uVar1 < 0x10);
      uVar10 = (ulonglong)uVar6;
LAB_1801fcc68:
      iVar4 = (int)uVar10;
      if (local_180 == 0) {
        if (iVar4 != -1) goto LAB_1801fcce4;
      }
      else if (iVar4 == -1) {
        (*(code *)puVar2)(0x18021e000);
        (*extraout_x11_05)();
      }
      else {
        *(longlong *)(param_1 + 0x18 + (longlong)iVar4 * 0x28) = local_180;
        lVar9 = param_1 + (longlong)iVar4 * 0x28;
        *(ulonglong *)(lVar9 + 0x20) = CONCAT44(iStack_3c,local_40);
        *(undefined1 *)(lVar9 + 0x2c) = 1;
LAB_1801fcce4:
        local_170[0] = iVar4;
        FUN_180105980(param_1 + 0x690,local_170);
      }
    }
    iVar3 = iVar3 + 1;
    uVar5 = (*(code *)puVar2)(0x18021e000);
    pcVar8 = extraout_x11_06;
  } while( true );
}

