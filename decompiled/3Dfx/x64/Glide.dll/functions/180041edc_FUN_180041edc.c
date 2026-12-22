/*
 * FUN_180041edc at 180041edc
 * undefined __fastcall FUN_180041edc(longlong * param_1, longlong param_2, longlong param_3)
 * Address ranges: 180041edc-18004210a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041edc(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  uint uVar8;
  longlong *plVar9;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  int iVar19;
  undefined4 *puVar20;
  ulonglong uVar10;
  
  uVar13 = 0;
  if (*(int *)((longlong)param_1 + 0xc) != 0) {
    do {
      lVar2 = *param_1;
      puVar17 = (undefined8 *)0x0;
      uVar14 = 0;
      uVar16 = 0;
      uVar12 = 0;
      lVar7 = *(longlong *)(lVar2 + 0x10 + uVar13 * 0x18);
      if (*(int *)(lVar7 + 0x18) != 0) {
        do {
          lVar3 = *(longlong *)(lVar7 + 0x10);
          lVar15 = uVar12 * 0x30;
          puVar20 = (undefined4 *)(lVar3 + 8 + lVar15);
          if ((puVar20 != (undefined4 *)0x0) &&
             ((plVar9 = (longlong *)(lVar3 + 0x10 + lVar15), *plVar9 == param_2 ||
              (*(longlong *)(lVar15 + 0x18 + lVar3) == param_3)))) {
            FUN_180041dd4(lVar7,plVar9,'\x01');
            iVar19 = (int)uVar16;
            puVar6 = puVar17;
            uVar18 = uVar16;
            if ((int)uVar14 == iVar19) {
              uVar18 = 0x10;
              if (iVar19 != 0) {
                uVar18 = (ulonglong)(uint)(iVar19 * 2);
              }
              puVar6 = (undefined8 *)thunk_FUN_18005c7c4(uVar18 * 4);
              if (puVar6 == (undefined8 *)0x0) goto LAB_180041ff6;
              FUN_18005e240(puVar6,puVar17,uVar16 << 2);
              FUN_18005c7e8(puVar17);
            }
            *(undefined4 *)((longlong)puVar6 + uVar14 * 4) = *puVar20;
            uVar14 = (ulonglong)((int)uVar14 + 1);
            puVar17 = puVar6;
            uVar16 = uVar18;
          }
LAB_180041ff6:
          lVar7 = *(longlong *)(lVar2 + 0x10 + uVar13 * 0x18);
          uVar11 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar11;
        } while (uVar11 < *(uint *)(lVar7 + 0x18));
      }
      for (uVar16 = 0; (uint)uVar16 < (uint)uVar14; uVar16 = (ulonglong)((uint)uVar16 + 1)) {
        lVar7 = *(longlong *)(lVar2 + 0x10 + uVar13 * 0x18);
        uVar12 = 0;
        uVar11 = *(uint *)(lVar7 + 0x18);
        if (uVar11 != 0) {
          uVar18 = (ulonglong)*(uint *)((longlong)puVar17 + uVar16 * 4);
          do {
            uVar8 = uVar11 + (int)uVar12 >> 1;
            uVar10 = (ulonglong)uVar8;
            uVar4 = *(ulonglong *)(*(longlong *)(lVar7 + 0x10) + uVar10 * 0x30);
            if (uVar4 <= uVar18) {
              if (uVar18 <= uVar4) break;
              uVar10 = (ulonglong)(uVar8 + 1);
              uVar12 = uVar10;
              uVar8 = uVar11;
            }
            uVar11 = uVar8;
          } while (uVar11 != (uint)uVar12);
          uVar11 = (uint)uVar10;
          if ((uVar11 != *(uint *)(lVar7 + 0x18)) &&
             (*(ulonglong *)(*(longlong *)(lVar7 + 0x10) + uVar10 * 0x30) == uVar18)) {
            while( true ) {
              uVar8 = uVar11 + 1;
              uVar12 = (ulonglong)uVar8;
              if (*(uint *)(lVar7 + 0x18) <= uVar8) break;
              lVar3 = *(longlong *)(lVar7 + 0x10);
              uVar18 = (ulonglong)uVar11;
              puVar6 = (undefined8 *)(lVar3 + uVar12 * 0x30);
              uVar5 = puVar6[1];
              puVar1 = (undefined8 *)(lVar3 + uVar18 * 0x30);
              *puVar1 = *puVar6;
              puVar1[1] = uVar5;
              puVar6 = (undefined8 *)(lVar3 + 0x10 + uVar12 * 0x30);
              uVar5 = puVar6[1];
              puVar1 = (undefined8 *)(lVar3 + 0x10 + uVar18 * 0x30);
              *puVar1 = *puVar6;
              puVar1[1] = uVar5;
              puVar6 = (undefined8 *)(lVar3 + 0x20 + uVar12 * 0x30);
              uVar5 = puVar6[1];
              puVar1 = (undefined8 *)(lVar3 + 0x20 + uVar18 * 0x30);
              *puVar1 = *puVar6;
              puVar1[1] = uVar5;
              uVar11 = uVar8;
            }
            *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + -1;
          }
        }
      }
      FUN_18005c7e8(puVar17);
      FUN_18005c7e8((LPVOID)0x0);
      uVar11 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar11;
    } while (uVar11 < *(uint *)((longlong)param_1 + 0xc));
  }
  return;
}

