/*
 * FUN_10002bf0 at 10002bf0
 * undefined FUN_10002bf0(void)
 * Address ranges: 10002bf0-10002ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10002bf0(int param_1,int param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  int *piVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  
  pcVar1 = (char *)(param_2 + param_1 + 0x26);
  if (*pcVar1 != '\0') goto LAB_10002ea8;
  piVar3 = &DAT_101587cc + param_2 * 0x8c;
  do {
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
    if (bVar4) {
      *piVar3 = *piVar3 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if ((&DAT_101587c8)[param_2 * 0x8c] == 0) {
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar8 = (*extraout_w11)(uVar7);
    if (iVar8 == 0) {
      uVar7 = (&DAT_101587d0)[param_2 * 0x8c];
      puVar9 = (undefined4 *)FUN_1011e1a0(0x154);
      if (puVar9 == (undefined4 *)0x0) {
LAB_10002e10:
        puVar9 = (undefined4 *)0x0;
      }
      else {
        *puVar9 = &PTR_FUN_10148504;
        *(undefined8 *)(puVar9 + 0x4f) = 0;
        *(undefined8 *)(puVar9 + 0x51) = 0;
        puVar9[0x53] = uVar7;
        puVar9[0x54] = 0;
        *(undefined8 *)(puVar9 + 3) = 0;
        *(undefined8 *)(puVar9 + 1) = 0;
        *(undefined8 *)(puVar9 + 7) = 0;
        *(undefined8 *)(puVar9 + 5) = 0;
        *(undefined8 *)(puVar9 + 0xb) = 0;
        *(undefined8 *)(puVar9 + 9) = 0;
        *(undefined8 *)(puVar9 + 0xf) = 0;
        *(undefined8 *)(puVar9 + 0xd) = 0;
        puVar9[0x11] = 0;
        *(undefined8 *)(puVar9 + 0x14) = 0;
        *(undefined8 *)(puVar9 + 0x12) = 0;
        *(undefined8 *)(puVar9 + 0x18) = 0;
        *(undefined8 *)(puVar9 + 0x16) = 0;
        *(undefined8 *)(puVar9 + 0x1c) = 0;
        *(undefined8 *)(puVar9 + 0x1a) = 0;
        *(undefined8 *)(puVar9 + 0x20) = 0;
        *(undefined8 *)(puVar9 + 0x1e) = 0;
        puVar9[0x22] = 0;
        *(undefined8 *)(puVar9 + 0x25) = 0;
        *(undefined8 *)(puVar9 + 0x23) = 0;
        *(undefined8 *)(puVar9 + 0x29) = 0;
        *(undefined8 *)(puVar9 + 0x27) = 0;
        *(undefined8 *)(puVar9 + 0x2d) = 0;
        *(undefined8 *)(puVar9 + 0x2b) = 0;
        *(undefined8 *)(puVar9 + 0x31) = 0;
        *(undefined8 *)(puVar9 + 0x2f) = 0;
        *(undefined8 *)(puVar9 + 0x33) = 0;
        *(undefined8 *)(puVar9 + 0x37) = 0;
        *(undefined8 *)(puVar9 + 0x35) = 0;
        *(undefined8 *)(puVar9 + 0x3b) = 0;
        *(undefined8 *)(puVar9 + 0x39) = 0;
        *(undefined8 *)(puVar9 + 0x3f) = 0;
        *(undefined8 *)(puVar9 + 0x3d) = 0;
        *(undefined8 *)(puVar9 + 0x43) = 0;
        *(undefined8 *)(puVar9 + 0x41) = 0;
        puVar9[0x45] = 0;
        *(undefined8 *)(puVar9 + 0x48) = 0;
        *(undefined8 *)(puVar9 + 0x46) = 0;
        *(undefined8 *)(puVar9 + 0x4a) = 0;
        puVar9[0x4c] = 0;
        puVar9[0x4d] = 0;
        puVar9[0x4e] = 0;
      }
LAB_10002e14:
      (&DAT_101587c8)[param_2 * 0x8c] = puVar9;
    }
    else if (iVar8 == 1) {
      uVar7 = (&DAT_101587d0)[param_2 * 0x8c];
      uVar2 = *(undefined1 *)(DAT_1015cfec + 0x95d);
      puVar9 = (undefined4 *)FUN_1011e1a0(0xf0);
      if (puVar9 == (undefined4 *)0x0) goto LAB_10002e10;
      *puVar9 = &PTR_FUN_10148738;
      *(undefined8 *)(puVar9 + 0x30) = 0xffffffff;
      puVar9[0x32] = uVar7;
      *(undefined8 *)(puVar9 + 0x33) = 0;
      *(undefined8 *)(puVar9 + 0x35) = 0;
      *(undefined8 *)(puVar9 + 0x37) = 0;
      *(undefined8 *)(puVar9 + 0x39) = 0;
      *(undefined1 *)(puVar9 + 0x3b) = uVar2;
      *(undefined8 *)(puVar9 + 3) = 0;
      *(undefined8 *)(puVar9 + 1) = 0;
      *(undefined8 *)(puVar9 + 7) = 0;
      *(undefined8 *)(puVar9 + 5) = 0;
      *(undefined8 *)(puVar9 + 0xb) = 0;
      *(undefined8 *)(puVar9 + 9) = 0;
      *(undefined8 *)(puVar9 + 0xf) = 0;
      *(undefined8 *)(puVar9 + 0xd) = 0;
      *(undefined8 *)(puVar9 + 0x11) = 0;
      *(undefined8 *)(puVar9 + 0x15) = 0;
      *(undefined8 *)(puVar9 + 0x13) = 0;
      *(undefined8 *)(puVar9 + 0x19) = 0;
      *(undefined8 *)(puVar9 + 0x17) = 0;
      *(undefined8 *)(puVar9 + 0x1d) = 0;
      *(undefined8 *)(puVar9 + 0x1b) = 0;
      *(undefined8 *)(puVar9 + 0x21) = 0;
      *(undefined8 *)(puVar9 + 0x1f) = 0;
      puVar9[0x23] = 0;
      *(undefined8 *)(puVar9 + 0x26) = 0;
      *(undefined8 *)(puVar9 + 0x24) = 0;
      *(undefined8 *)(puVar9 + 0x28) = 0;
      puVar9[0x2a] = 0;
      puVar9[0x2c] = 0;
      puVar9[0x2b] = 0;
      *(undefined8 *)(puVar9 + 0x2d) = 0;
      puVar9[0x2f] = 0;
      goto LAB_10002e14;
    }
    if ((&DAT_101587c8)[param_2 * 0x8c] != 0) {
      uVar7 = (*pcVar5)();
      cVar6 = (*extraout_w11_00)(uVar7);
      if (cVar6 == '\0') {
        if ((&DAT_101587c8)[param_2 * 0x8c] != 0) {
          uVar7 = (*pcVar5)();
          (*extraout_w11_01)(uVar7,1);
        }
        (&DAT_101587c8)[param_2 * 0x8c] = 0;
        do {
          cVar6 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
          if (bVar4) {
            *piVar3 = *piVar3 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
      }
    }
  }
  if ((&DAT_101587c8)[param_2 * 0x8c] != 0) {
    *pcVar1 = '\x01';
  }
LAB_10002ea8:
  return (&DAT_101587c8)[param_2 * 0x8c] != 0;
}

