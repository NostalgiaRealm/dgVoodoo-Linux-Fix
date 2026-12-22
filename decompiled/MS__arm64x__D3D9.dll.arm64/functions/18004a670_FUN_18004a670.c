/*
 * FUN_18004a670 at 18004a670
 * undefined FUN_18004a670(void)
 * Address ranges: 18004a670-18004a77b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a670(longlong param_1,longlong *param_2)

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
  
  lVar9 = param_2[1];
  lVar8 = *param_2;
  lVar7 = param_2[2];
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x20);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar3[1] = 0x20;
      puVar3[2] = param_1;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x37U & 0xfffffffffffffff8);
      puVar3[4] = lVar9;
      puVar3[3] = lVar8;
      puVar3[5] = lVar7;
      *puVar5 = 0;
      *puVar3 = FUN_18004a780;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18004a764;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  plVar4[2] = lVar9;
  plVar4[1] = lVar8;
  plVar4[3] = lVar7;
  FUN_18004a780();
LAB_18004a764:
  *puVar1 = 0;
  return;
}

