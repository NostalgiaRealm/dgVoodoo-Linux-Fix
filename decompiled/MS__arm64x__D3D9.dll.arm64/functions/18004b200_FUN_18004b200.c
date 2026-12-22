/*
 * FUN_18004b200 at 18004b200
 * undefined FUN_18004b200(void)
 * Address ranges: 18004b200-18004b40b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b200(longlong param_1,longlong *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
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
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  
  if (param_2 == (longlong *)0x0) {
    lVar7 = *(longlong *)(param_1 + 0xf6e0);
    puVar1 = (undefined4 *)(lVar7 + 0x12c0);
    FUN_1800fe1b0(puVar1);
    if (*(char *)(lVar7 + 0x1500) != '\0') {
      puVar3 = (undefined8 *)FUN_1800fe070(puVar1,8);
      pcVar2 = __imp_KERNEL32_dll_Sleep;
      if (puVar3 != (undefined8 *)0x0) {
        FUN_180001330(lVar7 + 0x1300);
        puVar3[1] = 8;
        puVar3[2] = param_1;
        puVar6 = (undefined8 *)((longlong)puVar3 + 0x1fU & 0xfffffffffffffff8);
        *puVar6 = 0;
        *puVar3 = FUN_18004b420;
        *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) = puVar6;
        if (*(char *)(lVar7 + 0x1501) != '\0') {
          *puVar1 = 0;
          uVar4 = *(undefined8 *)(lVar7 + 0x1380);
          goto LAB_18004b2e4;
        }
        goto LAB_18004b3f4;
      }
      *puVar1 = 0;
      (*pcVar2)(100);
      FUN_1800fe1b0(puVar1);
    }
    **(longlong **)(lVar7 + 0x14e0) = param_1;
    FUN_18004b420();
LAB_18004b3f4:
    *puVar1 = 0;
    return;
  }
  lVar20 = param_2[1];
  lVar16 = *param_2;
  lVar12 = param_2[3];
  lVar8 = param_2[2];
  lVar7 = *(longlong *)(param_1 + 0xf6e0);
  lVar21 = param_2[5];
  lVar17 = param_2[4];
  lVar13 = param_2[7];
  lVar9 = param_2[6];
  puVar1 = (undefined4 *)(lVar7 + 0x12c0);
  lVar22 = param_2[9];
  lVar18 = param_2[8];
  lVar14 = param_2[0xb];
  lVar10 = param_2[10];
  lVar23 = param_2[0xd];
  lVar19 = param_2[0xc];
  lVar15 = param_2[0xf];
  lVar11 = param_2[0xe];
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_1800fe070(puVar1,0x88);
    pcVar2 = __imp_KERNEL32_dll_Sleep;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_180001330(lVar7 + 0x1300);
      puVar3[1] = 0x88;
      puVar3[2] = param_1;
      puVar3[4] = lVar20;
      puVar3[3] = lVar16;
      puVar3[6] = lVar12;
      puVar3[5] = lVar8;
      puVar3[8] = lVar21;
      puVar3[7] = lVar17;
      puVar3[10] = lVar13;
      puVar3[9] = lVar9;
      puVar3[0xc] = lVar22;
      puVar3[0xb] = lVar18;
      puVar3[0xe] = lVar14;
      puVar3[0xd] = lVar10;
      puVar3[0x10] = lVar23;
      puVar3[0xf] = lVar19;
      puVar3[0x12] = lVar15;
      puVar3[0x11] = lVar11;
      puVar6 = (undefined8 *)((longlong)puVar3 + 0x9fU & 0xfffffffffffffff8);
      *puVar6 = 0;
      *puVar3 = FUN_18004b410;
      *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) = puVar6;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        *puVar1 = 0;
        uVar4 = *(undefined8 *)(lVar7 + 0x1380);
LAB_18004b2e4:
        (*__imp_KERNEL32_dll_SetEvent)(uVar4);
        return;
      }
      goto LAB_18004b344;
    }
    *puVar1 = 0;
    (*pcVar2)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar5 = *(longlong **)(lVar7 + 0x14e0);
  *plVar5 = param_1;
  plVar5[2] = lVar20;
  plVar5[1] = lVar16;
  plVar5[4] = lVar12;
  plVar5[3] = lVar8;
  plVar5[6] = lVar21;
  plVar5[5] = lVar17;
  plVar5[8] = lVar13;
  plVar5[7] = lVar9;
  plVar5[10] = lVar22;
  plVar5[9] = lVar18;
  plVar5[0xc] = lVar14;
  plVar5[0xb] = lVar10;
  plVar5[0xe] = lVar23;
  plVar5[0xd] = lVar19;
  plVar5[0x10] = lVar15;
  plVar5[0xf] = lVar11;
  FUN_18004b410();
LAB_18004b344:
  *puVar1 = 0;
  return;
}

