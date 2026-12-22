/*
 * FUN_18004b5b0 at 18004b5b0
 * undefined FUN_18004b5b0(void)
 * Address ranges: 18004b5b0-18004b72f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b5b0(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  
  lVar2 = param_2[8];
  lVar14 = param_2[1];
  lVar12 = *param_2;
  lVar10 = param_2[3];
  lVar8 = param_2[2];
  lVar15 = param_2[5];
  lVar13 = param_2[4];
  lVar11 = param_2[7];
  lVar9 = param_2[6];
  lVar7 = *(longlong *)(param_1 + 0xf6e0);
  puVar1 = (undefined4 *)(lVar7 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_1800fe070(puVar1,0x50);
    pcVar3 = __imp_KERNEL32_dll_Sleep;
    if (puVar4 != (undefined8 *)0x0) {
      FUN_180001330(lVar7 + 0x1300);
      puVar4[1] = 0x50;
      puVar4[2] = param_1;
      puVar4[4] = lVar14;
      puVar4[3] = lVar12;
      puVar4[6] = lVar10;
      puVar4[5] = lVar8;
      puVar4[8] = lVar15;
      puVar4[7] = lVar13;
      puVar4[10] = lVar11;
      puVar4[9] = lVar9;
      *(int *)(puVar4 + 0xb) = (int)lVar2;
      puVar6 = (undefined8 *)((longlong)puVar4 + 99U & 0xfffffffffffffff8);
      *puVar6 = 0;
      *puVar4 = FUN_18004b730;
      *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) = puVar6;
      pcVar3 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar3)(*(undefined8 *)(lVar7 + 0x1380));
        return;
      }
      goto LAB_18004b718;
    }
    *puVar1 = 0;
    (*pcVar3)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar5 = *(longlong **)(lVar7 + 0x14e0);
  *plVar5 = param_1;
  plVar5[2] = lVar14;
  plVar5[1] = lVar12;
  plVar5[4] = lVar10;
  plVar5[3] = lVar8;
  plVar5[6] = lVar15;
  plVar5[5] = lVar13;
  plVar5[8] = lVar11;
  plVar5[7] = lVar9;
  *(int *)(plVar5 + 9) = (int)lVar2;
  FUN_18004b730();
LAB_18004b718:
  *puVar1 = 0;
  return;
}

