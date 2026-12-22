/*
 * FUN_18004ab50 at 18004ab50
 * undefined FUN_18004ab50(void)
 * Address ranges: 18004ab50-18004ac97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ab50(longlong param_1,undefined4 param_2,undefined4 param_3,longlong *param_4,
                  longlong *param_5)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  
  lVar10 = param_5[1];
  lVar7 = *param_5;
  lVar11 = param_4[5];
  lVar8 = param_4[4];
  lVar15 = param_4[7];
  lVar13 = param_4[6];
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  lVar12 = param_4[1];
  lVar9 = *param_4;
  lVar16 = param_4[3];
  lVar14 = param_4[2];
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x60);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar3[1] = 0x60;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_3;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x77U & 0xfffffffffffffff8);
      puVar3[5] = lVar12;
      puVar3[4] = lVar9;
      puVar3[7] = lVar16;
      puVar3[6] = lVar14;
      puVar3[9] = lVar11;
      puVar3[8] = lVar8;
      puVar3[0xb] = lVar15;
      puVar3[10] = lVar13;
      puVar3[0xd] = lVar10;
      puVar3[0xc] = lVar7;
      *puVar5 = 0;
      *puVar3 = FUN_18004ac98;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18004ac7c;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_3;
  plVar4[3] = lVar12;
  plVar4[2] = lVar9;
  plVar4[5] = lVar16;
  plVar4[4] = lVar14;
  plVar4[7] = lVar11;
  plVar4[6] = lVar8;
  plVar4[9] = lVar15;
  plVar4[8] = lVar13;
  plVar4[0xb] = lVar10;
  plVar4[10] = lVar7;
  FUN_18004ac98();
LAB_18004ac7c:
  *puVar1 = 0;
  return;
}

