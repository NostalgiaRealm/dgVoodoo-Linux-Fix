/*
 * FUN_1801c9460 at 1801c9460
 * undefined FUN_1801c9460(void)
 * Address ranges: 1801c9460-1801c98fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c9460(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  ulonglong uVar13;
  uint uVar14;
  undefined4 local_60;
  
  local_60 = 1;
  if (param_2 != 0) {
    FUN_1801012e0(param_2 + 0xc);
  }
  puVar9 = __hybrid_os_arm64x_dispatch_icall;
  if (*(longlong *)(param_1 + 0xc488) != 0) {
    lVar11 = FUN_1801d6660(param_1 + 0x6910);
    if ((lVar11 != 0) && (*(char *)(param_1 + 0x21) == '\0')) {
      psVar2 = (short *)(lVar11 + 0x18);
      if (*psVar2 != -1) {
        uVar13 = 0;
        do {
          lVar1 = param_1 + (ulonglong)(ushort)psVar2[uVar13] * 0x10;
          uVar5 = (uint)(ushort)psVar2[(int)uVar13 + 1] - (uint)(ushort)psVar2[uVar13] & 0x3fffffff;
          uVar14 = uVar5 << 1;
          puVar7 = (undefined8 *)(lVar1 + 0x53e0);
          puVar8 = (undefined8 *)(lVar1 + 0xb520);
          while (uVar5 != 0) {
            *puVar8 = *puVar7;
            uVar14 = uVar14 - 1;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
            uVar5 = uVar14;
          }
          (*(code *)puVar9)(0x18021e000);
          (*extraout_x11)();
          uVar13 = (ulonglong)((int)uVar13 + 2);
        } while (psVar2[uVar13] != -1);
      }
      psVar2 = (short *)(lVar11 + 0x1dc);
      if (*psVar2 != -1) {
        uVar13 = 0;
        do {
          lVar1 = param_1 + (ulonglong)(ushort)psVar2[uVar13] * 0x10;
          uVar5 = (uint)(ushort)psVar2[(int)uVar13 + 1] - (uint)(ushort)psVar2[uVar13] & 0x3fffffff;
          uVar14 = uVar5 << 1;
          puVar7 = (undefined8 *)(lVar1 + 0x6a50);
          puVar8 = (undefined8 *)(lVar1 + 0xc320);
          while (uVar5 != 0) {
            *puVar8 = *puVar7;
            uVar14 = uVar14 - 1;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
            uVar5 = uVar14;
          }
          (*(code *)puVar9)(0x18021e000);
          (*extraout_x11_00)();
          uVar13 = (ulonglong)((int)uVar13 + 2);
        } while (psVar2[uVar13] != -1);
      }
      psVar2 = (short *)(lVar11 + 0x200);
      if (*psVar2 != -1) {
        uVar14 = 0;
        do {
          uVar6 = (uint)(ushort)psVar2[uVar14 + 1] - (uint)(ushort)psVar2[uVar14];
          lVar11 = param_1 + (ulonglong)(ushort)psVar2[uVar14] * 4;
          puVar7 = (undefined8 *)(lVar11 + 0x6a10);
          puVar8 = (undefined8 *)(lVar11 + 0xc420);
          for (uVar5 = uVar6 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          if ((uVar6 & 1) != 0) {
            *(undefined4 *)puVar8 = *(undefined4 *)puVar7;
          }
          (*(code *)puVar9)(0x18021e000);
          (*extraout_x11_01)();
          uVar14 = uVar14 + 2;
        } while (psVar2[uVar14] != -1);
      }
    }
    FUN_1801d7c40(*(undefined8 *)(param_1 + 0xc488));
  }
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0x67e8) = 0;
    *(undefined8 *)(param_1 + 0xc488) = 0;
    uVar12 = (*(code *)puVar9)(0x18021e000);
    (*extraout_x11_06)(uVar12,0);
  }
  else if (param_3 == 0) {
    local_60 = 0;
  }
  else {
    *(longlong *)(param_1 + 0xc488) = param_2;
    *(undefined8 *)(param_1 + 0x67e8) = *(undefined8 *)(param_3 + 8);
    uVar12 = (*(code *)puVar9)(0x18021e000);
    (*extraout_x11_02)(uVar12,*(undefined8 *)(param_3 + 8));
    uVar10 = FUN_18021da48();
    FUN_18021da90(0x3fc0);
    if (*(char *)(param_1 + 0x21) == '\0') {
      psVar2 = (short *)(param_3 + 0x18);
      if (*psVar2 != -1) {
        uVar14 = 0;
        do {
          uVar3 = psVar2[uVar14];
          uVar6 = (uint)(ushort)psVar2[uVar14 + 1] - (uint)uVar3 & 0x3fffffff;
          uVar5 = uVar6 << 1;
          puVar7 = (undefined8 *)(*(longlong *)(param_3 + 0x10) + (ulonglong)uVar3 * 0x10 + 0x414);
          puVar8 = (undefined8 *)(param_1 + 0xb520 + (ulonglong)uVar3 * 0x10);
          while (uVar6 != 0) {
            *puVar8 = *puVar7;
            uVar5 = uVar5 - 1;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
            uVar6 = uVar5;
          }
          (*(code *)puVar9)(0x18021e000);
          (*extraout_x11_03)();
          uVar14 = uVar14 + 2;
        } while (psVar2[uVar14] != -1);
      }
      psVar2 = (short *)(param_3 + 0x1dc);
      if (*psVar2 != -1) {
        uVar14 = 0;
        do {
          uVar3 = psVar2[uVar14];
          uVar6 = (uint)(ushort)psVar2[uVar14 + 1] - (uint)uVar3 & 0x3fffffff;
          uVar5 = uVar6 << 1;
          puVar7 = (undefined8 *)(*(longlong *)(param_3 + 0x10) + (ulonglong)uVar3 * 0x10 + 0x1a0);
          puVar8 = (undefined8 *)(param_1 + 0xc320 + (ulonglong)uVar3 * 0x10);
          while (uVar6 != 0) {
            *puVar8 = *puVar7;
            uVar5 = uVar5 - 1;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
            uVar6 = uVar5;
          }
          (*(code *)puVar9)(0x18021e000);
          (*extraout_x11_04)();
          uVar14 = uVar14 + 2;
        } while (psVar2[uVar14] != -1);
      }
      psVar2 = (short *)(param_3 + 0x200);
      if (*psVar2 != -1) {
        uVar14 = 0;
        do {
          uVar3 = psVar2[uVar14];
          uVar4 = psVar2[uVar14 + 1];
          puVar7 = (undefined8 *)(*(longlong *)(param_3 + 0x10) + (ulonglong)uVar3 * 4 + 0x2b0);
          puVar8 = (undefined8 *)(param_1 + 0xc420 + (ulonglong)uVar3 * 4);
          for (uVar5 = (uint)uVar4 - (uint)uVar3 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          if (((uint)uVar4 - (uint)uVar3 & 1) != 0) {
            *(undefined4 *)puVar8 = *(undefined4 *)puVar7;
          }
          (*(code *)puVar9)(0x18021e000);
          (*extraout_x11_05)();
          uVar14 = uVar14 + 2;
        } while (psVar2[uVar14] != -1);
      }
    }
    FUN_18021da90(uVar10);
  }
  *(undefined1 *)(param_1 + 0xd10) = 1;
  return local_60;
}

