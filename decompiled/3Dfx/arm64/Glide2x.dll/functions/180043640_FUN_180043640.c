/*
 * FUN_180043640 at 180043640
 * undefined __cdecl FUN_180043640(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 180043640-1800437d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180043640(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  SIZE_T SVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar8 = (ulonglong)param_2;
  if (*(int *)((longlong)param_1 + 0xc) == (int)param_1[1]) {
    uVar9 = CONCAT44(0,(int)param_1[1] << 1);
    SVar10 = uVar9 * 0x48;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar9;
    if (SUB168(auVar5 * ZEXT816(0x48),8) != 0) {
      SVar10 = 0xffffffffffffffff;
    }
    lVar6 = thunk_FUN_18005fc60(SVar10);
    if (lVar6 != 0) {
      uVar9 = 0;
      if ((int)param_1[1] != 0) {
        do {
          uVar1 = (int)uVar9 + 1;
          puVar3 = (undefined8 *)(*param_1 + uVar9 * 0x48);
          puVar4 = (undefined8 *)(lVar6 + uVar9 * 0x48);
          uVar14 = *puVar3;
          uVar13 = puVar3[3];
          uVar12 = puVar3[2];
          puVar4[1] = puVar3[1];
          *puVar4 = uVar14;
          puVar4[3] = uVar13;
          puVar4[2] = uVar12;
          uVar14 = puVar3[4];
          uVar13 = puVar3[7];
          uVar12 = puVar3[6];
          puVar4[5] = puVar3[5];
          puVar4[4] = uVar14;
          puVar4[7] = uVar13;
          puVar4[6] = uVar12;
          puVar4[8] = puVar3[8];
          uVar9 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + 1));
      }
      thunk_FUN_18005fca0((LPVOID)*param_1);
      *param_1 = lVar6;
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    }
  }
  uVar9 = (ulonglong)*(uint *)((longlong)param_1 + 0xc);
  while (param_2 < (uint)uVar9) {
    uVar11 = (ulonglong)((uint)uVar9 - 1);
    puVar3 = (undefined8 *)(*param_1 + uVar9 * 0x48);
    puVar4 = (undefined8 *)(*param_1 + uVar11 * 0x48);
    uVar14 = *puVar4;
    uVar13 = puVar4[3];
    uVar12 = puVar4[2];
    puVar3[1] = puVar4[1];
    *puVar3 = uVar14;
    puVar3[3] = uVar13;
    puVar3[2] = uVar12;
    uVar14 = puVar4[4];
    uVar13 = puVar4[7];
    uVar12 = puVar4[6];
    puVar3[5] = puVar4[5];
    puVar3[4] = uVar14;
    puVar3[7] = uVar13;
    puVar3[6] = uVar12;
    puVar3[8] = puVar4[8];
    uVar9 = uVar11;
  }
  *(undefined8 *)(*param_1 + uVar8 * 0x48) = param_3;
  uVar14 = *param_4;
  uVar13 = param_4[3];
  uVar12 = param_4[2];
  lVar6 = *param_1 + uVar8 * 0x48;
  *(undefined8 *)(lVar6 + 0x10) = param_4[1];
  *(undefined8 *)(lVar6 + 8) = uVar14;
  *(undefined8 *)(lVar6 + 0x20) = uVar13;
  *(undefined8 *)(lVar6 + 0x18) = uVar12;
  uVar12 = param_4[4];
  *(undefined8 *)(lVar6 + 0x30) = param_4[5];
  *(undefined8 *)(lVar6 + 0x28) = uVar12;
  *(undefined4 *)(lVar6 + 0x38) = *(undefined4 *)(param_4 + 6);
  puVar7 = (undefined1 *)FUN_18005fc60(0x2d0);
  if (puVar7 != (undefined1 *)0x0) {
    FUN_180060838(puVar7,0,0x2d0);
    lVar6 = 0;
    do {
      lVar2 = lVar6 + 1;
      *(undefined4 *)(puVar7 + lVar6 * 0x24 + 0x1c) = 0xffffffff;
      lVar6 = lVar2;
    } while (lVar2 != 0x14);
  }
  *(undefined1 **)(*param_1 + uVar8 * 0x48 + 0x40) = puVar7;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  return;
}

