/*
 * FUN_18005c490 at 18005c490
 * undefined __cdecl FUN_18005c490(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4, undefined8 * param_5)
 * Address ranges: 18005c490-18005c5f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005c490(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar7 = (ulonglong)param_2;
  iVar5 = *(int *)((longlong)param_1 + 0x14);
  if (iVar5 == (int)param_1[2]) {
    uVar4 = 0x10;
    if (iVar5 != 0) {
      uVar4 = iVar5 << 1;
    }
    lVar6 = thunk_FUN_1800631e0((ulonglong)uVar4 * 0x48);
    if (lVar6 != 0) {
      uVar8 = 0;
      if ((int)param_1[2] != 0) {
        do {
          uVar1 = (int)uVar8 + 1;
          puVar2 = (undefined8 *)(param_1[1] + uVar8 * 0x48);
          puVar3 = (undefined8 *)(lVar6 + uVar8 * 0x48);
          uVar12 = *puVar2;
          uVar11 = puVar2[3];
          uVar10 = puVar2[2];
          puVar3[1] = puVar2[1];
          *puVar3 = uVar12;
          puVar3[3] = uVar11;
          puVar3[2] = uVar10;
          uVar12 = puVar2[4];
          uVar11 = puVar2[7];
          uVar10 = puVar2[6];
          puVar3[5] = puVar2[5];
          puVar3[4] = uVar12;
          puVar3[7] = uVar11;
          puVar3[6] = uVar10;
          puVar3[8] = puVar2[8];
          uVar8 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + 2));
      }
      thunk_FUN_180063220((LPVOID)*param_1);
      *param_1 = lVar6;
      param_1[1] = lVar6;
      *(uint *)((longlong)param_1 + 0x14) = uVar4;
    }
  }
  uVar8 = (ulonglong)*(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != *(uint *)(param_1 + 2)) {
    while (param_2 < (uint)uVar8) {
      uVar9 = (ulonglong)((uint)uVar8 - 1);
      puVar2 = (undefined8 *)(param_1[1] + uVar8 * 0x48);
      puVar3 = (undefined8 *)(param_1[1] + uVar9 * 0x48);
      uVar12 = *puVar3;
      uVar11 = puVar3[3];
      uVar10 = puVar3[2];
      puVar2[1] = puVar3[1];
      *puVar2 = uVar12;
      puVar2[3] = uVar11;
      puVar2[2] = uVar10;
      uVar12 = puVar3[4];
      uVar11 = puVar3[7];
      uVar10 = puVar3[6];
      puVar2[5] = puVar3[5];
      puVar2[4] = uVar12;
      puVar2[7] = uVar11;
      puVar2[6] = uVar10;
      puVar2[8] = puVar3[8];
      uVar8 = uVar9;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    *(undefined8 *)(param_1[1] + uVar7 * 0x48 + 8) = *param_4;
    uVar12 = *param_5;
    uVar11 = param_5[3];
    uVar10 = param_5[2];
    lVar6 = param_1[1] + uVar7 * 0x48;
    *(undefined8 *)(lVar6 + 0x18) = param_5[1];
    *(undefined8 *)(lVar6 + 0x10) = uVar12;
    *(undefined8 *)(lVar6 + 0x28) = uVar11;
    *(undefined8 *)(lVar6 + 0x20) = uVar10;
    uVar10 = param_5[4];
    *(undefined8 *)(lVar6 + 0x38) = param_5[5];
    *(undefined8 *)(lVar6 + 0x30) = uVar10;
    *(undefined8 *)(lVar6 + 0x40) = param_5[6];
    *(undefined8 *)(param_1[1] + uVar7 * 0x48) = param_3;
  }
  return;
}

