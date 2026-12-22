/*
 * FUN_18001d3f0 at 18001d3f0
 * undefined __cdecl FUN_18001d3f0(longlong param_1, undefined4 param_2, uint param_3, longlong * param_4, int param_5, int param_6)
 * Address ranges: 18001d3f0-18001d693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d3f0(longlong param_1,undefined4 param_2,uint param_3,longlong *param_4,int param_5,
                  int param_6)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  HANDLE hEvent;
  longlong *plVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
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
  longlong lVar24;
  
  FUN_18001b8c8(param_1 + 0x3668);
  if (1 < param_3) {
    if (1 < param_3 - 2) {
      return;
    }
    lVar9 = *(longlong *)(param_1 + 0x3340);
    puVar3 = (uint *)(lVar9 + 0x12c0);
    FUN_180036460(puVar3);
    puVar7 = (undefined8 *)((longlong)param_4 + (longlong)param_5 * 4);
    if (*(char *)(lVar9 + 0x1500) != '\0') {
      uVar4 = (param_6 - param_5) * 4;
      uVar1 = uVar4 + 7;
      uVar2 = (uVar1 & 0xfffffff8) + 0x20;
      puVar5 = (undefined8 *)FUN_180036320((longlong)puVar3,uVar2);
      if (puVar5 != (undefined8 *)0x0) {
        FUN_180063ef0((uint *)(lVar9 + 0x1300));
        puVar5[1] = (ulonglong)uVar2;
        puVar5[3] = param_1;
        *(undefined4 *)(puVar5 + 4) = param_2;
        *(uint *)((longlong)puVar5 + 0x24) = param_3;
        *(int *)(puVar5 + 5) = param_5;
        *(int *)((longlong)puVar5 + 0x2c) = param_6;
        puVar10 = (undefined8 *)((longlong)puVar5 + 0x37U & 0xfffffffffffffff8);
        puVar5[2] = puVar10;
        thunk_FUN_180001130(puVar10,puVar7,(ulonglong)uVar4);
        uVar8 = (ulonglong)uVar1 & 0xfffffff8;
        *(undefined8 *)(uVar8 + (longlong)puVar10) = 0;
        *puVar5 = FUN_18001d6b0;
        *(ulonglong *)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x14fc) * 0x28 + 0x1390) =
             uVar8 + (longlong)puVar10;
        if (*(char *)(lVar9 + 0x1501) != '\0') {
          *puVar3 = 0;
          hEvent = *(HANDLE *)(lVar9 + 0x1380);
          goto LAB_18001d50c;
        }
        goto LAB_18001d54c;
      }
      *puVar3 = 0;
      Sleep(100);
      FUN_180036460(puVar3);
    }
    plVar6 = *(longlong **)(lVar9 + 0x14e0);
    *plVar6 = (longlong)puVar7;
    plVar6[1] = param_1;
    *(undefined4 *)(plVar6 + 2) = param_2;
    *(uint *)((longlong)plVar6 + 0x14) = param_3;
    *(int *)(plVar6 + 3) = param_5;
    *(int *)((longlong)plVar6 + 0x1c) = param_6;
    FUN_18001d6b0(plVar6);
LAB_18001d54c:
    *puVar3 = 0;
    return;
  }
  lVar22 = param_4[1];
  lVar19 = *param_4;
  lVar15 = param_4[3];
  lVar11 = param_4[2];
  lVar9 = *(longlong *)(param_1 + 0x3340);
  lVar23 = param_4[5];
  lVar20 = param_4[4];
  lVar16 = param_4[7];
  lVar12 = param_4[6];
  puVar3 = (uint *)(lVar9 + 0x12c0);
  lVar24 = param_4[9];
  lVar21 = param_4[8];
  lVar17 = param_4[0xb];
  lVar13 = param_4[10];
  lVar18 = param_4[0xd];
  lVar14 = param_4[0xc];
  FUN_180036460(puVar3);
  if (*(char *)(lVar9 + 0x1500) != '\0') {
    puVar7 = (undefined8 *)FUN_180036320((longlong)puVar3,0x88);
    if (puVar7 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar9 + 0x1300));
      puVar7[1] = 0x88;
      puVar7[2] = param_1;
      *(undefined4 *)(puVar7 + 3) = param_2;
      *(uint *)((longlong)puVar7 + 0x1c) = param_3;
      *(int *)(puVar7 + 4) = param_5;
      *(int *)((longlong)puVar7 + 0x24) = param_6;
      puVar7[6] = lVar22;
      puVar7[5] = lVar19;
      puVar7[8] = lVar15;
      puVar7[7] = lVar11;
      puVar7[10] = lVar23;
      puVar7[9] = lVar20;
      puVar7[0xc] = lVar16;
      puVar7[0xb] = lVar12;
      puVar7[0xe] = lVar24;
      puVar7[0xd] = lVar21;
      puVar7[0x10] = lVar17;
      puVar7[0xf] = lVar13;
      puVar7[0x12] = lVar18;
      puVar7[0x11] = lVar14;
      puVar5 = (undefined8 *)((longlong)puVar7 + 0x9fU & 0xfffffffffffffff8);
      *puVar5 = 0;
      *puVar7 = FUN_18001d698;
      *(undefined8 **)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar9 + 0x1501) != '\0') {
        *puVar3 = 0;
        hEvent = *(HANDLE *)(lVar9 + 0x1380);
LAB_18001d50c:
        SetEvent(hEvent);
        return;
      }
      goto LAB_18001d674;
    }
    *puVar3 = 0;
    Sleep(100);
    FUN_180036460(puVar3);
  }
  plVar6 = *(longlong **)(lVar9 + 0x14e0);
  *plVar6 = param_1;
  *(undefined4 *)(plVar6 + 1) = param_2;
  *(uint *)((longlong)plVar6 + 0xc) = param_3;
  *(int *)(plVar6 + 2) = param_5;
  *(int *)((longlong)plVar6 + 0x14) = param_6;
  plVar6[4] = lVar22;
  plVar6[3] = lVar19;
  plVar6[6] = lVar15;
  plVar6[5] = lVar11;
  plVar6[8] = lVar23;
  plVar6[7] = lVar20;
  plVar6[10] = lVar16;
  plVar6[9] = lVar12;
  plVar6[0xc] = lVar24;
  plVar6[0xb] = lVar21;
  plVar6[0xe] = lVar17;
  plVar6[0xd] = lVar13;
  plVar6[0x10] = lVar18;
  plVar6[0xf] = lVar14;
  FUN_18001d698(plVar6);
LAB_18001d674:
  *puVar3 = 0;
  return;
}

