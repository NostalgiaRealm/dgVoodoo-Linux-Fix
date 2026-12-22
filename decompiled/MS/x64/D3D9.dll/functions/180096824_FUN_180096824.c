/*
 * FUN_180096824 at 180096824
 * undefined8 __fastcall FUN_180096824(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, longlong param_6, longlong param_7, longlong * param_8)
 * Address ranges: 180096824-180096a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180096824(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,longlong param_6,longlong param_7,longlong *param_8)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  char cVar9;
  BOOL BVar10;
  undefined8 *puVar11;
  undefined4 extraout_var;
  undefined8 uVar12;
  longlong *plVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  float fVar16;
  float fVar17;
  
  plVar14 = (longlong *)(-(ulonglong)(param_7 != 0) & param_7 - 0x100U);
  if (param_6 == 0) {
    plVar13 = (longlong *)0x0;
  }
  else {
    plVar13 = (longlong *)(param_6 + -0x100);
  }
  cVar9 = (**(code **)(*plVar14 + 0xa8))(plVar14);
  if (cVar9 != '\0') {
    cVar9 = (**(code **)(*plVar13 + 0xa8))(plVar13);
    if (cVar9 != '\0') {
      fVar16 = (float)(**(code **)(*plVar14 + 0x58))(plVar14);
      fVar17 = (float)(**(code **)(*plVar13 + 0x58))(plVar13);
      if (fVar16 <= fVar17) {
        fVar16 = (float)(**(code **)(*plVar14 + 0x60))(plVar14);
        fVar17 = (float)(**(code **)(*plVar13 + 0x60))(plVar13);
        if (fVar16 <= fVar17) goto LAB_1800968e0;
      }
      FUN_1800a0ff0((longlong)plVar13);
    }
  }
LAB_1800968e0:
  lVar2 = *(longlong *)(param_1 + 0x1cf68);
  lVar3 = *param_8;
  lVar4 = param_8[1];
  piVar1 = (int *)(lVar2 + 0x12c0);
  lVar5 = param_8[2];
  lVar6 = param_8[3];
  lVar7 = param_8[4];
  lVar8 = param_8[5];
  FUN_1800f8b10(piVar1);
  if (*(char *)(lVar2 + 0x1500) == '\0') {
LAB_1800969d3:
    plVar14 = *(longlong **)(lVar2 + 0x14e0);
    *plVar14 = param_1;
    *(undefined4 *)(plVar14 + 1) = param_2;
    *(undefined4 *)((longlong)plVar14 + 0xc) = param_3;
    *(undefined4 *)(plVar14 + 2) = param_4;
    *(undefined4 *)((longlong)plVar14 + 0x14) = param_5;
    plVar14[3] = param_6;
    plVar14[4] = param_7;
    plVar14[5] = lVar3;
    plVar14[6] = lVar4;
    plVar14[7] = lVar5;
    plVar14[8] = lVar6;
    plVar14[9] = lVar7;
    plVar14[10] = lVar8;
    FUN_180096a3c(plVar14);
  }
  else {
    puVar11 = (undefined8 *)FUN_1800f8b30((longlong)piVar1,0x58);
    if (puVar11 == (undefined8 *)0x0) {
      FUN_1800f8c60(piVar1);
      Sleep(100);
      FUN_1800f8b10(piVar1);
      goto LAB_1800969d3;
    }
    LOCK();
    *(int *)(lVar2 + 0x1300) = *(int *)(lVar2 + 0x1300) + 1;
    UNLOCK();
    puVar11[1] = 0x58;
    puVar15 = (undefined8 *)((longlong)puVar11 + 0x6fU & 0xfffffffffffffff8);
    puVar11[2] = param_1;
    *(undefined4 *)(puVar11 + 3) = param_2;
    *(undefined4 *)((longlong)puVar11 + 0x1c) = param_3;
    *(undefined4 *)(puVar11 + 4) = param_4;
    *(undefined4 *)((longlong)puVar11 + 0x24) = param_5;
    puVar11[5] = param_6;
    puVar11[6] = param_7;
    puVar11[7] = lVar3;
    puVar11[8] = lVar4;
    puVar11[9] = lVar5;
    puVar11[10] = lVar6;
    puVar11[0xb] = lVar7;
    puVar11[0xc] = lVar8;
    *puVar15 = 0;
    *puVar11 = FUN_180096a3c;
    *(undefined8 **)(lVar2 + 0x1390 + (ulonglong)*(uint *)(lVar2 + 0x14fc) * 0x28) = puVar15;
    if (*(char *)(lVar2 + 0x1501) != '\0') {
      FUN_1800f8c60(piVar1);
      BVar10 = SetEvent(*(HANDLE *)(lVar2 + 0x1380));
      uVar12 = CONCAT44(extraout_var,BVar10);
      goto LAB_180096a19;
    }
  }
  uVar12 = FUN_1800f8c60(piVar1);
LAB_180096a19:
  return CONCAT71((int7)((ulonglong)uVar12 >> 8),1);
}

