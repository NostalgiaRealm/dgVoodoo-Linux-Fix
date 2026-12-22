/*
 * FUN_180057398 at 180057398
 * longlong __fastcall FUN_180057398(longlong * param_1, uint param_2)
 * Address ranges: 180057398-1800577fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180057398(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined8 in_stack_fffffffffffffef8;
  undefined8 in_stack_ffffffffffffff00;
  longlong *local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  undefined1 *puStack_d0;
  undefined8 local_c8;
  uint uStack_c0;
  uint uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  int local_b0;
  uint local_ac;
  uint local_a8;
  undefined8 local_a4;
  undefined4 local_98 [2];
  undefined8 local_90;
  ulonglong local_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_60;
  undefined8 local_58;
  
  uVar20 = *(uint *)((longlong)param_1 + 0x44);
  if (uVar20 < param_2 * 2) {
    uVar21 = *(uint *)(param_1 + 9);
    uVar20 = (3 - (uint)(uVar20 * 3 < param_2)) * param_2;
    if (((uVar21 != 0) && (uVar21 < *(int *)((longlong)param_1 + 0x4c) + uVar20)) &&
       (param_2 <= uVar21 - *(int *)((longlong)param_1 + 0x4c))) {
      uVar20 = param_2;
    }
  }
  uVar21 = *(uint *)(param_1 + 8);
  uVar20 = (uVar21 - 1) + uVar20 & -uVar21;
  if ((*(uint *)(param_1 + 9) == 0) ||
     (*(int *)((longlong)param_1 + 0x4c) + uVar20 <= *(uint *)(param_1 + 9))) {
    uVar18 = (ulonglong)uVar20 / (ulonglong)uVar21;
    uVar14 = (int)uVar18 + 0x3f;
    uVar19 = (uVar14 & 0xffffffc0) >> 3;
    uVar15 = uVar14 >> 6 & 0x3f;
    uVar21 = (uVar14 >> 6) + 0x3f;
    uVar17 = uVar21 >> 3 & 0x1ffffff8;
    local_d8 = (ulonglong)uVar20;
    puStack_d0 = (undefined1 *)thunk_FUN_18005f4e4((ulonglong)uVar19);
    local_c8 = (undefined1 *)thunk_FUN_18005f4e4((ulonglong)uVar17);
    local_b8 = 0;
    uStack_c0 = uVar19;
    uStack_bc = uVar17;
    if ((puStack_d0 != (undefined1 *)0x0) && (local_c8 != (undefined1 *)0x0)) {
      FUN_18005f9f0(puStack_d0,0,(ulonglong)uVar19);
      FUN_18005f9f0(local_c8,0,(ulonglong)uVar17);
      *(ulonglong *)(puStack_d0 + (ulonglong)(uVar14 >> 6) * 8 + -8) =
           -(ulonglong)((uVar18 & 0x3f) != 0) & -1L << ((byte)uVar18 & 0x3f);
      *(ulonglong *)(local_c8 + (ulonglong)(uVar21 >> 6) * 8 + -8) =
           -(ulonglong)(uVar15 != 0) & -1L << (sbyte)uVar15;
      uVar18 = 0;
      iVar10 = *(int *)((longlong)param_1 + 0xc);
      if (iVar10 == 0) {
        local_b0 = (-(uint)((char)param_1[0x11] != '\0') & 3) + 2;
      }
      else {
        local_b0 = 4;
      }
      local_a4 = 0;
      local_98[0] = 1;
      local_80 = 1;
      uVar21 = 0;
      local_74 = 1;
      local_6c = 1;
      local_ac = -(uint)(iVar10 != 0) & 3;
      local_90 = 0x10000;
      local_7c = 0x10001;
      local_a8 = (uint)(iVar10 != 0);
      uVar9 = 0xac3;
      if (iVar10 == 1) {
        uVar9 = 0x400;
      }
      local_88 = (ulonglong)uVar20;
      bVar8 = FUN_180046f90(*param_1,(ulonglong)*(uint *)(param_1 + 1),&local_b0,0,local_98,uVar9,
                            in_stack_fffffffffffffef8,in_stack_ffffffffffffff00,&local_e8);
      if (bVar8 != 0) {
        local_60 = 0;
        local_58 = 0;
        iVar10 = (**(code **)(*local_e8 + 0x40))(local_e8,0,&local_60,&uStack_e0);
        if (-1 < iVar10) {
          uVar11 = (**(code **)(*local_e8 + 0x58))();
          uVar14 = *(uint *)(param_1 + 0xd);
          if (uVar14 != 0) {
            do {
              uVar15 = uVar14 + uVar21 >> 1;
              uVar18 = (ulonglong)uVar15;
              uVar12 = *(ulonglong *)(param_1[0xc] + uVar18 * 0x48);
              if (uVar12 <= uVar11) {
                if (uVar11 <= uVar12) break;
                uVar21 = uVar15 + 1;
                uVar18 = (ulonglong)uVar21;
                uVar15 = uVar14;
              }
              uVar14 = uVar15;
            } while (uVar14 != uVar21);
          }
          plVar1 = param_1 + 0xc;
          if (((uint)uVar18 == *(uint *)(param_1 + 0xd)) ||
             (lVar13 = *plVar1, *(ulonglong *)(lVar13 + uVar18 * 0x48) != uVar11)) {
            iVar10 = *(int *)((longlong)param_1 + 0x6c);
            if (iVar10 == (int)param_1[0xd]) {
              uVar12 = (ulonglong)(uint)(iVar10 * 2);
              if (iVar10 == 0) {
                uVar12 = 0x10;
              }
              lVar13 = thunk_FUN_18005f4e4(uVar12 * 0x48);
              if (lVar13 != 0) {
                for (uVar16 = 0; (uint)uVar16 < *(uint *)(param_1 + 0xd);
                    uVar16 = (ulonglong)((uint)uVar16 + 1)) {
                  lVar6 = param_1[0xc];
                  puVar3 = (undefined8 *)(lVar6 + uVar16 * 0x48);
                  uVar7 = puVar3[1];
                  puVar2 = (undefined8 *)(lVar13 + uVar16 * 0x48);
                  *puVar2 = *puVar3;
                  puVar2[1] = uVar7;
                  puVar3 = (undefined8 *)(lVar6 + 0x10 + uVar16 * 0x48);
                  uVar7 = puVar3[1];
                  puVar2 = (undefined8 *)(lVar13 + 0x10 + uVar16 * 0x48);
                  *puVar2 = *puVar3;
                  puVar2[1] = uVar7;
                  puVar3 = (undefined8 *)(lVar6 + 0x20 + uVar16 * 0x48);
                  uVar7 = puVar3[1];
                  puVar2 = (undefined8 *)(lVar13 + 0x20 + uVar16 * 0x48);
                  *puVar2 = *puVar3;
                  puVar2[1] = uVar7;
                  puVar3 = (undefined8 *)(lVar6 + 0x30 + uVar16 * 0x48);
                  uVar7 = puVar3[1];
                  puVar2 = (undefined8 *)(lVar13 + 0x30 + uVar16 * 0x48);
                  *puVar2 = *puVar3;
                  puVar2[1] = uVar7;
                  *(undefined8 *)(lVar13 + 0x40 + uVar16 * 0x48) =
                       *(undefined8 *)(lVar6 + 0x40 + uVar16 * 0x48);
                }
                FUN_18005f508((LPVOID)param_1[0xb]);
                param_1[0xb] = lVar13;
                *plVar1 = lVar13;
                *(int *)((longlong)param_1 + 0x6c) = (int)uVar12;
              }
            }
            uVar21 = *(uint *)(param_1 + 0xd);
            uVar12 = (ulonglong)uVar21;
            if (*(uint *)((longlong)param_1 + 0x6c) != uVar21) {
              while ((uint)uVar18 < uVar21) {
                lVar13 = *plVar1;
                uVar21 = (int)uVar12 - 1;
                uVar16 = (ulonglong)uVar21;
                puVar3 = (undefined8 *)(lVar13 + uVar16 * 0x48);
                uVar7 = puVar3[1];
                puVar2 = (undefined8 *)(lVar13 + uVar12 * 0x48);
                *puVar2 = *puVar3;
                puVar2[1] = uVar7;
                puVar3 = (undefined8 *)(lVar13 + 0x10 + uVar16 * 0x48);
                uVar7 = puVar3[1];
                puVar2 = (undefined8 *)(lVar13 + 0x10 + uVar12 * 0x48);
                *puVar2 = *puVar3;
                puVar2[1] = uVar7;
                puVar3 = (undefined8 *)(lVar13 + 0x20 + uVar16 * 0x48);
                uVar7 = puVar3[1];
                puVar2 = (undefined8 *)(lVar13 + 0x20 + uVar12 * 0x48);
                *puVar2 = *puVar3;
                puVar2[1] = uVar7;
                puVar3 = (undefined8 *)(lVar13 + 0x30 + uVar16 * 0x48);
                uVar7 = puVar3[1];
                puVar2 = (undefined8 *)(lVar13 + 0x30 + uVar12 * 0x48);
                *puVar2 = *puVar3;
                puVar2[1] = uVar7;
                *(undefined8 *)(lVar13 + 0x40 + uVar12 * 0x48) =
                     *(undefined8 *)(lVar13 + 0x40 + uVar16 * 0x48);
                uVar12 = uVar16;
              }
              *(int *)(param_1 + 0xd) = (int)param_1[0xd] + 1;
              *(ulonglong *)(*plVar1 + 8 + uVar18 * 0x48) = uVar11;
              lVar13 = *plVar1;
              puVar3 = (undefined8 *)(lVar13 + 0x10 + uVar18 * 0x48);
              *puVar3 = local_e8;
              puVar3[1] = uStack_e0;
              puVar4 = (ulonglong *)(lVar13 + 0x20 + uVar18 * 0x48);
              *puVar4 = local_d8;
              puVar4[1] = (ulonglong)puStack_d0;
              puVar5 = (undefined4 *)(lVar13 + 0x30 + uVar18 * 0x48);
              *puVar5 = (undefined4)local_c8;
              puVar5[1] = local_c8._4_4_;
              puVar5[2] = uStack_c0;
              puVar5[3] = uStack_bc;
              *(ulonglong *)(lVar13 + 0x40 + uVar18 * 0x48) = CONCAT44(uStack_b4,local_b8);
              *(ulonglong *)(*plVar1 + uVar18 * 0x48) = uVar11;
            }
          }
          else {
            puVar3 = (undefined8 *)(lVar13 + 0x10 + uVar18 * 0x48);
            *puVar3 = local_e8;
            puVar3[1] = uStack_e0;
            puVar4 = (ulonglong *)(lVar13 + 0x20 + uVar18 * 0x48);
            *puVar4 = local_d8;
            puVar4[1] = (ulonglong)puStack_d0;
            puVar5 = (undefined4 *)(lVar13 + 0x30 + uVar18 * 0x48);
            *puVar5 = (undefined4)local_c8;
            puVar5[1] = local_c8._4_4_;
            puVar5[2] = uStack_c0;
            puVar5[3] = uStack_bc;
            *(ulonglong *)(lVar13 + 0x40 + uVar18 * 0x48) = CONCAT44(uStack_b4,local_b8);
          }
          uVar21 = *(uint *)(param_1 + 0xd);
          uVar14 = 0;
          if (uVar21 != 0) {
            lVar13 = *plVar1;
            uVar15 = uVar21;
            do {
              uVar17 = uVar15 + uVar14 >> 1;
              uVar12 = (ulonglong)uVar17;
              uVar18 = *(ulonglong *)(lVar13 + uVar12 * 0x48);
              if (uVar18 <= uVar11) {
                if (uVar11 <= uVar18) break;
                uVar14 = uVar17 + 1;
                uVar12 = (ulonglong)uVar14;
                uVar17 = uVar15;
              }
              uVar15 = uVar17;
            } while (uVar15 != uVar14);
            if ((((uint)uVar12 != uVar21) && (*(ulonglong *)(lVar13 + uVar12 * 0x48) == uVar11)) &&
               (lVar13 = lVar13 + 0x10 + uVar12 * 0x48, lVar13 != 0)) {
              *(int *)((longlong)param_1 + 0x4c) = *(int *)((longlong)param_1 + 0x4c) + uVar20;
              return lVar13;
            }
          }
        }
        (**(code **)(*local_e8 + 0x10))();
      }
    }
    FUN_18005f508(puStack_d0);
    FUN_18005f508(local_c8);
  }
  return 0;
}

