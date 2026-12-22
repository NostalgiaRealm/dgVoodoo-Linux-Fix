/*
 * FUN_180047ac0 at 180047ac0
 * undefined __cdecl FUN_180047ac0(longlong * param_1, longlong param_2, longlong param_3)
 * Address ranges: 180047ac0-180047ca3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047ac0(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  LPVOID local_50;
  undefined8 local_48;
  
  uVar14 = 0;
  if (*(int *)((longlong)param_1 + 0xc) != 0) {
    do {
      lVar15 = *param_1;
      local_50 = (LPVOID)0x0;
      local_48 = 0;
      uVar8 = 0;
      uVar16 = 0;
      lVar1 = uVar14 * 0x18 + 0x10;
      lVar9 = *(longlong *)(lVar1 + lVar15);
      if (*(int *)(lVar9 + 0x18) != 0) {
        do {
          if ((uint)uVar16 < *(uint *)(lVar9 + 0x18)) {
            puVar2 = (undefined4 *)((uVar16 * 0x30 | 8) + *(longlong *)(lVar9 + 0x10));
            if ((puVar2 != (undefined4 *)0x0) &&
               ((lVar9 = uVar16 * 0x30 + *(longlong *)(lVar9 + 0x10),
                *(longlong *)(lVar9 + 0x10) == param_2 || (*(longlong *)(lVar9 + 0x18) == param_3)))
               ) {
              FUN_180047878(uVar8,(longlong *)(lVar9 + 0x10),1);
              uVar8 = FUN_180039f48((longlong *)&local_50,puVar2);
            }
          }
          lVar9 = *(longlong *)(lVar1 + lVar15);
          uVar10 = (uint)uVar16 + 1;
          uVar16 = (ulonglong)uVar10;
        } while (uVar10 < *(uint *)(lVar9 + 0x18));
      }
      uVar16 = 0;
      if ((uint)local_48 != 0) {
        do {
          lVar9 = *(longlong *)(lVar1 + lVar15);
          uVar10 = 0;
          uVar5 = *(uint *)(lVar9 + 0x18);
          if (uVar5 != 0) {
            uVar6 = *(uint *)((longlong)local_50 + uVar16 * 4);
            uVar13 = uVar5;
            do {
              uVar7 = uVar13 + uVar10 >> 1;
              uVar11 = (ulonglong)uVar7;
              uVar12 = *(ulonglong *)(*(longlong *)(lVar9 + 0x10) + uVar11 * 0x30);
              if (uVar12 <= uVar6) {
                if (uVar6 <= uVar12) break;
                uVar10 = uVar7 + 1;
                uVar11 = (ulonglong)uVar10;
                uVar7 = uVar13;
              }
              uVar13 = uVar7;
            } while (uVar13 != uVar10);
            if (((uint)uVar11 != uVar5) &&
               (*(ulonglong *)(*(longlong *)(lVar9 + 0x10) + uVar11 * 0x30) == (ulonglong)uVar6)) {
              uVar10 = (uint)uVar11 + 1;
              if (uVar10 < uVar5) {
                do {
                  uVar11 = (ulonglong)uVar10;
                  puVar3 = (undefined8 *)
                           (*(longlong *)(lVar9 + 0x10) + (ulonglong)(uVar10 - 1) * 0x30);
                  uVar10 = uVar10 + 1;
                  puVar4 = (undefined8 *)(*(longlong *)(lVar9 + 0x10) + uVar11 * 0x30);
                  uVar18 = *puVar4;
                  uVar17 = puVar4[3];
                  uVar8 = puVar4[2];
                  puVar3[1] = puVar4[1];
                  *puVar3 = uVar18;
                  puVar3[3] = uVar17;
                  puVar3[2] = uVar8;
                  uVar8 = puVar4[4];
                  puVar3[5] = puVar4[5];
                  puVar3[4] = uVar8;
                } while (uVar10 < *(uint *)(lVar9 + 0x18));
              }
              *(int *)(lVar9 + 0x18) = *(int *)(lVar9 + 0x18) + -1;
            }
          }
          uVar10 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar10;
        } while (uVar10 < (uint)local_48);
      }
      thunk_FUN_180063220(local_50);
      local_50 = (LPVOID)0x0;
      local_48 = 0;
      thunk_FUN_180063220((LPVOID)0x0);
      uVar10 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar10;
    } while (uVar10 < *(uint *)((longlong)param_1 + 0xc));
  }
  return;
}

