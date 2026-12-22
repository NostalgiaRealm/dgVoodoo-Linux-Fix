/*
 * FUN_1800b59d0 at 1800b59d0
 * undefined __fastcall FUN_1800b59d0(longlong param_1, longlong param_2, uint param_3, undefined4 * param_4, uint param_5)
 * Address ranges: 1800b59d0-1800b5aec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b59d0(longlong param_1,longlong param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  uint uVar11;
  ulonglong uVar12;
  
  uVar4 = MXCSR;
  uVar12 = (ulonglong)param_3;
  MXCSR = 0x3fc0;
  puVar8 = param_4;
  puVar10 = (undefined4 *)(param_1 + ((ulonglong)param_3 + 0x1a64) * 4);
  for (uVar6 = (ulonglong)param_5; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar10 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  }
  uVar11 = param_3 + param_5;
  puVar8 = (undefined4 *)(param_1 + ((ulonglong)param_3 + 0x2ccc) * 4);
  for (uVar6 = (ulonglong)param_5; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar8 = *param_4;
    param_4 = param_4 + 1;
    puVar8 = puVar8 + 1;
  }
  if (param_2 != 0) {
    for (uVar6 = 0; *(short *)(param_2 + 0x840 + uVar6 * 2) != -1;
        uVar6 = (ulonglong)((int)uVar6 + 2)) {
      uVar1 = *(ushort *)(param_2 + 0x840 + uVar6 * 2);
      uVar2 = *(ushort *)(param_2 + 0x840 + (ulonglong)((int)uVar6 + 1) * 2);
      if (uVar11 < uVar1) break;
      if (param_3 <= uVar2) {
        uVar9 = (ulonglong)(uint)uVar1;
        if (uVar1 < param_3) {
          uVar9 = uVar12;
        }
        uVar3 = uVar11;
        if (uVar2 < uVar11) {
          uVar3 = (uint)uVar2;
        }
        puVar8 = (undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x4a1c + uVar9 * 4);
        puVar10 = (undefined4 *)(param_1 + ((ulonglong)(uint)((int)uVar9 * 4) + 0x2ccc) * 4);
        for (uVar7 = (ulonglong)(uVar3 - (int)uVar9); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
      }
    }
  }
  lVar5 = uVar12 + 0x2ccc;
  if (*(char *)(param_1 + 0x21) != '\0') {
    lVar5 = uVar12 + 0x1a64;
  }
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x188))
            (*(longlong **)(param_1 + 0x28),uVar12,param_3 + param_5,param_1 + lVar5 * 4);
  MXCSR = uVar4;
  return;
}

