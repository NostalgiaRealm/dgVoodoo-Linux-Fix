/*
 * FUN_100bf470 at 100bf470
 * undefined FUN_100bf470(void)
 * Address ranges: 100bf470-100bf7d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100bf470(int param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auVar14 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  
  piVar1 = (int *)(param_1 + 0x134);
  uVar7 = 0;
  iVar10 = 0x20;
  if (*piVar1 == 0) {
    FUN_100e3dd0(param_1,&local_60);
    if (*(char *)(param_1 + 0x150) != '\0') {
      iVar9 = 0x44;
      if (*(int *)(param_1 + 0x1c) == 0x15) {
        iVar9 = 0x54;
      }
      uStack_5c = *(undefined4 *)(iVar9 + *(int *)(param_1 + 4));
      iVar9 = 0x3c;
      if (*(int *)(param_1 + 0x1c) == 0x15) {
        iVar9 = 0x4c;
      }
      local_60 = *(undefined4 *)(iVar9 + *(int *)(param_1 + 4));
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      iVar10 = 0x28;
    }
    FUN_100b8760(param_1 + 0x128,*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0),
                 *(undefined4 *)(param_1 + iVar10),*(undefined4 *)(param_1 + 0x24),1,local_60,
                 uStack_5c,0);
    *(undefined1 *)(param_1 + 0xdb) = 0;
    *(undefined8 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*piVar1 == 0) goto LAB_100bf780;
  if (*(char *)(param_1 + 0xdb) == '\0') {
    uVar4 = *(uint *)(param_1 + 0x24);
    if (uVar4 == 0) {
LAB_100bf6ec:
      puVar8 = (undefined4 *)(param_1 + 0x54);
      auVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(auVar14._0_8_ & 0xffffffff,auVar14._8_8_ & 0xffffffff,*puVar8);
      if (uVar4 != 0) {
        uVar12 = 0;
        do {
          uVar11 = uVar12 + 0x20;
          puVar3 = (uint *)(param_1 + 0xcc + (uVar12 >> 5) * 4);
          uVar12 = 0xffffffff >> (ulonglong)(0x20 - uVar4 & 0x1f);
          if (uVar11 <= uVar4) {
            uVar12 = 0xffffffff;
          }
          *puVar3 = *puVar3 | uVar12;
          uVar12 = uVar11;
        } while (uVar11 < uVar4);
      }
    }
    else {
      uVar12 = 0;
      uVar11 = 0;
      do {
        if (uVar12 != 0) goto LAB_100bf620;
        uVar2 = uVar11 + 0x20;
        uVar12 = 0xffffffff >> (ulonglong)(0x20 - uVar4 & 0x1f);
        if (uVar2 <= uVar4) {
          uVar12 = 0xffffffff;
        }
        uVar12 = *(uint *)(param_1 + (uVar11 >> 5) * 4 + 0xcc) & uVar12;
        uVar11 = uVar2;
      } while (uVar2 < uVar4);
      if (uVar12 == 0) goto LAB_100bf6ec;
LAB_100bf620:
      uVar13 = 0;
      do {
        iVar10 = (int)(uVar13 >> 5);
        uVar12 = (uint)uVar13;
        if ((*(byte *)(((uint)(uVar13 >> 3) & 3) + param_1 + iVar10 * 4 + 0xcc) >>
             (ulonglong)(uVar12 & 7) & 1) == 0) {
          puVar8 = (undefined4 *)(param_1 + 0x54);
          uVar7 = (*pcVar6)();
          (*extraout_w11)(uVar7,*piVar1,uVar13,0,0,0,*puVar8,uVar13,0);
          pbVar5 = (byte *)(((uint)(uVar13 >> 3) & 3) + param_1 + 0xcc + iVar10 * 4);
          *pbVar5 = *pbVar5 | (byte)(1 << (ulonglong)(uVar12 & 7));
        }
        uVar13 = (ulonglong)(uVar12 + 1);
      } while (uVar12 + 1 < uVar4);
    }
    *(char *)(param_1 + 0xdb) = '\x01';
  }
  uVar7 = *(undefined4 *)(param_1 + 0x13c);
LAB_100bf780:
  if (((param_2 & 1) != 0) && (*(int *)(param_1 + 0x13c) != 0)) {
    FUN_100b90f0(param_1 + 0x128,0);
    uVar7 = *(undefined4 *)(param_1 + 0x144);
  }
  return uVar7;
}

