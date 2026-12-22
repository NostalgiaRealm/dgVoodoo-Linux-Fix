/*
 * FUN_18016c028 at 18016c028
 * undefined FUN_18016c028(void)
 * Address ranges: 18016c028-18016c113
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18016c028(longlong param_1,uint param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  code *extraout_x11;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar4 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar4,0);
  uVar1 = param_3 - param_2 & 0x3fffffff;
  uVar5 = uVar1 << 1;
  puVar2 = (undefined8 *)(param_1 + (ulonglong)(param_2 << 2) * 4 + 0x5520);
  puVar3 = param_4;
  while (uVar1 != 0) {
    *puVar2 = *puVar3;
    uVar5 = uVar5 - 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    uVar1 = uVar5;
  }
  if (8 < param_2) {
    param_2 = 8;
  }
  if (8 < param_3) {
    param_3 = 8;
  }
  if (param_2 < param_3) {
    auVar6 = NEON_fmov(0x3f800000,4);
    auVar7 = NEON_fmov(0xbf800000,4);
    uVar5 = param_2;
    do {
      uVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      auVar8 = NEON_fmin(*(undefined1 (*) [16])
                          ((ulonglong)(uVar1 + param_2 * -4) * 4 + (longlong)param_4),auVar6,4);
      auVar8 = NEON_fmax(auVar8,auVar7,4);
      puVar2 = (undefined8 *)((ulonglong)uVar1 * 4 + param_1 + 0x54a0);
      puVar2[1] = auVar8._8_8_;
      *puVar2 = auVar8._0_8_;
    } while (uVar5 < param_3);
  }
  *(undefined1 *)(param_1 + 0xf6b6) = 1;
  return;
}

