/*
 * FUN_1801c9fb8 at 1801c9fb8
 * undefined FUN_1801c9fb8(void)
 * Address ranges: 1801c9fb8-1801ca153
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801c9fb8(longlong param_1,longlong param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 extraout_x1;
  ulonglong uVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *pcVar14;
  
  lVar1 = param_1 + (ulonglong)(param_3 << 2) * 4;
  uVar7 = param_5 & 0x3fffffff;
  uVar6 = uVar7 << 1;
  puVar8 = (undefined8 *)(lVar1 + 0x6a50);
  uVar5 = uVar6;
  puVar9 = param_4;
  uVar10 = uVar7;
  while (uVar10 != 0) {
    *puVar8 = *puVar9;
    uVar5 = uVar5 - 1;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
    uVar10 = uVar5;
  }
  uVar11 = FUN_18021da48();
  FUN_18021da90(0x3fc0);
  if (*(char *)(param_1 + 0x21) == '\0') {
    puVar8 = (undefined8 *)(lVar1 + 0xc320);
    while (uVar7 != 0) {
      *puVar8 = *param_4;
      uVar6 = uVar6 - 1;
      puVar8 = puVar8 + 1;
      param_4 = param_4 + 1;
      uVar7 = uVar6;
    }
    param_5 = param_3 + param_5;
    if (param_2 != 0) {
      psVar2 = (short *)(param_2 + 0x1dc);
      uVar13 = 0;
      if (*psVar2 != -1) {
        do {
          uVar3 = psVar2[uVar13];
          if (param_5 < uVar3) break;
          uVar4 = psVar2[(int)uVar13 + 1];
          if (param_3 <= uVar4) {
            uVar5 = param_3;
            if (param_3 <= uVar3) {
              uVar5 = (uint)uVar3;
            }
            uVar6 = (uint)uVar4;
            if (param_5 <= uVar4) {
              uVar6 = param_5;
            }
            uVar7 = uVar6 - uVar5 & 0x3fffffff;
            uVar6 = uVar7 << 1;
            puVar8 = (undefined8 *)(param_1 + 0xc320 + (ulonglong)(uVar5 << 2) * 4);
            puVar9 = (undefined8 *)
                     (*(longlong *)(param_2 + 0x10) + (ulonglong)(uVar5 << 2) * 4 + 0x1a0);
            while (uVar7 != 0) {
              *puVar8 = *puVar9;
              uVar6 = uVar6 - 1;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
              uVar7 = uVar6;
            }
          }
          uVar13 = (ulonglong)((int)uVar13 + 2);
        } while (psVar2[uVar13] != -1);
      }
    }
    uVar12 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    pcVar14 = extraout_x11;
  }
  else {
    uVar12 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                       (0x18021e000,*(undefined8 *)(param_1 + 0x28),extraout_x1,param_3 + param_5);
    pcVar14 = extraout_x11_00;
  }
  (*pcVar14)(uVar12,param_3);
  FUN_18021da90(uVar11);
  return;
}

