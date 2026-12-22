/*
 * FUN_18005ddd8 at 18005ddd8
 * undefined FUN_18005ddd8(void)
 * Address ranges: 18005ddd8-18005deaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005ddd8(longlong *param_1,uint param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  (**(code **)(*param_1 + 0x1d8))(param_1,0);
  uVar1 = param_3 - param_2 & 0x3fffffff;
  uVar4 = uVar1 << 1;
  puVar2 = (undefined8 *)((longlong)param_1 + (ulonglong)(param_2 << 2) * 4 + 0x5520);
  puVar3 = param_4;
  while (uVar1 != 0) {
    *puVar2 = *puVar3;
    uVar4 = uVar4 - 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    uVar1 = uVar4;
  }
  if (8 < param_2) {
    param_2 = 8;
  }
  if (8 < param_3) {
    param_3 = 8;
  }
  if (param_2 < param_3) {
    auVar7 = NEON_fmov(0x3f800000,4);
    auVar6 = NEON_fmov(0xbf800000,4);
    uVar4 = param_2;
    do {
      uVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      auVar5 = NEON_fmin(*(undefined1 (*) [16])
                          ((ulonglong)(uVar1 + param_2 * -4) * 4 + (longlong)param_4),auVar7,4);
      auVar5 = NEON_fmax(auVar5,auVar6,4);
      puVar2 = (undefined8 *)((longlong)param_1 + (ulonglong)uVar1 * 4 + 0x54a0);
      puVar2[1] = auVar5._8_8_;
      *puVar2 = auVar5._0_8_;
    } while (uVar4 < param_3);
  }
  *(undefined1 *)((longlong)param_1 + 0xf6b6) = 1;
  return;
}

