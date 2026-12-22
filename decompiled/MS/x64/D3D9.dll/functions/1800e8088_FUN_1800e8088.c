/*
 * FUN_1800e8088 at 1800e8088
 * undefined __fastcall FUN_1800e8088(longlong * param_1, longlong param_2, longlong param_3)
 * Address ranges: 1800e8088-1800e823e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e8088(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  longlong *plVar10;
  uint uVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  LPVOID local_48;
  undefined8 local_40;
  ulonglong uVar11;
  
  uVar15 = 0;
  if (*(int *)((longlong)param_1 + 0xc) != 0) {
    do {
      lVar3 = *param_1;
      local_40._0_4_ = 0;
      uVar13 = 0;
      local_48 = (LPVOID)0x0;
      local_40 = 0;
      lVar8 = *(longlong *)(lVar3 + 0x10 + uVar15 * 0x18);
      if (*(int *)(lVar8 + 0x18) != 0) {
        do {
          lVar4 = *(longlong *)(lVar8 + 0x10);
          uVar16 = uVar13 * 0x30;
          puVar14 = (undefined4 *)((uVar16 | 8) + lVar4);
          if ((puVar14 != (undefined4 *)0x0) &&
             ((plVar10 = (longlong *)(lVar4 + 0x10 + uVar16), *plVar10 == param_2 ||
              (*(longlong *)(uVar16 + 0x18 + lVar4) == param_3)))) {
            FUN_1800e7f80(lVar8,plVar10,'\x01');
            FUN_180004584((longlong *)&local_48,puVar14);
          }
          lVar8 = *(longlong *)(lVar3 + 0x10 + uVar15 * 0x18);
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
        } while (uVar12 < *(uint *)(lVar8 + 0x18));
      }
      uVar13 = 0;
      if ((uint)local_40 != 0) {
        do {
          lVar8 = *(longlong *)(lVar3 + 0x10 + uVar15 * 0x18);
          uVar16 = 0;
          uVar12 = *(uint *)(lVar8 + 0x18);
          if (uVar12 != 0) {
            uVar7 = (ulonglong)*(uint *)((longlong)local_48 + uVar13 * 4);
            do {
              uVar9 = uVar12 + (int)uVar16 >> 1;
              uVar11 = (ulonglong)uVar9;
              uVar5 = *(ulonglong *)(*(longlong *)(lVar8 + 0x10) + uVar11 * 0x30);
              if (uVar5 <= uVar7) {
                if (uVar7 <= uVar5) break;
                uVar11 = (ulonglong)(uVar9 + 1);
                uVar16 = uVar11;
                uVar9 = uVar12;
              }
              uVar12 = uVar9;
            } while (uVar12 != (uint)uVar16);
            uVar12 = (uint)uVar11;
            if ((uVar12 != *(uint *)(lVar8 + 0x18)) &&
               (*(ulonglong *)(*(longlong *)(lVar8 + 0x10) + uVar11 * 0x30) == uVar7)) {
              while( true ) {
                uVar9 = uVar12 + 1;
                uVar16 = (ulonglong)uVar9;
                if (*(uint *)(lVar8 + 0x18) <= uVar9) break;
                lVar4 = *(longlong *)(lVar8 + 0x10);
                uVar7 = (ulonglong)uVar12;
                puVar1 = (undefined8 *)(lVar4 + uVar16 * 0x30);
                uVar6 = puVar1[1];
                puVar2 = (undefined8 *)(lVar4 + uVar7 * 0x30);
                *puVar2 = *puVar1;
                puVar2[1] = uVar6;
                puVar1 = (undefined8 *)(lVar4 + 0x10 + uVar16 * 0x30);
                uVar6 = puVar1[1];
                puVar2 = (undefined8 *)(lVar4 + 0x10 + uVar7 * 0x30);
                *puVar2 = *puVar1;
                puVar2[1] = uVar6;
                puVar1 = (undefined8 *)(lVar4 + 0x20 + uVar16 * 0x30);
                uVar6 = puVar1[1];
                puVar2 = (undefined8 *)(lVar4 + 0x20 + uVar7 * 0x30);
                *puVar2 = *puVar1;
                puVar2[1] = uVar6;
                uVar12 = uVar9;
              }
              *(int *)(lVar8 + 0x18) = *(int *)(lVar8 + 0x18) + -1;
            }
          }
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
        } while (uVar12 < (uint)local_40);
      }
      FUN_1800f9cf0(local_48);
      local_48 = (LPVOID)0x0;
      local_40 = 0;
      FUN_1800f9cf0((LPVOID)0x0);
      uVar12 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar12;
    } while (uVar12 < *(uint *)((longlong)param_1 + 0xc));
  }
  return;
}

