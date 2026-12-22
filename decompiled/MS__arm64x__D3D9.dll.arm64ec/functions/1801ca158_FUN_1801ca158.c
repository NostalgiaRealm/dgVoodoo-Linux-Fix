/*
 * FUN_1801ca158 at 1801ca158
 * undefined FUN_1801ca158(void)
 * Address ranges: 1801ca158-1801ca2e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801ca158(longlong param_1,longlong param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  longlong lVar1;
  short *psVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  ulonglong uVar13;
  code *extraout_x11;
  
  uVar11 = FUN_18021da48();
  FUN_18021da90(0x3fc0);
  lVar1 = param_1 + (ulonglong)param_3 * 4;
  uVar6 = param_5 >> 1;
  puVar9 = (undefined8 *)(lVar1 + 0x6a10);
  puVar10 = param_4;
  for (uVar8 = uVar6; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar9 = *puVar10;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  if ((param_5 & 1) != 0) {
    *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
  }
  if (*(char *)(param_1 + 0x21) == '\0') {
    puVar9 = (undefined8 *)(lVar1 + 0xc420);
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *param_4;
      puVar9 = puVar9 + 1;
      param_4 = param_4 + 1;
    }
    if ((param_5 & 1) != 0) {
      *(undefined4 *)puVar9 = *(undefined4 *)param_4;
    }
    uVar6 = param_3 + param_5;
    if (param_2 != 0) {
      psVar2 = (short *)(param_2 + 0x200);
      uVar13 = 0;
      if (*psVar2 != -1) {
        do {
          uVar4 = psVar2[uVar13];
          if (uVar6 < uVar4) break;
          uVar5 = psVar2[(int)uVar13 + 1];
          if (param_3 <= uVar5) {
            uVar8 = param_3;
            if (param_3 <= uVar4) {
              uVar8 = (uint)uVar4;
            }
            uVar3 = (uint)uVar5;
            if (uVar6 <= uVar5) {
              uVar3 = uVar6;
            }
            puVar9 = (undefined8 *)(param_1 + 0xc420 + (ulonglong)uVar8 * 4);
            puVar10 = (undefined8 *)(*(longlong *)(param_2 + 0x10) + (ulonglong)uVar8 * 4 + 0x2b0);
            for (uVar7 = uVar3 - uVar8 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar9 = *puVar10;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            if ((uVar3 - uVar8 & 1) != 0) {
              *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
            }
          }
          uVar13 = (ulonglong)((int)uVar13 + 2);
        } while (psVar2[uVar13] != -1);
      }
    }
  }
  uVar12 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                     (0x18021e000,*(undefined8 *)(param_1 + 0x28),extraout_x1,param_3 + param_5);
  (*extraout_x11)(uVar12,(ulonglong)param_3);
  FUN_18021da90(uVar11);
  return;
}

