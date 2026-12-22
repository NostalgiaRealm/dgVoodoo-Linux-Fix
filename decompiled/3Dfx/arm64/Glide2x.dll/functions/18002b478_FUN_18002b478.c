/*
 * FUN_18002b478 at 18002b478
 * undefined __cdecl FUN_18002b478(longlong param_1, longlong * param_2, undefined8 * param_3)
 * Address ranges: 18002b478-18002b6bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b478(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 uVar20;
  longlong lVar21;
  
  FUN_180028000(param_1 + 0x34e8);
  uVar6 = param_3[6];
  uVar20 = param_3[1];
  uVar18 = *param_3;
  uVar14 = param_3[3];
  uVar10 = param_3[2];
  lVar9 = *(longlong *)(param_1 + 0x31c0);
  uVar2 = *(undefined4 *)(param_3 + 7);
  uVar15 = param_3[5];
  uVar11 = param_3[4];
  lVar7 = param_2[6];
  lVar21 = param_2[1];
  lVar19 = *param_2;
  lVar16 = param_2[3];
  lVar12 = param_2[2];
  lVar3 = param_2[7];
  lVar17 = param_2[5];
  lVar13 = param_2[4];
  puVar1 = (uint *)(lVar9 + 0x12c0);
  FUN_180040e20(puVar1);
  if (*(char *)(lVar9 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_180040ce0((longlong)puVar1,0x80);
    if (puVar4 != (undefined8 *)0x0) {
      FUN_180060970((uint *)(lVar9 + 0x1300));
      puVar4[1] = 0x80;
      puVar4[2] = param_1;
      puVar4[4] = lVar21;
      puVar4[3] = lVar19;
      puVar4[6] = lVar16;
      puVar4[5] = lVar12;
      puVar4[8] = lVar17;
      puVar4[7] = lVar13;
      puVar4[9] = lVar7;
      *(int *)(puVar4 + 10) = (int)lVar3;
      *(undefined8 *)((longlong)puVar4 + 0x5c) = uVar20;
      *(undefined8 *)((longlong)puVar4 + 0x54) = uVar18;
      *(undefined8 *)((longlong)puVar4 + 0x6c) = uVar14;
      *(undefined8 *)((longlong)puVar4 + 100) = uVar10;
      *(undefined8 *)((longlong)puVar4 + 0x7c) = uVar15;
      *(undefined8 *)((longlong)puVar4 + 0x74) = uVar11;
      *(undefined8 *)((longlong)puVar4 + 0x84) = uVar6;
      *(undefined4 *)((longlong)puVar4 + 0x8c) = uVar2;
      puVar8 = (undefined8 *)((longlong)puVar4 + 0x97U & 0xfffffffffffffff8);
      *puVar8 = 0;
      *puVar4 = FUN_18002b6c0;
      *(undefined8 **)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x14fc) * 0x28 + 0x1390) = puVar8;
      if (*(char *)(lVar9 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar9 + 0x1380));
        return;
      }
      goto LAB_18002b6a8;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180040e20(puVar1);
  }
  plVar5 = *(longlong **)(lVar9 + 0x14e0);
  *plVar5 = param_1;
  plVar5[2] = lVar21;
  plVar5[1] = lVar19;
  plVar5[4] = lVar16;
  plVar5[3] = lVar12;
  plVar5[6] = lVar17;
  plVar5[5] = lVar13;
  plVar5[7] = lVar7;
  *(int *)(plVar5 + 8) = (int)lVar3;
  *(undefined8 *)((longlong)plVar5 + 0x4c) = uVar20;
  *(undefined8 *)((longlong)plVar5 + 0x44) = uVar18;
  *(undefined8 *)((longlong)plVar5 + 0x5c) = uVar14;
  *(undefined8 *)((longlong)plVar5 + 0x54) = uVar10;
  *(undefined8 *)((longlong)plVar5 + 0x6c) = uVar15;
  *(undefined8 *)((longlong)plVar5 + 100) = uVar11;
  *(undefined8 *)((longlong)plVar5 + 0x74) = uVar6;
  *(undefined4 *)((longlong)plVar5 + 0x7c) = uVar2;
  FUN_18002b6c0(plVar5);
LAB_18002b6a8:
  *puVar1 = 0;
  return;
}

