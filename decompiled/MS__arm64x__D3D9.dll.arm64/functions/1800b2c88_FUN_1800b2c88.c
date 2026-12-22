/*
 * FUN_1800b2c88 at 1800b2c88
 * undefined FUN_1800b2c88(void)
 * Address ranges: 1800b2c88-1800b2d97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b2c88(longlong param_1,longlong param_2,uint param_3,undefined8 *param_4,uint param_5)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  
  lVar1 = param_1 + (ulonglong)(param_3 << 2) * 4;
  uVar7 = param_5 & 0x3fffffff;
  uVar6 = uVar7 << 1;
  puVar9 = (undefined8 *)(lVar1 + 0x53e0);
  uVar5 = uVar6;
  puVar10 = param_4;
  uVar8 = uVar7;
  while (uVar8 != 0) {
    *puVar9 = *puVar10;
    uVar5 = uVar5 - 1;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
    uVar8 = uVar5;
  }
  if (*(char *)(param_1 + 0x21) == '\0') {
    puVar9 = (undefined8 *)(lVar1 + 0xb520);
    while (uVar7 != 0) {
      *puVar9 = *param_4;
      uVar6 = uVar6 - 1;
      puVar9 = puVar9 + 1;
      param_4 = param_4 + 1;
      uVar7 = uVar6;
    }
    uVar5 = param_3 + param_5;
    if (param_2 != 0) {
      psVar2 = (short *)(param_2 + 0x18);
      uVar11 = 0;
      if (*psVar2 != -1) {
        do {
          uVar3 = psVar2[uVar11];
          if (uVar5 < uVar3) break;
          uVar4 = psVar2[(int)uVar11 + 1];
          if (param_3 <= uVar4) {
            uVar6 = param_3;
            if (param_3 <= uVar3) {
              uVar6 = (uint)uVar3;
            }
            uVar7 = (uint)uVar4;
            if (uVar5 <= uVar4) {
              uVar7 = uVar5;
            }
            uVar8 = uVar7 - uVar6 & 0x3fffffff;
            uVar7 = uVar8 << 1;
            puVar9 = (undefined8 *)
                     (*(longlong *)(param_2 + 0x10) + (ulonglong)(uVar6 << 2) * 4 + 0x414);
            puVar10 = (undefined8 *)(param_1 + 0xb520 + (ulonglong)(uVar6 << 2) * 4);
            while (uVar8 != 0) {
              *puVar10 = *puVar9;
              uVar7 = uVar7 - 1;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
              uVar8 = uVar7;
            }
          }
          uVar11 = (ulonglong)((int)uVar11 + 2);
        } while (psVar2[uVar11] != -1);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001800b2d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))
            (*(longlong **)(param_1 + 0x28),param_3,param_3 + param_5);
  return;
}

