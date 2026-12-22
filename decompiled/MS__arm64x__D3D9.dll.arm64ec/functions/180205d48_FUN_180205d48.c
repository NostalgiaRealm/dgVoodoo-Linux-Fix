/*
 * FUN_180205d48 at 180205d48
 * undefined FUN_180205d48(void)
 * Address ranges: 180205d48-180205f2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180205d48(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong local_58;
  undefined8 local_50;
  
  uVar14 = 0;
  if (*(int *)((longlong)param_1 + 0xc) != 0) {
    do {
      lVar15 = *param_1;
      local_58 = 0;
      local_50 = 0;
      uVar8 = 0;
      uVar16 = 0;
      lVar1 = uVar14 * 0x18 + 0x10;
      lVar10 = *(longlong *)(lVar1 + lVar15);
      if (*(int *)(lVar10 + 0x18) != 0) {
        do {
          if ((uint)uVar16 < *(uint *)(lVar10 + 0x18)) {
            lVar2 = (uVar16 * 0x30 | 8) + *(longlong *)(lVar10 + 0x10);
            if ((lVar2 != 0) &&
               ((lVar10 = uVar16 * 0x30 + *(longlong *)(lVar10 + 0x10),
                *(longlong *)(lVar10 + 0x10) == param_2 || (*(longlong *)(lVar10 + 0x18) == param_3)
                ))) {
              FUN_180205c88(uVar8,lVar10 + 0x10,1);
              uVar8 = FUN_180105980(&local_58,lVar2);
            }
          }
          lVar10 = *(longlong *)(lVar1 + lVar15);
          uVar11 = (uint)uVar16 + 1;
          uVar16 = (ulonglong)uVar11;
        } while (uVar11 < *(uint *)(lVar10 + 0x18));
      }
      uVar16 = 0;
      if ((uint)local_50 != 0) {
        do {
          lVar10 = *(longlong *)(lVar1 + lVar15);
          uVar11 = 0;
          uVar5 = *(uint *)(lVar10 + 0x18);
          if (uVar5 != 0) {
            uVar6 = *(uint *)(local_58 + uVar16 * 4);
            uVar9 = uVar5;
            do {
              uVar7 = uVar9 + uVar11 >> 1;
              uVar12 = (ulonglong)uVar7;
              uVar13 = *(ulonglong *)(*(longlong *)(lVar10 + 0x10) + uVar12 * 0x30);
              if (uVar13 <= uVar6) {
                if (uVar6 <= uVar13) break;
                uVar11 = uVar7 + 1;
                uVar12 = (ulonglong)uVar11;
                uVar7 = uVar9;
              }
              uVar9 = uVar7;
            } while (uVar9 != uVar11);
            if (((uint)uVar12 != uVar5) &&
               (*(ulonglong *)(*(longlong *)(lVar10 + 0x10) + uVar12 * 0x30) == (ulonglong)uVar6)) {
              uVar11 = (uint)uVar12 + 1;
              if (uVar11 < uVar5) {
                do {
                  uVar12 = (ulonglong)uVar11;
                  puVar3 = (undefined8 *)
                           (*(longlong *)(lVar10 + 0x10) + (ulonglong)(uVar11 - 1) * 0x30);
                  uVar11 = uVar11 + 1;
                  puVar4 = (undefined8 *)(*(longlong *)(lVar10 + 0x10) + uVar12 * 0x30);
                  uVar8 = *puVar4;
                  uVar18 = puVar4[3];
                  uVar17 = puVar4[2];
                  puVar3[1] = puVar4[1];
                  *puVar3 = uVar8;
                  puVar3[3] = uVar18;
                  puVar3[2] = uVar17;
                  uVar8 = puVar4[4];
                  puVar3[5] = puVar4[5];
                  puVar3[4] = uVar8;
                } while (uVar11 < *(uint *)(lVar10 + 0x18));
              }
              *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) + -1;
            }
          }
          uVar11 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar11;
        } while (uVar11 < (uint)local_50);
      }
      FUN_18021c0c0();
      local_58 = 0;
      local_50 = 0;
      FUN_18021c0c0(0);
      uVar11 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar11;
    } while (uVar11 < *(uint *)((longlong)param_1 + 0xc));
  }
  return;
}

