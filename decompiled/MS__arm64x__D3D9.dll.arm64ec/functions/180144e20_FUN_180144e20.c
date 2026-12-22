/*
 * FUN_180144e20 at 180144e20
 * undefined FUN_180144e20(void)
 * Address ranges: 180144e20-180145557
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180144e20(longlong param_1,ulonglong param_2,ulonglong param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *pcVar9;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  uint uVar10;
  longlong lVar11;
  code *pcVar12;
  ulonglong uVar13;
  undefined8 *local_c0;
  code *local_b8;
  undefined1 local_b0 [8];
  undefined8 uStack_a8;
  longlong local_a0;
  uint local_90;
  undefined8 *local_88;
  char *local_80;
  uint *local_78;
  longlong local_70;
  char *local_68;
  undefined1 auStack_60 [32];
  
  *param_4 = 0;
  pcVar9 = (code *)__hybrid_os_arm64x_dispatch_icall;
  uVar10 = 1;
  if (*(int *)(param_1 + 0x28) != 1) {
    lVar6 = *(longlong *)
             (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
    if (*(int *)(lVar6 + 0x38) == 0) {
      if (*(longlong *)(lVar6 + 0x18) != 0) {
        (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
        uVar7 = (*extraout_x11_05)();
        if (uVar7 < *(ulonglong *)(lVar6 + 0x20)) goto LAB_1801451c4;
      }
    }
    else {
LAB_1801451c4:
      if (*(uint *)(param_1 + 0x24) < 0x20001) {
        uVar7 = 0;
        if (*(int *)(param_1 + 0x40) != 0) {
          local_90 = 1;
          local_b8 = pcVar9;
          lVar6 = *(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
          local_78 = (uint *)(lVar6 + 0x1dfc);
          local_70 = lVar6 + 0x1c90;
          local_80 = (char *)(lVar6 + 0x1e00);
          local_68 = (char *)(lVar6 + 0x1e01);
          local_c0 = param_4;
          do {
            lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x38) + uVar7 * 0x10);
            FUN_18021af30(lVar6 + 0x1bc0);
            if (*local_80 == '\0') {
LAB_1801452e8:
              plVar4 = *(longlong **)(lVar6 + 0x1de0);
              *plVar4 = lVar6 + 0x2180;
              plVar4[1] = lVar11;
              (*local_b8)();
              (*extraout_x11_06)();
LAB_180145308:
              FUN_18021b280(lVar6 + 0x1bc0);
            }
            else {
              local_88 = (undefined8 *)FUN_18021af80(lVar6 + 0x1bc0,0x10);
              if (local_88 == (undefined8 *)0x0) {
                FUN_18021b280(lVar6 + 0x1bc0);
                thunk_FUN_18021cea0(100);
                FUN_18021af30(lVar6 + 0x1bc0);
                goto LAB_1801452e8;
              }
              FUN_1801012e0(lVar6 + 0x1c00);
              local_88[1] = 0x10;
              local_88[2] = lVar6 + 0x2180;
              puVar8 = (undefined8 *)((longlong)local_88 + 0x27U & 0xfffffffffffffff8);
              local_88[3] = lVar11;
              DataMemoryBarrier(2,3);
              *puVar8 = 0;
              *local_88 = &LAB_180144640;
              *(undefined8 **)(local_70 + (ulonglong)*local_78 * 0x28) = puVar8;
              if (*local_68 == '\0') goto LAB_180145308;
              FUN_18021b280(lVar6 + 0x1bc0);
              thunk_FUN_18021cf54(*(undefined8 *)(lVar6 + 0x1c80));
            }
            uVar1 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar1;
            pcVar9 = local_b8;
            param_4 = local_c0;
            uVar10 = local_90;
          } while (uVar1 < *(uint *)(param_1 + 0x40));
        }
        FUN_18021c0c0(*(undefined8 *)(param_1 + 0x38));
        *(undefined8 *)(param_1 + 0x38) = 0;
        *(undefined8 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x28) = 1;
        *(undefined1 *)(param_1 + 0x30) = 1;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        uVar7 = FUN_180144150(param_1);
        if ((uVar7 & 1) != 0) {
          lVar6 = *(longlong *)
                   (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
          (*pcVar9)(0x18021e000);
          (*extraout_x11_07)(lVar6 + 0x40,local_b0,2,0,0);
          *param_4 = uStack_a8;
          uVar10 = (uint)(local_a0 == 0);
          *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
        }
      }
      else {
        puVar8 = *(undefined8 **)
                  (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
        lVar11 = *(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
        FUN_18021b5b0(lVar11 + 0x1bc0);
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x1b900);
        local_c0 = puVar8;
        if (*(char *)((longlong)puVar8 + 0x3c) == '\0') {
          thunk_FUN_18021cdd8(lVar6 + 0x28);
          lVar3 = FUN_1802074e8(lVar6 + 0x10,&local_c0);
          if (lVar3 != 0) {
            FUN_180205bc8(lVar3,lVar3,1);
          }
          thunk_FUN_18021cdec(lVar6 + 0x28);
          iVar2 = *(int *)(*(longlong *)(lVar11 + 0x1e48) + 0xb50);
          *(bool *)((longlong)puVar8 + 0x3c) = iVar2 != -1;
          if (*(longlong *)(param_1 + 0x18) != 0 && iVar2 != -1) {
            uVar5 = (*pcVar9)(0x18021e000);
            (*extraout_x11_09)(uVar5,param_1);
          }
        }
        else {
          thunk_FUN_18021cdd8(lVar6 + 0x28);
          local_c0 = (undefined8 *)FUN_1802074e8(lVar6 + 0x10,&local_c0);
          if (local_c0 != (undefined8 *)0x0) {
            (*pcVar9)(0x18021e000);
            uVar7 = (*extraout_x11_08)();
            if ((uVar7 < (ulonglong)local_c0[2]) && (local_c0[1] != -1)) {
              FUN_1801ffee8(local_c0[1] + 8,0);
            }
          }
          thunk_FUN_18021cdec(lVar6 + 0x28);
          while (uVar13 = puVar8[5], uVar7 = FUN_180200990(*(undefined8 *)(lVar11 + 0x1e48)),
                uVar7 < uVar13) {
            DataMemoryBarrier(2,2);
            Yield();
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x28) == 1) {
      return uVar10;
    }
    lVar6 = *(longlong *)
             (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
    (*pcVar9)(0x18021e000);
    (*extraout_x11_10)(lVar6 + 0x40,local_b0,1,0,0);
    *param_4 = uStack_a8;
    goto LAB_180145538;
  }
  if ((param_2 & 1) == 0) {
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x4c);
    if ((param_3 & 1) == 0) {
      lVar6 = *(longlong *)(uVar7 * 0x10 + *(longlong *)(param_1 + 0x38));
      if (*(int *)(lVar6 + 0x38) == 0) {
        if (*(longlong *)(lVar6 + 0x18) != 0) {
          (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          uVar7 = (*extraout_x11_01)();
          if (uVar7 < *(ulonglong *)(lVar6 + 0x20)) {
            uVar7 = (ulonglong)*(uint *)(param_1 + 0x4c);
            goto LAB_180145008;
          }
        }
      }
      else {
LAB_180145008:
        pcVar12 = *(code **)(*(longlong *)(param_1 + 0x38) + uVar7 * 0x10);
        lVar6 = *(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
        FUN_18021b5b0(lVar6 + 0x1bc0);
        lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x1b900);
        local_b8 = pcVar12;
        if (pcVar12[0x3c] == (code)0x0) {
          thunk_FUN_18021cdd8(lVar11 + 0x28);
          lVar3 = FUN_1802074e8(lVar11 + 0x10,&local_b8);
          if (lVar3 != 0) {
            FUN_180205bc8(lVar3,lVar3,1);
          }
          thunk_FUN_18021cdec(lVar11 + 0x28);
          iVar2 = *(int *)(*(longlong *)(lVar6 + 0x1e48) + 0xb50);
          pcVar12[0x3c] = (code)(iVar2 != -1);
          if (*(longlong *)(param_1 + 0x18) != 0 && iVar2 != -1) {
            uVar5 = (*pcVar9)(0x18021e000);
            (*extraout_x11_03)(uVar5,param_1);
          }
        }
        else {
          thunk_FUN_18021cdd8(lVar11 + 0x28);
          lVar3 = FUN_1802074e8(lVar11 + 0x10,&local_b8);
          if (lVar3 != 0) {
            (*pcVar9)(0x18021e000);
            uVar7 = (*extraout_x11_02)();
            if ((uVar7 < *(ulonglong *)(lVar3 + 0x10)) && (*(longlong *)(lVar3 + 8) != -1)) {
              FUN_1801ffee8(*(longlong *)(lVar3 + 8) + 8,0);
            }
          }
          thunk_FUN_18021cdec(lVar11 + 0x28);
          uVar13 = *(ulonglong *)(pcVar12 + 0x28);
          uVar7 = FUN_180200990(*(undefined8 *)(lVar6 + 0x1e48));
          if (uVar7 < uVar13) {
            do {
              DataMemoryBarrier(2,2);
              Yield();
              uVar13 = *(ulonglong *)(pcVar12 + 0x28);
              uVar7 = FUN_180200990(*(undefined8 *)(lVar6 + 0x1e48));
            } while (uVar7 < uVar13);
          }
        }
      }
      lVar6 = *(longlong *)
               (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
      (*pcVar9)(0x18021e000);
      pcVar9 = extraout_x11_04;
    }
    else {
      lVar6 = *(longlong *)(uVar7 * 0x10 + *(longlong *)(param_1 + 0x38));
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      pcVar9 = extraout_x11_00;
    }
    (*pcVar9)(lVar6 + 0x40,local_b0,1,0,0);
    if (local_a0 == 0) {
      uVar5 = 1;
      goto LAB_180144f40;
    }
  }
  else {
    if (*(int *)(param_1 + 0x40) == 0) {
      return 1;
    }
    plVar4 = (longlong *)
             (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
    if (*(int *)(*plVar4 + 0x38) != 0) {
      if (*(int *)(*(longlong *)
                    (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x48) * 0x10) +
                  0x38) == 0) {
        *(uint *)(plVar4 + 1) = *(uint *)(param_1 + 0x48);
        *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x48) =
             *(undefined4 *)
              (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x48) * 0x10 + 8);
      }
      else {
        if (0xc00000 <
            (uint)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x24)))
        {
          FUN_18021b5b0(*(longlong *)(param_1 + 0x10) +
                        (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00 + 0x1bc0);
          goto LAB_180144ee8;
        }
        FUN_180144150();
      }
      *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    }
LAB_180144ee8:
    lVar6 = *(longlong *)
             (*(longlong *)(param_1 + 0x38) + (ulonglong)*(uint *)(param_1 + 0x4c) * 0x10);
    if (*(int *)(lVar6 + 0x38) != 0) {
      return 1;
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(lVar6 + 0x40,local_b0,2,0,0);
    if (local_a0 == 0) {
      uVar5 = 2;
LAB_180144f40:
      lVar6 = FUN_180144648(param_1,auStack_60,uVar5);
      uStack_a8 = *(undefined8 *)(lVar6 + 8);
      local_a0 = *(longlong *)(lVar6 + 0x10);
    }
  }
  *param_4 = uStack_a8;
LAB_180145538:
  return (uint)(local_a0 == 0);
}

