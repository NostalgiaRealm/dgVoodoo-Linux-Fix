/*
 * FUN_1800e4da8 at 1800e4da8
 * uint __fastcall FUN_1800e4da8(longlong * param_1, uint * param_2)
 * Address ranges: 1800e4da8-1800e51c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800e4da8(longlong *param_1,uint *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  uint *puVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  longlong local_res8 [4];
  
  plVar4 = param_1 + 3;
  uVar17 = *(uint *)((longlong)param_1 + 0x24);
  uVar13 = 0;
  uVar11 = (ulonglong)
           ((((((param_2[6] - 1) * 0x10 | param_2[5] - 1) << 3 | param_2[3]) << 3 | param_2[2]) << 3
            | param_2[1]) << 8 | *param_2);
  uVar12 = 0;
  if (uVar17 != 0) {
    do {
      uVar15 = uVar17 + uVar12 >> 1;
      uVar13 = (ulonglong)uVar15;
      uVar10 = *(ulonglong *)(*plVar4 + uVar13 * 0x48);
      if (uVar10 <= uVar11) {
        if (uVar11 <= uVar10) break;
        uVar12 = uVar15 + 1;
        uVar13 = (ulonglong)uVar12;
        uVar15 = uVar17;
      }
      uVar17 = uVar15;
    } while (uVar17 != uVar12);
  }
  if (((uint)uVar13 == *(uint *)((longlong)param_1 + 0x24)) ||
     (*(ulonglong *)(*plVar4 + uVar13 * 0x48) != uVar11)) {
    if ((*(int *)((longlong)param_1 + 0x24) == (int)param_1[4]) &&
       (lVar9 = thunk_FUN_1800f9ccc(SUB168(ZEXT816(0x48) * ZEXT416((uint)((int)param_1[4] * 2)),0)),
       lVar9 != 0)) {
      for (uVar10 = 0; (uint)uVar10 < *(uint *)(param_1 + 4); uVar10 = (ulonglong)((uint)uVar10 + 1)
          ) {
        lVar7 = *plVar4;
        puVar2 = (undefined8 *)(lVar7 + uVar10 * 0x48);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar9 + uVar10 * 0x48);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar2 = (undefined8 *)(lVar7 + 0x10 + uVar10 * 0x48);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar9 + 0x10 + uVar10 * 0x48);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar2 = (undefined8 *)(lVar7 + 0x20 + uVar10 * 0x48);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar9 + 0x20 + uVar10 * 0x48);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        puVar2 = (undefined8 *)(lVar7 + 0x30 + uVar10 * 0x48);
        uVar8 = puVar2[1];
        puVar3 = (undefined8 *)(lVar9 + 0x30 + uVar10 * 0x48);
        *puVar3 = *puVar2;
        puVar3[1] = uVar8;
        *(undefined8 *)(lVar9 + 0x40 + uVar10 * 0x48) =
             *(undefined8 *)(lVar7 + 0x40 + uVar10 * 0x48);
      }
      FUN_1800f9cf0((LPVOID)*plVar4);
      *(int *)(param_1 + 4) = (int)param_1[4] << 1;
      *plVar4 = lVar9;
    }
    uVar17 = *(uint *)((longlong)param_1 + 0x24);
    uVar10 = (ulonglong)uVar17;
    while ((uint)uVar13 < uVar17) {
      lVar9 = *plVar4;
      uVar17 = (int)uVar10 - 1;
      uVar14 = (ulonglong)uVar17;
      puVar2 = (undefined8 *)(lVar9 + uVar14 * 0x48);
      uVar8 = puVar2[1];
      puVar3 = (undefined8 *)(lVar9 + uVar10 * 0x48);
      *puVar3 = *puVar2;
      puVar3[1] = uVar8;
      puVar2 = (undefined8 *)(lVar9 + 0x10 + uVar14 * 0x48);
      uVar8 = puVar2[1];
      puVar3 = (undefined8 *)(lVar9 + 0x10 + uVar10 * 0x48);
      *puVar3 = *puVar2;
      puVar3[1] = uVar8;
      puVar2 = (undefined8 *)(lVar9 + 0x20 + uVar14 * 0x48);
      uVar8 = puVar2[1];
      puVar3 = (undefined8 *)(lVar9 + 0x20 + uVar10 * 0x48);
      *puVar3 = *puVar2;
      puVar3[1] = uVar8;
      puVar2 = (undefined8 *)(lVar9 + 0x30 + uVar14 * 0x48);
      uVar8 = puVar2[1];
      puVar3 = (undefined8 *)(lVar9 + 0x30 + uVar10 * 0x48);
      *puVar3 = *puVar2;
      puVar3[1] = uVar8;
      *(undefined8 *)(lVar9 + 0x40 + uVar10 * 0x48) = *(undefined8 *)(lVar9 + 0x40 + uVar14 * 0x48);
      uVar10 = uVar14;
    }
    FUN_1800e6048(plVar4,uVar13,uVar11,(undefined8 *)param_2);
    *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  }
  plVar4 = (longlong *)(*plVar4 + (uVar13 * 9 + 8) * 8);
  uVar17 = 0xffffffff;
  if (plVar4 != (longlong *)0x0) {
    lVar9 = *plVar4;
    uVar13 = 0xffffffff;
    uVar11 = 0;
    do {
      if (*(int *)(lVar9 + 0x1c + uVar11 * 0x24) == -1) {
        if ((int)uVar13 == -1) {
          uVar13 = uVar11;
        }
      }
      else if ((((param_2[4] == *(uint *)(lVar9 + uVar11 * 0x24)) &&
                (param_2[7] == *(uint *)(lVar9 + 4 + uVar11 * 0x24))) &&
               (param_2[9] == *(uint *)(lVar9 + 0xc + uVar11 * 0x24))) &&
              (param_2[0xc] == *(uint *)(lVar9 + 0x14 + uVar11 * 0x24))) goto LAB_1800e4f99;
      uVar17 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar17;
    } while (uVar17 < 0x14);
    if (uVar17 == 0x14) {
      if ((int)uVar13 == -1) {
        uVar13 = 0;
        do {
          if (*(char *)(lVar9 + 0x20 + uVar13 * 0x24) == '\0') goto LAB_1800e4fcc;
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
          uVar17 = 0xffffffff;
        } while (uVar12 < 0x14);
      }
      else {
LAB_1800e4fcc:
        puVar5 = (uint *)(lVar9 + (longlong)(int)uVar13 * 0x24);
        lVar9 = 0;
        *puVar5 = param_2[4];
        do {
          puVar5[lVar9 + 1] = param_2[lVar9 + 7];
          lVar9 = lVar9 + 1;
        } while (lVar9 != 4);
        puVar1 = puVar5 + 7;
        uVar17 = *puVar1;
        puVar5[5] = param_2[0xc];
        puVar5[6] = param_2[0xb];
        if (uVar17 != 0xffffffff) {
          lVar9 = param_1[5];
          EnterCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x28));
          FUN_1800df8a8(lVar9,uVar17,1);
          LeaveCriticalSection((LPCRITICAL_SECTION)(lVar9 + 0x28));
          FUN_1800e5ddc((longlong)param_1,puVar1);
        }
        uVar17 = FUN_1800dfb00(param_1[5],1);
        *puVar1 = uVar17;
        if (uVar17 != 0xffffffff) {
          lVar9 = param_1[5];
          lVar7 = *(longlong *)(lVar9 + 8);
          uVar12 = *(uint *)(lVar9 + 0x10);
          FUN_1800e0100(lVar9,local_res8,uVar17,0);
          plVar4 = *(longlong **)((ulonglong)uVar12 * 0x20 + lVar7);
          (**(code **)(*plVar4 + 0xb0))(plVar4,param_2,local_res8[0]);
          uVar12 = *(uint *)(param_1 + 2);
          uVar15 = 0;
          uVar11 = (ulonglong)*puVar1;
          uVar13 = 0;
          if (uVar12 != 0) {
            do {
              uVar16 = uVar12 + uVar15 >> 1;
              uVar13 = (ulonglong)uVar16;
              uVar10 = *(ulonglong *)(param_1[1] + uVar13 * 0x18);
              if (uVar10 <= uVar11) {
                if (uVar11 <= uVar10) break;
                uVar15 = uVar16 + 1;
                uVar13 = (ulonglong)uVar15;
                uVar16 = uVar12;
              }
              uVar12 = uVar16;
            } while (uVar12 != uVar15);
          }
          if (((uint)uVar13 == *(uint *)(param_1 + 2)) ||
             (*(ulonglong *)(param_1[1] + uVar13 * 0x18) != uVar11)) {
            iVar6 = *(int *)((longlong)param_1 + 0x14);
            if (iVar6 == (int)param_1[2]) {
              uVar10 = (ulonglong)(uint)(iVar6 * 2);
              if (iVar6 == 0) {
                uVar10 = 0x10;
              }
              lVar9 = thunk_FUN_1800f9ccc(uVar10 * 0x18);
              if (lVar9 != 0) {
                for (uVar14 = 0; (uint)uVar14 < *(uint *)(param_1 + 2);
                    uVar14 = (ulonglong)((uint)uVar14 + 1)) {
                  lVar7 = param_1[1];
                  puVar2 = (undefined8 *)(lVar7 + uVar14 * 0x18);
                  uVar8 = puVar2[1];
                  puVar3 = (undefined8 *)(lVar9 + uVar14 * 0x18);
                  *puVar3 = *puVar2;
                  puVar3[1] = uVar8;
                  *(undefined8 *)(lVar9 + 0x10 + uVar14 * 0x18) =
                       *(undefined8 *)(lVar7 + 0x10 + uVar14 * 0x18);
                }
                FUN_1800f9cf0((LPVOID)*param_1);
                *param_1 = lVar9;
                param_1[1] = lVar9;
                *(int *)((longlong)param_1 + 0x14) = (int)uVar10;
              }
            }
            uVar12 = *(uint *)(param_1 + 2);
            uVar10 = (ulonglong)uVar12;
            if (*(uint *)((longlong)param_1 + 0x14) != uVar12) {
              while ((uint)uVar13 < uVar12) {
                lVar9 = param_1[1];
                uVar12 = (int)uVar10 - 1;
                uVar14 = (ulonglong)uVar12;
                puVar2 = (undefined8 *)(lVar9 + uVar14 * 0x18);
                uVar8 = puVar2[1];
                puVar3 = (undefined8 *)(lVar9 + uVar10 * 0x18);
                *puVar3 = *puVar2;
                puVar3[1] = uVar8;
                *(undefined8 *)(lVar9 + 0x10 + uVar10 * 0x18) =
                     *(undefined8 *)(lVar9 + 0x10 + uVar14 * 0x18);
                uVar10 = uVar14;
              }
              *(int *)(param_1 + 2) = (int)param_1[2] + 1;
              *(uint *)(param_1[1] + 8 + uVar13 * 0x18) = *puVar1;
              *(uint **)(param_1[1] + 0x10 + uVar13 * 0x18) = puVar5;
              *(ulonglong *)(param_1[1] + uVar13 * 0x18) = uVar11;
            }
          }
          else {
            *(uint **)(param_1[1] + 0x10 + uVar13 * 0x18) = puVar5;
          }
        }
        *(undefined1 *)(puVar5 + 8) = 1;
      }
    }
    else {
LAB_1800e4f99:
      *(undefined1 *)(lVar9 + 0x20 + uVar11 * 0x24) = 1;
      uVar17 = *(uint *)(lVar9 + 0x1c + uVar11 * 0x24);
    }
  }
  return uVar17;
}

