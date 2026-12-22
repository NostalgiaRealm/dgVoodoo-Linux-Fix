/*
 * FUN_180062e20 at 180062e20
 * undefined __fastcall FUN_180062e20(longlong * param_1, uint param_2, uint param_3, undefined4 * param_4)
 * Address ranges: 180062e20-180062ebe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180062e20(longlong *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auVar7 [16];
  
  (**(code **)(*param_1 + 0x1d8))(param_1,0);
  puVar5 = param_4;
  puVar6 = (undefined4 *)((longlong)param_1 + ((ulonglong)(param_2 * 4) + 0x1548) * 4);
  for (uVar2 = (ulonglong)((param_3 - param_2) * 4); uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  uVar3 = 8;
  if (param_2 < 9) {
    uVar3 = param_2;
  }
  uVar1 = uVar3;
  uVar4 = 8;
  if (param_3 < 9) {
    uVar4 = param_3;
  }
  while (uVar1 < uVar4) {
    auVar7 = minps(*(undefined1 (*) [16])(param_4 + (uVar1 * 4 + uVar3 * -4)),_DAT_180105fd0);
    auVar7 = maxps(auVar7,_DAT_1801060e0);
    *(undefined1 (*) [16])((longlong)param_1 + (ulonglong)(uVar1 * 4) * 4 + 0x54a0) = auVar7;
    uVar1 = uVar1 + 1;
  }
  *(undefined1 *)((longlong)param_1 + 0xf6b6) = 1;
  return;
}

