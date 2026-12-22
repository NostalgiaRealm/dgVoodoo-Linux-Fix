/*
 * FUN_18005b280 at 18005b280
 * longlong * __cdecl FUN_18005b280(longlong param_1, undefined8 * param_2, int param_3, int * param_4)
 * Address ranges: 18005b280-18005b66b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_18005b280(longlong param_1,undefined8 *param_2,int param_3,int *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 extraout_x0;
  ulonglong uVar16;
  ulonglong *puVar17;
  uint uVar18;
  longlong *plVar19;
  uint uVar20;
  longlong lVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  longlong *plVar25;
  int iVar27;
  undefined8 uVar26;
  int local_f0;
  int local_ec;
  undefined8 local_e0;
  undefined8 uStack_d8;
  int local_d0;
  undefined8 local_c0;
  longlong lStack_b8;
  longlong local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  ulonglong local_60;
  longlong *local_58;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  uVar16 = FUN_18005b010(extraout_x0,param_4);
  local_80 = uVar16;
  puVar17 = FUN_18005b670(param_1 + 0x48,&local_80);
  plVar25 = (longlong *)0x0;
  if (puVar17 != (ulonglong *)0x0) {
    uStack_d8 = param_2[1];
    local_e0 = *param_2;
    iVar1 = *(int *)(param_2 + 2);
    iVar27 = (int)((ulonglong)uStack_d8 >> 0x20);
    lStack_b8 = *(longlong *)(param_4 + 2);
    local_c0 = *(undefined8 *)param_4;
    uVar26 = *(undefined8 *)(param_4 + 6);
    local_b0 = *(longlong *)(param_4 + 4);
    uStack_98 = *(undefined8 *)(param_4 + 10);
    local_a0 = *(undefined8 *)(param_4 + 8);
    if (iVar27 == 0) {
      iVar27 = 1;
    }
    local_90 = *(undefined8 *)(param_4 + 0xc);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    uVar23 = 0;
    lVar2 = 0x10000;
    if (lStack_b8 != 0) {
      lVar2 = lStack_b8;
    }
    plVar19 = (longlong *)*puVar17;
    local_a8 = uVar26;
    if ((int)plVar19[1] != 0) {
      iVar13 = (int)uStack_98;
      uStack_98._4_4_ = (int)((ulonglong)uStack_98 >> 0x20);
      iVar14 = uStack_98._4_4_;
      local_58 = (longlong *)0x0;
      iVar11 = (int)local_a0;
      local_a0._4_4_ = (int)((ulonglong)local_a0 >> 0x20);
      iVar12 = local_a0._4_4_;
      iVar6 = (int)uStack_d8;
      iVar4 = (int)local_e0;
      local_e0._4_4_ = (int)((ulonglong)local_e0 >> 0x20);
      iVar5 = local_e0._4_4_;
      iVar15 = (int)local_90;
      local_a8._6_2_ = (short)((ulonglong)uVar26 >> 0x30);
      sVar10 = local_a8._6_2_;
      local_a8._4_2_ = (short)((ulonglong)uVar26 >> 0x20);
      sVar9 = local_a8._4_2_;
      local_a8._0_4_ = (int)uVar26;
      iVar8 = (int)local_a8;
      iVar7 = (int)local_c0;
      local_ec = param_3;
      local_78 = param_1;
      local_70 = lVar2;
      local_68 = local_b0;
      local_60 = uVar16;
      do {
        plVar25 = *(longlong **)(*plVar19 + uVar23 * 0x10);
        (**(code **)(*plVar25 + 0x50))(plVar25,&local_c0);
        (**(code **)(*plVar25 + 0x70))(plVar25,&local_e0,&local_f0);
        uVar16 = local_60;
        param_1 = local_78;
        uVar22 = (uint)uVar23;
        if ((((((((int)local_e0 == iVar4) && (local_e0._4_4_ == iVar5)) && ((int)uStack_d8 == iVar6)
               ) && ((uStack_d8._4_4_ == iVar27 && (local_d0 == iVar1)))) &&
             (((int)local_c0 == iVar7 && ((lStack_b8 == local_70 && (local_b0 == local_68)))))) &&
            ((int)local_a8 == iVar8)) &&
           ((((local_a8._4_2_ == sVar9 && (local_a8._6_2_ == sVar10)) && ((int)local_a0 == iVar11))
            && (((local_a0._4_4_ == iVar12 && ((int)uStack_98 == iVar13)) &&
                ((uStack_98._4_4_ == iVar14 &&
                 (((int)local_90 == iVar15 && (local_f0 == local_ec || local_ec == 0)))))))))) {
          uVar20 = *(uint *)(uVar23 * 0x10 + *(longlong *)*puVar17 + 8);
          if (uVar20 == *(uint *)(local_78 + 0x70)) {
            FUN_18005f500((longlong *)(local_78 + 0x60));
          }
          else {
            lVar2 = (ulonglong)uVar20 * 0x10;
            uVar18 = *(uint *)(local_78 + 0x74);
            *(undefined8 *)(*(longlong *)(local_78 + 0x60) + lVar2) = 0;
            lVar21 = *(longlong *)(local_78 + 0x60);
            if (uVar20 == uVar18) {
              *(undefined4 *)(local_78 + 0x74) = *(undefined4 *)(lVar2 + lVar21 + 8);
            }
            else {
              *(undefined4 *)(lVar21 + (ulonglong)*(uint *)(lVar2 + lVar21 + 8) * 0x10 + 0xc) =
                   *(undefined4 *)(lVar2 + lVar21 + 0xc);
              lVar21 = *(longlong *)(local_78 + 0x60);
              *(undefined4 *)(lVar21 + (ulonglong)*(uint *)(lVar2 + lVar21 + 0xc) * 0x10 + 8) =
                   *(undefined4 *)(lVar2 + lVar21 + 8);
              *(undefined4 *)(lVar2 + *(longlong *)(local_78 + 0x60) + 0xc) =
                   *(undefined4 *)
                    (*(longlong *)(local_78 + 0x60) + (ulonglong)*(uint *)(local_78 + 0x74) * 0x10 +
                    0xc);
              *(undefined4 *)(lVar2 + *(longlong *)(local_78 + 0x60) + 8) =
                   *(undefined4 *)(local_78 + 0x74);
              *(uint *)(*(longlong *)(local_78 + 0x60) +
                        (ulonglong)*(uint *)(local_78 + 0x74) * 0x10 + 0xc) = uVar20;
              uVar18 = *(uint *)(lVar2 + *(longlong *)(local_78 + 0x60) + 0xc);
              if (uVar18 != 0xffffffff) {
                *(uint *)(*(longlong *)(local_78 + 0x60) + (ulonglong)uVar18 * 0x10 + 8) = uVar20;
              }
            }
          }
          plVar19 = (longlong *)*puVar17;
          uVar20 = *(uint *)(plVar19 + 1);
          if (uVar22 < uVar20) {
            while (uVar18 = uVar22 + 1, uVar18 < uVar20) {
              puVar24 = (undefined8 *)(*plVar19 + (ulonglong)uVar18 * 0x10);
              uVar26 = *puVar24;
              puVar3 = (undefined8 *)(*plVar19 + (ulonglong)uVar22 * 0x10);
              puVar3[1] = puVar24[1];
              *puVar3 = uVar26;
              uVar22 = uVar18;
              uVar20 = *(uint *)(plVar19 + 1);
            }
            *(uint *)(plVar19 + 1) = uVar20 - 1;
          }
          *(ulonglong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - uVar16;
          puVar24 = (undefined8 *)*puVar17;
          if (*(int *)(puVar24 + 1) == 0) {
            if (puVar24 != (undefined8 *)0x0) {
              thunk_FUN_18005fca0((LPVOID)*puVar24);
              FUN_18005fca0(puVar24);
            }
            FUN_18005b6e8(param_1 + 0x48,&local_80);
          }
          break;
        }
        plVar19 = (longlong *)*puVar17;
        uVar23 = (ulonglong)(uVar22 + 1);
        plVar25 = local_58;
      } while (uVar22 + 1 < *(uint *)(plVar19 + 1));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  return plVar25;
}

