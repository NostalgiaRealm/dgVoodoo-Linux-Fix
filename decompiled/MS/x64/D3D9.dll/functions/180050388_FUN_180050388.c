/*
 * FUN_180050388 at 180050388
 * undefined __fastcall FUN_180050388(longlong param_1, longlong * param_2)
 * Address ranges: 180050388-1800505c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050388(longlong param_1,longlong *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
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
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  
  lVar2 = *(longlong *)(param_1 + 0xf6e0);
  piVar1 = (int *)(lVar2 + 0x12c0);
  if (param_2 == (longlong *)0x0) {
    FUN_1800f8b10(piVar1);
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      puVar20 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,8);
      if (puVar20 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar20[1] = 8;
        puVar21 = (undefined8 *)((longlong)puVar20 + 0x1fU & 0xfffffffffffffff8);
        puVar20[2] = param_1;
        *puVar21 = 0;
        *puVar20 = FUN_1800505d4;
        goto LAB_180050482;
      }
      FUN_1800f8c60(piVar1);
      Sleep(100);
      FUN_1800f8b10(piVar1);
    }
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    FUN_1800505d4(plVar3);
  }
  else {
    lVar4 = *param_2;
    lVar5 = param_2[1];
    lVar6 = param_2[2];
    lVar7 = param_2[3];
    lVar8 = param_2[4];
    lVar9 = param_2[5];
    lVar10 = param_2[6];
    lVar11 = param_2[7];
    lVar12 = param_2[8];
    lVar13 = param_2[9];
    lVar14 = param_2[10];
    lVar15 = param_2[0xb];
    lVar16 = param_2[0xc];
    lVar17 = param_2[0xd];
    lVar18 = param_2[0xe];
    lVar19 = param_2[0xf];
    FUN_1800f8b10(piVar1);
    if (*(char *)(lVar2 + 0x1500) != '\0') {
      puVar20 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x88);
      if (puVar20 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
        UNLOCK();
        puVar20[1] = 0x88;
        puVar20[2] = param_1;
        puVar21 = (undefined8 *)((longlong)puVar20 + 0x9fU & 0xfffffffffffffff8);
        puVar20[3] = lVar4;
        puVar20[4] = lVar5;
        puVar20[5] = lVar6;
        puVar20[6] = lVar7;
        puVar20[7] = lVar8;
        puVar20[8] = lVar9;
        puVar20[9] = lVar10;
        puVar20[10] = lVar11;
        puVar20[0xb] = lVar12;
        puVar20[0xc] = lVar13;
        puVar20[0xd] = lVar14;
        puVar20[0xe] = lVar15;
        puVar20[0xf] = lVar16;
        puVar20[0x10] = lVar17;
        puVar20[0x11] = lVar18;
        puVar20[0x12] = lVar19;
        *puVar21 = 0;
        *puVar20 = FUN_1800505c8;
LAB_180050482:
        *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar21;
        if (*(char *)(lVar2 + 0x1501) != '\0') {
          FUN_1800f8c60(piVar1);
          SetEvent(*(HANDLE *)(lVar2 + 0x1380));
          return;
        }
        goto LAB_180050585;
      }
      FUN_1800f8c60(piVar1);
      Sleep(100);
      FUN_1800f8b10(piVar1);
    }
    plVar3 = *(longlong **)(lVar2 + 0x14e0);
    *plVar3 = param_1;
    plVar3[1] = lVar4;
    plVar3[2] = lVar5;
    plVar3[3] = lVar6;
    plVar3[4] = lVar7;
    plVar3[5] = lVar8;
    plVar3[6] = lVar9;
    plVar3[7] = lVar10;
    plVar3[8] = lVar11;
    plVar3[9] = lVar12;
    plVar3[10] = lVar13;
    plVar3[0xb] = lVar14;
    plVar3[0xc] = lVar15;
    plVar3[0xd] = lVar16;
    plVar3[0xe] = lVar17;
    plVar3[0xf] = lVar18;
    plVar3[0x10] = lVar19;
    FUN_1800505c8(plVar3);
  }
LAB_180050585:
  FUN_1800f8c60(piVar1);
  return;
}

