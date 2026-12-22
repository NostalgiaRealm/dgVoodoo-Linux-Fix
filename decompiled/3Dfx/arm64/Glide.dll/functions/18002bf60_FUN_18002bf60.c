/*
 * FUN_18002bf60 at 18002bf60
 * undefined __cdecl FUN_18002bf60(longlong param_1, longlong * param_2, undefined8 * param_3, longlong * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 18002bf60-18002c26b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002bf60(longlong param_1,longlong *param_2,undefined8 *param_3,longlong *param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  uint *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  undefined8 uVar25;
  longlong lVar26;
  longlong lVar27;
  undefined8 uVar28;
  longlong lVar29;
  
  FUN_180028880(param_1 + 0x34e8);
  lVar7 = param_4[6];
  lVar27 = param_4[1];
  lVar24 = *param_4;
  lVar18 = param_4[3];
  lVar12 = param_4[2];
  lVar3 = param_4[7];
  lVar19 = param_4[5];
  lVar13 = param_4[4];
  lVar11 = *(longlong *)(param_1 + 0x31c0);
  uVar8 = param_3[6];
  uVar28 = param_3[1];
  uVar25 = *param_3;
  uVar20 = param_3[3];
  uVar14 = param_3[2];
  uVar2 = *(undefined4 *)(param_3 + 7);
  uVar21 = param_3[5];
  uVar15 = param_3[4];
  lVar9 = param_2[6];
  lVar29 = param_2[1];
  lVar26 = *param_2;
  lVar22 = param_2[3];
  lVar16 = param_2[2];
  lVar4 = param_2[7];
  lVar23 = param_2[5];
  lVar17 = param_2[4];
  puVar1 = (uint *)(lVar11 + 0x12c0);
  FUN_1800416a0(puVar1);
  if (*(char *)(lVar11 + 0x1500) != '\0') {
    puVar5 = (undefined8 *)FUN_180041560((longlong)puVar1,200);
    if (puVar5 != (undefined8 *)0x0) {
      FUN_1800611f0((uint *)(lVar11 + 0x1300));
      puVar5[1] = 200;
      puVar5[2] = param_1;
      puVar5[4] = lVar29;
      puVar5[3] = lVar26;
      puVar5[6] = lVar22;
      puVar5[5] = lVar16;
      puVar5[8] = lVar23;
      puVar5[7] = lVar17;
      puVar5[9] = lVar9;
      *(int *)(puVar5 + 10) = (int)lVar4;
      *(undefined8 *)((longlong)puVar5 + 0x5c) = uVar28;
      *(undefined8 *)((longlong)puVar5 + 0x54) = uVar25;
      *(undefined8 *)((longlong)puVar5 + 0x6c) = uVar20;
      *(undefined8 *)((longlong)puVar5 + 100) = uVar14;
      *(undefined8 *)((longlong)puVar5 + 0x7c) = uVar21;
      *(undefined8 *)((longlong)puVar5 + 0x74) = uVar15;
      *(undefined8 *)((longlong)puVar5 + 0x84) = uVar8;
      *(undefined4 *)((longlong)puVar5 + 0x8c) = uVar2;
      puVar5[0x13] = lVar27;
      puVar5[0x12] = lVar24;
      puVar5[0x15] = lVar18;
      puVar5[0x14] = lVar12;
      puVar5[0x17] = lVar19;
      puVar5[0x16] = lVar13;
      puVar5[0x18] = lVar7;
      *(int *)(puVar5 + 0x19) = (int)lVar3;
      *(undefined4 *)((longlong)puVar5 + 0xcc) = param_5;
      puVar10 = (undefined8 *)((longlong)puVar5 + 0xdfU & 0xfffffffffffffff8);
      *(undefined4 *)(puVar5 + 0x1a) = param_6;
      *(undefined4 *)((longlong)puVar5 + 0xd4) = param_7;
      *puVar10 = 0;
      *puVar5 = FUN_18002c270;
      *(undefined8 **)(lVar11 + (ulonglong)*(uint *)(lVar11 + 0x14fc) * 0x28 + 0x1390) = puVar10;
      if (*(char *)(lVar11 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar11 + 0x1380));
        return;
      }
      goto LAB_18002c250;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_1800416a0(puVar1);
  }
  plVar6 = *(longlong **)(lVar11 + 0x14e0);
  *plVar6 = param_1;
  plVar6[2] = lVar29;
  plVar6[1] = lVar26;
  plVar6[4] = lVar22;
  plVar6[3] = lVar16;
  plVar6[6] = lVar23;
  plVar6[5] = lVar17;
  plVar6[7] = lVar9;
  *(int *)(plVar6 + 8) = (int)lVar4;
  *(undefined8 *)((longlong)plVar6 + 0x4c) = uVar28;
  *(undefined8 *)((longlong)plVar6 + 0x44) = uVar25;
  *(undefined8 *)((longlong)plVar6 + 0x5c) = uVar20;
  *(undefined8 *)((longlong)plVar6 + 0x54) = uVar14;
  *(undefined8 *)((longlong)plVar6 + 0x6c) = uVar21;
  *(undefined8 *)((longlong)plVar6 + 100) = uVar15;
  *(undefined8 *)((longlong)plVar6 + 0x74) = uVar8;
  *(undefined4 *)((longlong)plVar6 + 0x7c) = uVar2;
  plVar6[0x11] = lVar27;
  plVar6[0x10] = lVar24;
  plVar6[0x13] = lVar18;
  plVar6[0x12] = lVar12;
  plVar6[0x15] = lVar19;
  plVar6[0x14] = lVar13;
  plVar6[0x16] = lVar7;
  *(int *)(plVar6 + 0x17) = (int)lVar3;
  *(undefined4 *)((longlong)plVar6 + 0xbc) = param_5;
  *(undefined4 *)(plVar6 + 0x18) = param_6;
  *(undefined4 *)((longlong)plVar6 + 0xc4) = param_7;
  FUN_18002c270(plVar6);
LAB_18002c250:
  *puVar1 = 0;
  return;
}

