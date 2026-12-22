/*
 * FUN_180036968 at 180036968
 * undefined FUN_180036968(void)
 * Address ranges: 180036968-1800371f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180036968(longlong param_1,uint *param_2,undefined8 *param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  longlong extraout_x11;
  longlong extraout_x11_00;
  longlong extraout_x11_01;
  longlong extraout_x12;
  longlong extraout_x12_00;
  longlong extraout_x12_01;
  longlong extraout_x13;
  longlong extraout_x13_00;
  longlong extraout_x13_01;
  ulonglong uVar19;
  uint *puVar20;
  uint *extraout_x14;
  longlong extraout_x14_00;
  longlong extraout_x14_01;
  longlong extraout_x15;
  longlong extraout_x15_00;
  longlong extraout_x15_01;
  uint uVar21;
  longlong lVar22;
  uint *puVar23;
  uint uVar24;
  ulonglong *puVar25;
  longlong lVar26;
  undefined1 auVar27 [12];
  ulonglong *local_ba0;
  longlong *local_b98;
  uint *local_b90;
  undefined4 local_b88;
  longlong local_b80;
  longlong lStack_b78;
  undefined8 local_b70;
  undefined1 local_b68;
  undefined8 local_b60;
  undefined8 uStack_b58;
  undefined8 local_b50;
  undefined8 uStack_b48;
  undefined4 local_b40;
  undefined8 *local_b30;
  longlong local_b28;
  int local_b20;
  longlong *local_b18;
  longlong local_b10;
  undefined8 local_b08;
  undefined8 uStack_b00;
  undefined8 uStack_af8;
  undefined8 uStack_af0;
  undefined8 local_ae8;
  undefined8 uStack_ae0;
  undefined8 uStack_ad8;
  undefined8 uStack_ad0;
  undefined4 local_898;
  uint local_894;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 local_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  undefined8 uStack_858;
  uint *local_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined8 local_838;
  undefined4 local_830 [12];
  undefined1 *local_800;
  undefined2 local_7f8;
  undefined1 auStack_7da [66];
  undefined8 local_798;
  undefined4 local_790;
  undefined8 uStack_584;
  undefined8 uStack_57c;
  undefined8 uStack_574;
  undefined8 uStack_56c;
  
  local_b88 = param_4;
  (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0xb8);
  uVar24 = *(uint *)(param_1 + 0xa0);
  uVar14 = 0;
  if (uVar24 == 0) {
LAB_180036a18:
    puVar17 = (ulonglong *)0x0;
LAB_180036a1c:
    func_0x00018021cd00(&local_b30,0,0x2e0);
    local_b30 = (undefined8 *)FUN_1800ffaf8(0x270);
    if (local_b30 == (undefined8 *)0x0) {
      local_b30 = (undefined8 *)0x0;
    }
    else {
      *local_b30 = 0;
      local_b30[1] = 0;
      local_b30[2] = 0;
      thunk_FUN_1800013f0(local_b30 + 3,param_2,0x254);
    }
    puVar12 = local_b30;
    if (local_b30 != (undefined8 *)0x0) {
      local_b70 = 0x100;
      local_b68 = 1;
      local_b80 = thunk_FUN_1800ffaf8(0x100);
      local_840 = *(undefined8 *)(param_1 + 8);
      uStack_848 = 0;
      local_838 = 0;
      lStack_b78 = local_b80;
      local_850 = param_2;
      func_0x00018021cd00(local_830,0,0x470);
      local_830[0] = 0x10040;
      local_800 = auStack_7da;
      local_7f8 = 0x40;
      local_798 = 0x41040000110400;
      local_790 = 0x20000d00;
      uStack_57c = 0x11080300210803;
      uStack_584 = 0x31080300410803;
      local_b60 = 0x43425844;
      uStack_b58 = 0;
      uStack_56c = 0x11080400210804;
      uStack_574 = 0x31080400410804;
      local_b50 = 0x100000000;
      uStack_b48 = 0x100000000;
      local_b40 = 0;
      uVar6 = FUN_1800f1678(&local_b80,&local_b60,0x24);
      *(int *)(local_b80 + 0x20) = (int)lStack_b78 - (int)local_b80;
      FUN_18007a7a8(uVar6,&local_b80,&local_850);
      FUN_1800f1788(&local_b80);
      lVar22 = local_b80;
      uVar13 = 0;
      iVar5 = (int)lStack_b78 - (int)local_b80;
      local_b28 = local_b80;
      puVar25 = (ulonglong *)
                (*(longlong *)(param_1 + -0x28) + (ulonglong)*(uint *)(param_1 + -0x20) * 0x18c0);
      plVar9 = (longlong *)puVar25[0xd6];
      local_b20 = iVar5;
      if (param_2[2] != 0) {
        puVar20 = param_2 + 0x85;
        puVar11 = &local_840;
        lVar26 = (longlong)&local_840 + 4;
        puVar8 = &local_838;
        lVar7 = (longlong)&local_838 + 4;
        local_ba0 = puVar25;
        do {
          bVar3 = *(byte *)((longlong)puVar20 + uVar13);
          bVar2 = *(byte *)((longlong)param_2 + (ulonglong)bVar3 * 8 + 0x19);
          auVar27 = FUN_18007dae8(bVar2);
          uVar14 = param_2[(ulonglong)bVar3 * 2 + 5];
          *(uint *)(extraout_x12 + extraout_x15) = bVar2 & 0xf;
          uVar24 = param_2[(ulonglong)bVar3 * 2 + 6];
          *(longlong *)(extraout_x13 + extraout_x15) = auVar27._0_8_;
          *(int *)((longlong)puVar11 + extraout_x15) = (int)(char)uVar14;
          *(undefined4 *)(extraout_x11 + extraout_x15) =
               *(undefined4 *)(&DAT_180225190 + (ulonglong)(byte)uVar24 * 4);
          *(uint *)(lVar26 + extraout_x15) =
               (uint)*(byte *)((longlong)param_2 + (ulonglong)bVar3 * 8 + 0x17) << 2;
          if (param_3 == (undefined8 *)0x0) {
            iVar15 = 0;
          }
          else {
            iVar15 = *(int *)((longlong)param_3 + (ulonglong)(uint)(int)(char)uVar14 * 4);
          }
          uVar14 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar14;
          *(uint *)((longlong)puVar8 + extraout_x15) = (uint)(iVar15 != 0);
          *(int *)(lVar7 + extraout_x15) = iVar15;
          puVar20 = extraout_x14;
          puVar25 = local_ba0;
        } while (uVar14 < auVar27._8_4_);
      }
      local_b98 = (longlong *)0x0;
      (**(code **)(*plVar9 + 0x58))(plVar9,&local_850,uVar13,lVar22,iVar5,&local_b98);
      plVar9 = local_b98;
      local_b18 = local_b98;
      if (local_b98 == (longlong *)0x0) {
LAB_180036c60:
        if (puVar12 != (undefined8 *)0x0) {
          thunk_FUN_1800ffb38(*puVar12);
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = 0;
          FUN_1800ffb38(puVar12,0x270);
        }
      }
      else {
        local_b10 = FUN_180035f10(param_2 + 0x95,param_3,lVar22,iVar5,puVar25[0xd6]);
        if (local_b10 == 0) {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          goto LAB_180036c60;
        }
        local_894 = param_2[0x12a];
        lVar22 = 0;
        uStack_b00 = param_3[1];
        local_b08 = *param_3;
        uStack_af0 = param_3[3];
        uStack_af8 = param_3[2];
        uVar21 = 0;
        uVar24 = *(uint *)(param_1 + 0xa0);
        uVar1 = *param_2;
        uVar13 = (ulonglong)uVar1;
        uStack_ae0 = param_3[5];
        local_ae8 = param_3[4];
        uStack_ad0 = param_3[7];
        uStack_ad8 = param_3[6];
        local_898 = 1;
        uVar14 = 0;
        uStack_888 = 0;
        local_890 = 0;
        uStack_878 = 0;
        uStack_880 = 0;
        uStack_868 = 0;
        local_870 = 0;
        uStack_858 = 0;
        uStack_860 = 0;
        if (uVar24 != 0) {
          uVar16 = uVar24;
          do {
            uVar21 = uVar16 + uVar14 >> 1;
            uVar19 = *(ulonglong *)(*(longlong *)(param_1 + 0x98) + (ulonglong)uVar21 * 0x2f0);
            uVar4 = uVar21;
            if (uVar19 <= uVar13) {
              if (uVar13 <= uVar19) break;
              uVar14 = uVar21 + 1;
              uVar21 = uVar14;
              uVar4 = uVar16;
            }
            uVar16 = uVar4;
          } while (uVar16 != uVar14);
        }
        lVar26 = (ulonglong)uVar21 * 0x2f0;
        if ((uVar21 == uVar24) || (*(ulonglong *)(lVar26 + *(longlong *)(param_1 + 0x98)) != uVar13)
           ) {
          uVar14 = *(uint *)(param_1 + 0xa4);
          if (uVar14 == uVar24) {
            uVar24 = 0x10;
            if (uVar14 != 0) {
              uVar24 = uVar14 << 1;
            }
            lVar7 = thunk_FUN_1800ffaf8((ulonglong)uVar24 * 0x2f0);
            if (lVar7 != 0) {
              if (*(int *)(param_1 + 0xa0) != 0) {
                local_b98 = (longlong *)CONCAT44(local_b98._4_4_,uVar24);
                uVar19 = 0;
                do {
                  thunk_FUN_1800013f0(lVar7 + uVar19 * 0x2f0,
                                      *(longlong *)(param_1 + 0x98) + uVar19 * 0x2f0,0x2f0);
                  uVar14 = (int)uVar19 + 1;
                  uVar19 = (ulonglong)uVar14;
                } while (uVar14 < *(uint *)(param_1 + 0xa0));
                uVar24 = (uint)local_b98;
              }
              thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x90));
              *(longlong *)(param_1 + 0x90) = lVar7;
              *(longlong *)(param_1 + 0x98) = lVar7;
              *(uint *)(param_1 + 0xa4) = uVar24;
            }
          }
          uVar14 = *(uint *)(param_1 + 0xa0);
          if (*(uint *)(param_1 + 0xa4) != uVar14) {
            while (uVar21 < uVar14) {
              thunk_FUN_1800013f0(*(longlong *)(param_1 + 0x98) + (ulonglong)uVar14 * 0x2f0,
                                  *(longlong *)(param_1 + 0x98) + (ulonglong)(uVar14 - 1) * 0x2f0,
                                  0x2f0);
              uVar14 = uVar14 - 1;
            }
            *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
            *(uint *)(*(longlong *)(param_1 + 0x98) + lVar26 + 8) = uVar1;
            thunk_FUN_1800013f0(*(longlong *)(param_1 + 0x98) + lVar26 + 0x10,&local_b30,0x2e0);
            *(ulonglong *)(*(longlong *)(param_1 + 0x98) + lVar26) = uVar13;
          }
        }
        else {
          thunk_FUN_1800013f0(lVar26 + *(longlong *)(param_1 + 0x98) + 0x10,&local_b30,0x2e0);
        }
        puVar17 = (ulonglong *)(lVar26 + *(longlong *)(param_1 + 0x98) + 0x10);
      }
      thunk_FUN_1800ffb38(lVar22);
    }
    puVar25 = puVar17;
    if (puVar17 == (ulonglong *)0x0) goto LAB_1800371bc;
  }
  else {
    uVar1 = *param_2;
    uVar21 = uVar24;
    do {
      uVar16 = uVar21 + uVar14 >> 1;
      uVar13 = (ulonglong)uVar16;
      uVar19 = *(ulonglong *)(*(longlong *)(param_1 + 0x98) + uVar13 * 0x2f0);
      if (uVar19 <= uVar1) {
        if (uVar1 <= uVar19) break;
        uVar14 = uVar16 + 1;
        uVar13 = (ulonglong)uVar14;
        uVar16 = uVar21;
      }
      uVar21 = uVar16;
    } while (uVar21 != uVar14);
    if (((uint)uVar13 == uVar24) ||
       (puVar17 = (ulonglong *)(*(longlong *)(param_1 + 0x98) + uVar13 * 0x2f0),
       *puVar17 != (ulonglong)uVar1)) goto LAB_180036a18;
    puVar17 = puVar17 + 2;
    if (puVar17 == (ulonglong *)0x0) goto LAB_180036a1c;
  }
  local_b90 = param_2;
  puVar18 = puVar17 + 0x53;
  uVar14 = 0xffffffff;
  uVar13 = 0;
  local_ba0 = puVar17;
  do {
    uVar19 = puVar17[uVar13 * 10 + 3];
    uVar24 = (uint)uVar13;
    if (uVar19 == 0) {
LAB_180036eb0:
      if (uVar14 == 0xffffffff) {
        uVar14 = uVar24;
      }
    }
    else {
      local_b98 = (longlong *)CONCAT44(local_b98._4_4_,(int)*puVar18);
      if ((*(byte *)((longlong)&local_b98 + (longlong)((int)uVar24 >> 3)) >> (ulonglong)(uVar24 & 7)
          & 1) == 0) goto LAB_180036eb0;
      iVar5 = func_0x00018021ccb0(param_3,puVar17 + uVar13 * 10 + 5,0x40);
      if (iVar5 == 0) {
        *(ulonglong *)(param_1 + 0x80) = uVar19;
        *(ulonglong *)(param_1 + 0x88) = local_ba0[uVar13 * 10 + 4];
        puVar25 = local_ba0;
        goto LAB_180037190;
      }
    }
    puVar20 = local_b90;
    puVar25 = local_ba0;
    uVar24 = uVar24 + 1;
    uVar13 = (ulonglong)uVar24;
  } while (uVar24 < 8);
  if (uVar24 == 8) {
    if (uVar14 == 0xffffffff) {
      uVar14 = 0;
    }
    plVar9 = (longlong *)local_ba0[(longlong)(int)uVar14 * 10 + 3];
    if (plVar9 != (longlong *)0x0) {
      lVar26 = *(longlong *)(param_1 + -0x28);
      lVar22 = lVar26 + (ulonglong)*(uint *)(param_1 + -0x20) * 0x18c0;
      (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar26 + 0x620);
      if (plVar9 == *(longlong **)(lVar22 + 0xba0)) {
        *(undefined8 *)(lVar22 + 0xba0) = 0;
      }
      (**(code **)(*plVar9 + 0x10))(plVar9);
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar26 + 0x620);
      lVar26 = *(longlong *)(param_1 + -0x28);
      plVar9 = (longlong *)puVar25[(longlong)(int)uVar14 * 10 + 4];
      lVar22 = lVar26 + (ulonglong)*(uint *)(param_1 + -0x20) * 0x18c0;
      (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar26 + 0x620);
      if (plVar9 == *(longlong **)(lVar22 + 0xba0)) {
        *(undefined8 *)(lVar22 + 0xba0) = 0;
      }
      (**(code **)(*plVar9 + 0x10))(plVar9);
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar26 + 0x620);
    }
    uVar13 = 0;
    local_ba0 = (ulonglong *)(ulonglong)(uint)puVar25[2];
    puVar23 = (uint *)(*(longlong *)(param_1 + -0x28) +
                      (ulonglong)*(uint *)(param_1 + -0x20) * 0x18c0);
    plVar10 = *(longlong **)(puVar23 + 0x1ac);
    plVar9 = (longlong *)puVar25[1];
    puVar17 = local_ba0;
    if (puVar20[2] != 0) {
      puVar12 = &local_838;
      lVar22 = (longlong)&local_838 + 4;
      local_b98 = (longlong *)puVar25[1];
      local_b90 = puVar23;
      do {
        lVar26 = uVar13 << 5;
        puVar23 = puVar20 + (ulonglong)*(byte *)((longlong)puVar20 + uVar13 + 0x214) * 2;
        bVar2 = *(byte *)((longlong)puVar23 + 0x19);
        auVar27 = FUN_18007dae8(bVar2);
        uVar24 = puVar23[5];
        *(uint *)(extraout_x14_00 + lVar26) = bVar2 & 0xf;
        uVar1 = puVar23[6];
        *(longlong *)(extraout_x15_00 + lVar26) = auVar27._0_8_;
        *(int *)(extraout_x12_00 + lVar26) = (int)(char)uVar24;
        *(undefined4 *)(extraout_x13_00 + lVar26) =
             *(undefined4 *)(&DAT_180225190 + (ulonglong)(byte)uVar1 * 4);
        *(uint *)(extraout_x11_00 + lVar26) = (uint)*(byte *)((longlong)puVar23 + 0x17) << 2;
        if (param_3 == (undefined8 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)((longlong)param_3 + (ulonglong)(uint)(int)(char)uVar24 * 4);
        }
        uVar24 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar24;
        *(uint *)((longlong)puVar12 + lVar26) = (uint)(iVar5 != 0);
        *(int *)(lVar22 + lVar26) = iVar5;
        plVar9 = local_b98;
        puVar17 = local_ba0;
        puVar23 = local_b90;
      } while (uVar24 < auVar27._8_4_);
    }
    local_ba0 = (ulonglong *)0x0;
    (**(code **)(*plVar10 + 0x58))(plVar10,&local_850,uVar13,plVar9,puVar17,&local_ba0);
    uVar13 = 0;
    *(ulonglong **)(param_1 + 0x80) = local_ba0;
    puVar25[(longlong)(int)uVar14 * 10 + 3] = (ulonglong)local_ba0;
    plVar9 = *(longlong **)(puVar23 + 0x1ac);
    local_ba0 = (ulonglong *)puVar25[1];
    puVar17 = local_ba0;
    puVar23 = (uint *)(ulonglong)(uint)puVar25[2];
    if (puVar20[0x97] != 0) {
      puVar12 = &local_838;
      lVar22 = (longlong)&local_838 + 4;
      local_b90 = (uint *)(ulonglong)(uint)puVar25[2];
      do {
        lVar26 = uVar13 << 5;
        puVar23 = puVar20 + (ulonglong)*(byte *)((longlong)puVar20 + uVar13 + 0x468) * 2;
        bVar2 = *(byte *)((longlong)puVar23 + 0x26d);
        auVar27 = FUN_18007dae8(bVar2);
        uVar24 = puVar23[0x9a];
        *(uint *)(extraout_x14_01 + lVar26) = bVar2 & 0xf;
        uVar1 = puVar23[0x9b];
        *(longlong *)(extraout_x15_01 + lVar26) = auVar27._0_8_;
        *(int *)(extraout_x12_01 + lVar26) = (int)(char)uVar24;
        *(undefined4 *)(extraout_x13_01 + lVar26) =
             *(undefined4 *)(&DAT_180225190 + (ulonglong)(byte)uVar1 * 4);
        *(uint *)(extraout_x11_01 + lVar26) = (uint)*(byte *)((longlong)puVar23 + 0x26b) << 2;
        if (param_3 == (undefined8 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)((longlong)param_3 + (ulonglong)(uint)(int)(char)uVar24 * 4);
        }
        uVar24 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar24;
        *(uint *)((longlong)puVar12 + lVar26) = (uint)(iVar5 != 0);
        *(int *)(lVar22 + lVar26) = iVar5;
        puVar17 = local_ba0;
        puVar23 = local_b90;
      } while (uVar24 < auVar27._8_4_);
    }
    local_ba0 = (ulonglong *)0x0;
    (**(code **)(*plVar9 + 0x58))(plVar9,&local_850,uVar13,puVar17,puVar23,&local_ba0);
    *(ulonglong **)(param_1 + 0x88) = local_ba0;
    puVar25[(longlong)(int)uVar14 * 10 + 4] = (ulonglong)local_ba0;
    *(byte *)((longlong)puVar18 + (longlong)((int)uVar14 >> 3)) =
         *(byte *)((longlong)puVar18 + (longlong)((int)uVar14 >> 3)) |
         (byte)(1 << (ulonglong)(uVar14 & 7));
  }
LAB_180037190:
  *(ulonglong *)(param_1 + -0x18) = *puVar25;
  *(undefined4 *)(param_1 + 0x38) = local_b88;
  iVar5 = 8;
  puVar17 = (ulonglong *)(param_1 + 0x3c);
  puVar18 = puVar25 + 0x54;
  do {
    iVar5 = iVar5 + -1;
    *puVar17 = *puVar18;
    puVar17 = puVar17 + 1;
    puVar18 = puVar18 + 1;
  } while (iVar5 != 0);
LAB_1800371bc:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0xb8);
  return puVar25 != (ulonglong *)0x0;
}

