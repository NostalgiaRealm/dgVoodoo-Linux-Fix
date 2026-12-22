/*
 * FUN_18004b460 at 18004b460
 * undefined FUN_18004b460(void)
 * Address ranges: 18004b460-18004b57b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b460(longlong param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar9 = param_3[2];
  uVar10 = param_3[3];
  uVar7 = *param_3;
  uVar8 = param_3[1];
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
      *(undefined4 *)(puVar3 + 3) = param_2;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x33U & 0xfffffffffffffff8);
      *(undefined4 *)((longlong)puVar3 + 0x1c) = uVar7;
      *(undefined4 *)(puVar3 + 4) = uVar8;
      *(undefined4 *)((longlong)puVar3 + 0x24) = uVar9;
      *(undefined4 *)(puVar3 + 5) = uVar10;
      *puVar5 = 0;
      *puVar3 = FUN_18004b580;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18004b55c;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined4 *)((longlong)plVar4 + 0xc) = uVar7;
  *(undefined4 *)(plVar4 + 2) = uVar8;
  *(undefined4 *)((longlong)plVar4 + 0x14) = uVar9;
  *(undefined4 *)(plVar4 + 3) = uVar10;
  FUN_18004b580();
LAB_18004b55c:
  *puVar1 = 0;
  return;
}

