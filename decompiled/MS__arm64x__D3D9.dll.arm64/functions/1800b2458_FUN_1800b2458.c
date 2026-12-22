/*
 * FUN_1800b2458 at 1800b2458
 * undefined FUN_1800b2458(void)
 * Address ranges: 1800b2458-1800b284f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800b2458(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 uVar12;
  
  uVar12 = 1;
  if (param_2 != 0) {
    FUN_180001330(param_2 + 0xc);
  }
  if (*(longlong *)(param_1 + 0xc488) != 0) {
    lVar9 = FUN_1800be808(param_1 + 0x6910);
    if ((lVar9 != 0) && (*(char *)(param_1 + 0x21) == '\0')) {
      psVar2 = (short *)(lVar9 + 0x18);
      if (*psVar2 != -1) {
        uVar10 = 0;
        do {
          lVar1 = param_1 + (ulonglong)(ushort)psVar2[uVar10] * 0x10;
          uVar5 = (uint)(ushort)psVar2[(int)uVar10 + 1] - (uint)(ushort)psVar2[uVar10] & 0x3fffffff;
          uVar11 = uVar5 << 1;
          puVar7 = (undefined8 *)(lVar1 + 0x53e0);
          puVar8 = (undefined8 *)(lVar1 + 0xb520);
          while (uVar5 != 0) {
            *puVar8 = *puVar7;
            uVar11 = uVar11 - 1;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
            uVar5 = uVar11;
          }
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))();
          uVar10 = (ulonglong)((int)uVar10 + 2);
        } while (psVar2[uVar10] != -1);
      }
      psVar2 = (short *)(lVar9 + 0x1dc);
      if (*psVar2 != -1) {
        uVar10 = 0;
        do {
          lVar1 = param_1 + (ulonglong)(ushort)psVar2[uVar10] * 0x10;
          uVar5 = (uint)(ushort)psVar2[(int)uVar10 + 1] - (uint)(ushort)psVar2[uVar10] & 0x3fffffff;
          uVar11 = uVar5 << 1;
          puVar7 = (undefined8 *)(lVar1 + 0x6a50);
          puVar8 = (undefined8 *)(lVar1 + 0xc320);
          while (uVar5 != 0) {
            *puVar8 = *puVar7;
            uVar11 = uVar11 - 1;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
            uVar5 = uVar11;
          }
          (**(code **)(**(longlong **)(param_1 + 0x28) + 400))();
          uVar10 = (ulonglong)((int)uVar10 + 2);
        } while (psVar2[uVar10] != -1);
      }
      psVar2 = (short *)(lVar9 + 0x200);
      if (*psVar2 != -1) {
        uVar11 = 0;
        do {
          uVar6 = (uint)(ushort)psVar2[uVar11 + 1] - (uint)(ushort)psVar2[uVar11];
          lVar9 = param_1 + (ulonglong)(ushort)psVar2[uVar11] * 4;
          puVar7 = (undefined8 *)(lVar9 + 0x6a10);
          puVar8 = (undefined8 *)(lVar9 + 0xc420);
          for (uVar5 = uVar6 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          if ((uVar6 & 1) != 0) {
            *(undefined4 *)puVar8 = *(undefined4 *)puVar7;
          }
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x198))();
          uVar11 = uVar11 + 2;
        } while (psVar2[uVar11] != -1);
      }
    }
    FUN_1800bfd60(*(undefined8 *)(param_1 + 0xc488));
  }
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0xc488) = 0;
    *(undefined8 *)(param_1 + 0x67e8) = 0;
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))(*(longlong **)(param_1 + 0x28),0);
  }
  else if (param_3 == 0) {
    uVar12 = 0;
  }
  else {
    *(longlong *)(param_1 + 0xc488) = param_2;
    *(undefined8 *)(param_1 + 0x67e8) = *(undefined8 *)(param_3 + 8);
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x120))
              (*(longlong **)(param_1 + 0x28),*(undefined8 *)(param_3 + 8));
    if (*(char *)(param_1 + 0x21) == '\0') {
      psVar2 = (short *)(param_3 + 0x18);
      if (*psVar2 != -1) {
        uVar11 = 0;
        do {
          uVar3 = psVar2[uVar11];
          uVar6 = (uint)(ushort)psVar2[uVar11 + 1] - (uint)uVar3 & 0x3fffffff;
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
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))();
          uVar11 = uVar11 + 2;
        } while (psVar2[uVar11] != -1);
      }
      psVar2 = (short *)(param_3 + 0x1dc);
      if (*psVar2 != -1) {
        uVar11 = 0;
        do {
          uVar3 = psVar2[uVar11];
          uVar6 = (uint)(ushort)psVar2[uVar11 + 1] - (uint)uVar3 & 0x3fffffff;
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
          (**(code **)(**(longlong **)(param_1 + 0x28) + 400))();
          uVar11 = uVar11 + 2;
        } while (psVar2[uVar11] != -1);
      }
      psVar2 = (short *)(param_3 + 0x200);
      if (*psVar2 != -1) {
        uVar11 = 0;
        do {
          uVar3 = psVar2[uVar11];
          uVar4 = psVar2[uVar11 + 1];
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
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x198))();
          uVar11 = uVar11 + 2;
        } while (psVar2[uVar11] != -1);
      }
    }
  }
  *(undefined1 *)(param_1 + 0xd10) = 1;
  return uVar12;
}

