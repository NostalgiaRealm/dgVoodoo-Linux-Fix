/*
 * FUN_18004b0c0 at 18004b0c0
 * undefined FUN_18004b0c0(void)
 * Address ranges: 18004b0c0-18004b1eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b0c0(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar13 = param_3[1];
  uVar11 = *param_3;
  uVar9 = param_3[3];
  uVar7 = param_3[2];
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  uVar14 = param_3[5];
  uVar12 = param_3[4];
  uVar10 = param_3[7];
  uVar8 = param_3[6];
  puVar1 = (undefined4 *)(lVar6 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x50);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar6 + 0x1300);
      puVar3[1] = 0x50;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(undefined8 *)((longlong)puVar3 + 0x24) = uVar13;
      *(undefined8 *)((longlong)puVar3 + 0x1c) = uVar11;
      *(undefined8 *)((longlong)puVar3 + 0x34) = uVar9;
      *(undefined8 *)((longlong)puVar3 + 0x2c) = uVar7;
      *(undefined8 *)((longlong)puVar3 + 0x44) = uVar14;
      *(undefined8 *)((longlong)puVar3 + 0x3c) = uVar12;
      *(undefined8 *)((longlong)puVar3 + 0x54) = uVar10;
      *(undefined8 *)((longlong)puVar3 + 0x4c) = uVar8;
      puVar5 = (undefined8 *)((longlong)puVar3 + 99U & 0xfffffffffffffff8);
      *puVar5 = 0;
      *puVar3 = FUN_18004b1f0;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      pcVar2 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar2)(*(undefined8 *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18004b1d4;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar4 = *(longlong **)(lVar6 + 0x14e0);
  *plVar4 = param_1;
  *(undefined4 *)(plVar4 + 1) = param_2;
  *(undefined8 *)((longlong)plVar4 + 0x14) = uVar13;
  *(undefined8 *)((longlong)plVar4 + 0xc) = uVar11;
  *(undefined8 *)((longlong)plVar4 + 0x24) = uVar9;
  *(undefined8 *)((longlong)plVar4 + 0x1c) = uVar7;
  *(undefined8 *)((longlong)plVar4 + 0x34) = uVar14;
  *(undefined8 *)((longlong)plVar4 + 0x2c) = uVar12;
  *(undefined8 *)((longlong)plVar4 + 0x44) = uVar10;
  *(undefined8 *)((longlong)plVar4 + 0x3c) = uVar8;
  FUN_18004b1f0();
LAB_18004b1d4:
  *puVar1 = 0;
  return;
}

