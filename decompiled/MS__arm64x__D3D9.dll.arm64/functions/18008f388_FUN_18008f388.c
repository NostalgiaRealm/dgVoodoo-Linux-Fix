/*
 * FUN_18008f388 at 18008f388
 * undefined FUN_18008f388(void)
 * Address ranges: 18008f388-18008f5bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18008f388(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,longlong param_6,longlong param_7,longlong *param_8)

{
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  
  plVar5 = (longlong *)0x0;
  if (param_7 != 0) {
    plVar5 = (longlong *)(param_7 + -0x100);
  }
  if (*(int *)(param_6 + 8) == 0) {
    plVar7 = (longlong *)0x0;
    if (param_6 != 0) {
      plVar7 = (longlong *)(param_6 + -0x100);
    }
  }
  else if (param_6 == 0) {
    plVar7 = (longlong *)0x0;
  }
  else {
    plVar7 = (longlong *)(param_6 + -0x100);
  }
  cVar3 = (**(code **)(*plVar5 + 0xa8))(plVar5);
  if ((cVar3 != '\0') && (cVar3 = (**(code **)(*plVar7 + 0xa8))(plVar7), cVar3 != '\0')) {
    fVar9 = (float)(**(code **)(*plVar5 + 0x58))(plVar5);
    fVar10 = (float)(**(code **)(*plVar7 + 0x58))(plVar7);
    if (fVar9 <= fVar10) {
      fVar9 = (float)(**(code **)(*plVar5 + 0x60))(plVar5);
      fVar10 = (float)(**(code **)(*plVar7 + 0x60))(plVar7);
      if (fVar9 <= fVar10) goto LAB_18008f48c;
    }
    FUN_18009a388(plVar7);
  }
LAB_18008f48c:
  lVar16 = param_8[1];
  lVar15 = *param_8;
  lVar13 = param_8[3];
  lVar11 = param_8[2];
  lVar14 = param_8[5];
  lVar12 = param_8[4];
  lVar8 = *(longlong *)(param_1 + 0x1cf68);
  puVar1 = (undefined4 *)(lVar8 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar8 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_1800fe070(puVar1,0x58);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar4 != (undefined8 *)0x0) {
      FUN_180001330(lVar8 + 0x1300);
      puVar4[1] = 0x58;
      puVar4[2] = param_1;
      *(undefined4 *)(puVar4 + 3) = param_2;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = param_3;
      *(undefined4 *)(puVar4 + 4) = param_4;
      *(undefined4 *)((longlong)puVar4 + 0x24) = param_5;
      puVar4[5] = param_6;
      puVar4[6] = param_7;
      puVar4[8] = lVar16;
      puVar4[7] = lVar15;
      puVar4[10] = lVar13;
      puVar4[9] = lVar11;
      puVar4[0xc] = lVar14;
      puVar4[0xb] = lVar12;
      puVar6 = (undefined8 *)((longlong)puVar4 + 0x6fU & 0xfffffffffffffff8);
      *puVar6 = 0;
      *puVar4 = FUN_18008f5c0;
      *(undefined8 **)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0x14fc) * 0x28 + 0x1390) = puVar6;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar8 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar8 + 0x1380));
        return 1;
      }
      goto LAB_18008f598;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar5 = *(longlong **)(lVar8 + 0x14e0);
  *plVar5 = param_1;
  *(undefined4 *)(plVar5 + 1) = param_2;
  *(undefined4 *)((longlong)plVar5 + 0xc) = param_3;
  *(undefined4 *)(plVar5 + 2) = param_4;
  *(undefined4 *)((longlong)plVar5 + 0x14) = param_5;
  plVar5[3] = param_6;
  plVar5[4] = param_7;
  plVar5[6] = lVar16;
  plVar5[5] = lVar15;
  plVar5[8] = lVar13;
  plVar5[7] = lVar11;
  plVar5[10] = lVar14;
  plVar5[9] = lVar12;
  FUN_18008f5c0();
LAB_18008f598:
  *puVar1 = 0;
  return 1;
}

