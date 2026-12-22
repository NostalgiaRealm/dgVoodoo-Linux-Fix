/*
 * FUN_18004b740 at 18004b740
 * undefined FUN_18004b740(void)
 * Address ranges: 18004b740-18004b8b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b740(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar6 = param_3[0xc];
  uVar18 = param_3[1];
  uVar15 = *param_3;
  uVar12 = param_3[3];
  uVar9 = param_3[2];
  uVar2 = *(undefined4 *)(param_3 + 0xd);
  uVar19 = param_3[5];
  uVar16 = param_3[4];
  uVar13 = param_3[7];
  uVar10 = param_3[6];
  uVar20 = param_3[9];
  uVar17 = param_3[8];
  uVar14 = param_3[0xb];
  uVar11 = param_3[10];
  lVar8 = *(longlong *)(param_1 + 0xf6e0);
  puVar1 = (undefined4 *)(lVar8 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar8 + 0x1500) != '\0') {
    puVar4 = (undefined8 *)FUN_1800fe070(puVar1,0x78);
    pcVar3 = __imp_KERNEL32_dll_Sleep;
    if (puVar4 != (undefined8 *)0x0) {
      FUN_180001330(lVar8 + 0x1300);
      puVar4[1] = 0x78;
      puVar4[2] = param_1;
      *(undefined4 *)(puVar4 + 3) = param_2;
      *(undefined8 *)((longlong)puVar4 + 0x24) = uVar18;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = uVar15;
      *(undefined8 *)((longlong)puVar4 + 0x34) = uVar12;
      *(undefined8 *)((longlong)puVar4 + 0x2c) = uVar9;
      *(undefined8 *)((longlong)puVar4 + 0x44) = uVar19;
      *(undefined8 *)((longlong)puVar4 + 0x3c) = uVar16;
      *(undefined8 *)((longlong)puVar4 + 0x54) = uVar13;
      *(undefined8 *)((longlong)puVar4 + 0x4c) = uVar10;
      *(undefined8 *)((longlong)puVar4 + 100) = uVar20;
      *(undefined8 *)((longlong)puVar4 + 0x5c) = uVar17;
      *(undefined8 *)((longlong)puVar4 + 0x74) = uVar14;
      *(undefined8 *)((longlong)puVar4 + 0x6c) = uVar11;
      *(undefined8 *)((longlong)puVar4 + 0x7c) = uVar6;
      *(undefined4 *)((longlong)puVar4 + 0x84) = uVar2;
      puVar7 = (undefined8 *)((longlong)puVar4 + 0x8fU & 0xfffffffffffffff8);
      *puVar7 = 0;
      *puVar4 = FUN_18004b8b8;
      *(undefined8 **)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0x14fc) * 0x28 + 0x1390) = puVar7;
      pcVar3 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar8 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar3)(*(undefined8 *)(lVar8 + 0x1380));
        return;
      }
      goto LAB_18004b89c;
    }
    *puVar1 = 0;
    (*pcVar3)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar5 = *(longlong **)(lVar8 + 0x14e0);
  *plVar5 = param_1;
  *(undefined4 *)(plVar5 + 1) = param_2;
  *(undefined8 *)((longlong)plVar5 + 0x14) = uVar18;
  *(undefined8 *)((longlong)plVar5 + 0xc) = uVar15;
  *(undefined8 *)((longlong)plVar5 + 0x24) = uVar12;
  *(undefined8 *)((longlong)plVar5 + 0x1c) = uVar9;
  *(undefined8 *)((longlong)plVar5 + 0x34) = uVar19;
  *(undefined8 *)((longlong)plVar5 + 0x2c) = uVar16;
  *(undefined8 *)((longlong)plVar5 + 0x44) = uVar13;
  *(undefined8 *)((longlong)plVar5 + 0x3c) = uVar10;
  *(undefined8 *)((longlong)plVar5 + 0x54) = uVar20;
  *(undefined8 *)((longlong)plVar5 + 0x4c) = uVar17;
  *(undefined8 *)((longlong)plVar5 + 100) = uVar14;
  *(undefined8 *)((longlong)plVar5 + 0x5c) = uVar11;
  *(undefined8 *)((longlong)plVar5 + 0x6c) = uVar6;
  *(undefined4 *)((longlong)plVar5 + 0x74) = uVar2;
  FUN_18004b8b8();
LAB_18004b89c:
  *puVar1 = 0;
  return;
}

