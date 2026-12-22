/*
 * FUN_1800b2a38 at 1800b2a38
 * undefined FUN_1800b2a38(void)
 * Address ranges: 1800b2a38-1800b2b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b2a38(longlong param_1,longlong param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  longlong lVar1;
  short *psVar2;
  undefined8 *puVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  
  lVar1 = param_1 + (ulonglong)(param_3 << 2) * 4;
  puVar3 = (undefined8 *)(lVar1 + 0x69d0);
  uVar8 = param_5 & 0x3fffffff;
  uVar7 = uVar8 << 1;
  puVar12 = puVar3;
  uVar6 = uVar7;
  puVar9 = param_4;
  uVar11 = uVar8;
  while (uVar11 != 0) {
    *puVar12 = *puVar9;
    uVar6 = uVar6 - 1;
    puVar12 = puVar12 + 1;
    puVar9 = puVar9 + 1;
    uVar11 = uVar6;
  }
  puVar12 = (undefined8 *)(lVar1 + 0xb230);
  puVar9 = puVar12;
  while (uVar8 != 0) {
    *puVar9 = *param_4;
    uVar7 = uVar7 - 1;
    puVar9 = puVar9 + 1;
    param_4 = param_4 + 1;
    uVar8 = uVar7;
  }
  param_5 = param_3 + param_5;
  if (param_2 != 0) {
    psVar2 = (short *)(param_2 + 0x81c);
    uVar13 = 0;
    if (*psVar2 != -1) {
      do {
        uVar4 = psVar2[uVar13];
        if (param_5 < uVar4) break;
        uVar5 = psVar2[(int)uVar13 + 1];
        if (param_3 <= uVar5) {
          uVar6 = param_3;
          if (param_3 <= uVar4) {
            uVar6 = (uint)uVar4;
          }
          uVar7 = (uint)uVar5;
          if (param_5 <= uVar5) {
            uVar7 = param_5;
          }
          uVar8 = uVar7 - uVar6 & 0x3fffffff;
          uVar7 = uVar8 << 1;
          puVar9 = (undefined8 *)
                   (*(longlong *)(param_2 + 0x10) + (ulonglong)(uVar6 << 2) * 4 + 0x490c);
          puVar10 = (undefined8 *)(param_1 + 0xb230 + (ulonglong)(uVar6 << 2) * 4);
          while (uVar8 != 0) {
            *puVar10 = *puVar9;
            uVar7 = uVar7 - 1;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
            uVar8 = uVar7;
          }
        }
        uVar13 = (ulonglong)((int)uVar13 + 2);
      } while (psVar2[uVar13] != -1);
    }
  }
  if (*(char *)(param_1 + 0x21) != '\0') {
    puVar12 = puVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800b2b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x180))
            (*(longlong **)(param_1 + 0x28),param_3,param_5,puVar12);
  return;
}

